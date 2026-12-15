// FUN_0c360084 @ 0xc360084  (thumb)

undefined4 FUN_0c360084(undefined2 *param_1,int param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_1 == (undefined2 *)0x0) {
    return 7;
  }
  if (param_2 == 0) {
    return 7;
  }
  FUN_0ca4584c(0x200d34c4);
  iVar4 = FUN_0c348094(uRam20102c7c,0xc35fcd9,param_1);
  if (iVar4 == 0) {
    puVar5 = (undefined2 *)FUN_0ca57fd4(param_2 * 0x20 + 8);
    if (puVar5 == (undefined2 *)0x0) {
      FUN_0ca458a8(0x200d34c4);
      return 3;
    }
    *puVar5 = *param_1;
    uVar3 = param_1[param_2 * 0x1a + -0x1a];
    *(int *)(puVar5 + 2) = param_2;
    param_1 = param_1 + 2;
    puVar5[1] = uVar3;
    iVar4 = 0;
    puVar7 = puVar5;
    do {
      uVar1 = *(undefined1 *)(param_1 + 10);
      *(uint *)(puVar7 + 4) = (uint)(ushort)param_1[-2];
      *(undefined1 *)(puVar7 + 0xe) = uVar1;
      uVar2 = param_1[0xc];
      *(uint *)(puVar7 + 0x10) = (uint)(ushort)param_1[0xb];
      *(uint *)(puVar7 + 0x12) = (uint)uVar2;
      iVar4 = iVar4 + 1;
      FUN_0c3481f4(param_1,auStack_3c);
      *(undefined4 *)(puVar7 + 6) = uStack_38;
      *(undefined4 *)(puVar7 + 8) = uStack_34;
      *(undefined4 *)(puVar7 + 10) = uStack_30;
      *(undefined4 *)(puVar7 + 0xc) = uStack_2c;
      param_1 = param_1 + 0x1a;
      puVar7 = puVar7 + 0x10;
    } while (param_2 != iVar4);
    FUN_0c347f98(uRam20102c7c,puVar5);
    FUN_0ca458a8(0x200d34c4);
    iVar4 = FUN_0cb8ff40(puVar5 + 4,param_2);
    if (iVar4 == 0) {
      return 0;
    }
    iVar6 = FUN_0c367338(3);
    if (iVar6 != 0) {
      FUN_0ca4ef40(3,0,0x2cbfee6c,0x2cda0f3c,iVar4);
    }
  }
  else {
    FUN_0ca458a8(0x200d34c4);
  }
  return 1;
}


