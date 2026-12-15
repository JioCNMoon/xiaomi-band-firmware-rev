// FUN_0cb996a4 @ 0xcb996a4  (thumb)

undefined4 FUN_0cb996a4(undefined4 *param_1,int param_2,undefined2 param_3,uint param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined2 *puVar5;
  uint uVar6;
  ushort *puVar7;
  
  if (param_2 == 0xf0) {
    return 0;
  }
  if (param_2 == 0xf1) {
    *(undefined2 *)(param_1 + 1) = 2;
    puVar5 = (undefined2 *)FUN_0cbb5f3c();
    *param_1 = puVar5;
    *puVar5 = 0;
    return 0xc1;
  }
  if ((param_2 == 0xf2) ||
     ((param_2 == 0xf3 && (iVar2 = FUN_0cb99190(param_1,0,0,0x200,1), iVar2 == 1)))) {
    if (*(short *)(param_1 + 1) != 2) {
      return 0xd;
    }
    puVar7 = (ushort *)*param_1;
    uVar6 = (uint)*puVar7;
    if ((uVar6 & ~param_4) != 0) {
      return 0x13;
    }
    uVar1 = *(undefined2 *)(param_1 + 3);
    puVar3 = (undefined4 *)FUN_0cbb5f3c(8);
    uVar4 = uVar6;
    if (uVar6 != 0) {
      uVar4 = 1;
    }
    puVar3[1] = 0;
    *puVar3 = 0;
    *(undefined2 *)(puVar3 + 1) = param_3;
    puVar5 = (undefined2 *)FUN_0cb5fdb4(uVar4 * 2 + 4);
    *puVar5 = uVar1;
    if (uVar6 != 0) {
      puVar5[1] = 2;
      puVar5[2] = *puVar7;
    }
    *puVar3 = puVar5;
    FUN_0cb609e4(uRam2014fa64,0xcb935c5,0xcb935c5,puVar3,1);
  }
  return 0;
}


