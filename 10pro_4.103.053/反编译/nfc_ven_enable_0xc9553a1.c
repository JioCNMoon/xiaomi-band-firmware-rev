// nfc_ven_enable @ 0xc9553a1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int nfc_ven_enable(int param_1,undefined4 param_2,undefined4 param_3)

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
  func_0x0ca46250(piVar3 + 1);
  uStack_38 = *(undefined4 *)(iVar2 + 0xc);
  uStack_32 = 0x80;
  uStack_34 = *(undefined2 *)(iVar2 + 8);
  uStack_30 = param_2;
  uStack_2c = param_3;
  if ((char)piVar3[0x10] == '\0') {
    iVar2 = func_0x0c94b950(*piVar3 + 4,&uStack_38,1);
    if (iVar2 < 0) {
      if ((char)piVar3[0x10] == '\0') {
        iVar1 = func_0x0c94b9c0(*piVar3 + 4);
        if (-1 < iVar1) {
          func_0x0ca4ef40(4,0,_DAT_0c955444,_DAT_0c955440,_DAT_0c95543c);
          goto LAB_0c9553e6;
        }
      }
      else {
        iVar1 = -5;
      }
      func_0x0ca4ef40(3,0,_DAT_0c955448,_DAT_0c955440,_DAT_0c95543c,iVar1);
    }
  }
  else {
    iVar2 = -5;
  }
LAB_0c9553e6:
  func_0x0ca46318(piVar3 + 1);
  return iVar2;
}


