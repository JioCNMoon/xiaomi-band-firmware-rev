// FUN_0c38eb08 @ 0xc38eb08  (thumb)

int * FUN_0c38eb08(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = FUN_0c4916d8(0x20);
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = iVar1;
  param_1[1] = param_2 + 8;
  if (iVar1 != -8) {
    uVar4 = param_3[1];
    *(undefined4 *)(iVar1 + 8) = *param_3;
    *(undefined4 *)(iVar1 + 0xc) = uVar4;
    uVar4 = param_3[3];
    uVar2 = param_3[4];
    uVar3 = param_3[5];
    *(undefined4 *)(iVar1 + 0x10) = param_3[2];
    *(undefined4 *)(iVar1 + 0x14) = uVar4;
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
    *(undefined4 *)(iVar1 + 0x1c) = uVar3;
  }
  *(undefined1 *)(param_1 + 2) = 1;
  uStack_28 = *(undefined4 *)(*param_1 + 8);
  uStack_24 = *(undefined4 *)(*param_1 + 0xc);
  uVar4 = FUN_0c452ae0(&uStack_28,8);
  *(undefined4 *)(*param_1 + 4) = uVar4;
  *(undefined4 *)*param_1 = 0;
  return param_1;
}


