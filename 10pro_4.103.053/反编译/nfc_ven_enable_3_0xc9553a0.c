// nfc_ven_enable_3 @ 0xc9553a0  (thumb)

int nfc_ven_enable_3(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uStack_38;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar3 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  iVar2 = *piVar3;
  FUN_0ca46250(piVar3 + 1);
  uStack_38 = *(undefined4 *)(iVar2 + 0xc);
  uStack_32 = 0x80;
  uStack_34 = *(undefined2 *)(iVar2 + 8);
  uStack_30 = param_2;
  uStack_2c = param_3;
  if ((char)piVar3[0x10] == '\0') {
    iVar2 = FUN_0c94b950(*piVar3 + 4,&uStack_38,1);
    if (iVar2 < 0) {
      if ((char)piVar3[0x10] == '\0') {
        iVar1 = FUN_0c94b9c0(*piVar3 + 4);
        if (-1 < iVar1) {
          FUN_0ca4ef40(4,0,0x2cce9394,0x2ce0d84c,0x2cc740cc);
          goto LAB_0c9553e6;
        }
      }
      else {
        iVar1 = -5;
      }
      FUN_0ca4ef40(3,0,0x2cce9370,0x2ce0d84c,0x2cc740cc,iVar1);
    }
  }
  else {
    iVar2 = -5;
  }
LAB_0c9553e6:
  FUN_0ca46318(piVar3 + 1);
  return iVar2;
}


