// FUN_0cb8d6e4 @ 0xcb8d6e4  (thumb)

undefined1 FUN_0cb8d6e4(int param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (param_1 == 0) {
    return 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_0cbb5f3c(0x28);
    iVar3 = FUN_0cb8630c(param_1);
    *(undefined2 *)(puVar2 + 8) = 0;
    iVar4 = FUN_0cb98c4c(param_4,*(undefined2 *)param_2);
    puVar2[9] = iVar4;
    iVar6 = param_2[6];
    if (param_4 != 0) {
      func_0x0cbbb388(iVar4 + 4,param_3,param_4);
    }
    *(undefined4 **)(iVar3 + 0xc) = puVar2;
    uVar5 = param_2[1];
    uVar7 = param_2[3];
    uVar8 = param_2[2];
    *puVar2 = *param_2;
    puVar2[1] = uVar5;
    puVar2[2] = uVar8;
    puVar2[3] = uVar7;
    uVar8 = param_2[4];
    uVar7 = param_2[6];
    uVar5 = param_2[7];
    puVar2[5] = param_2[5];
    puVar2[4] = uVar8;
    puVar2[6] = uVar7;
    puVar2[7] = uVar5;
    uVar1 = FUN_0cb86450((uint)(iVar6 << 0x1d) >> 0x1f,0xcb8cd91,iVar3);
    return uVar1;
  }
  return 1;
}


