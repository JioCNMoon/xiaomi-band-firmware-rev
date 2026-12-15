// FUN_0c746f94 @ 0xc746f94  (thumb)

void FUN_0c746f94(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (iRam2010d050 == 0) {
    uVar3 = 0x2cc52434;
    goto LAB_0c747024;
  }
  if (*(int *)(iRam2010d050 + 0x1c) == 0) {
    uVar3 = 0x2cc6581c;
    goto LAB_0c747024;
  }
  iVar2 = *(int *)(iRam2010d050 + 4);
  if (iVar2 == 0) {
    uVar3 = 0x2cc8705c;
    goto LAB_0c747024;
  }
  iVar4 = *(int *)(iRam2010d050 + 0x20);
  if (iVar4 == 0) {
LAB_0c746fde:
    iVar1 = iRam2010d050;
    *(int *)(iRam2010d050 + 0x14) = iVar4;
    *(int *)(iVar1 + 0x18) = iVar4;
    iVar2 = *(int *)(iVar2 + (iVar4 + 2) * 4);
  }
  else {
    (**(code **)(*(int *)(iRam2010d050 + 0x1c) + 0xc))();
    iVar4 = func_0x0c596428(**(undefined4 **)(iRam2010d050 + 0x20));
    iVar2 = iRam2010d050;
    if (iVar4 < 1200000) {
      iVar2 = *(int *)(iRam2010d050 + 4);
      if (iVar4 < 900000) {
        if (iVar4 < 600000) {
          if (iVar4 < 1) {
            iVar4 = 0;
          }
          else {
            iVar4 = 1;
          }
        }
        else {
          iVar4 = 2;
        }
      }
      else {
        iVar4 = 3;
      }
      goto LAB_0c746fde;
    }
    iVar4 = 4;
    *(undefined4 *)(iRam2010d050 + 0x14) = 4;
    *(undefined4 *)(iVar2 + 0x18) = 4;
    iVar2 = *(int *)(*(int *)(iVar2 + 4) + 0x18);
  }
  if (iVar2 == 0) {
    uVar3 = 0x2cc874d4;
  }
  else {
    iVar2 = FUN_0c5f7a38();
    if (iVar2 != 0) {
      FUN_0c88e5a8(iVar2,1);
      FUN_0ca4ef40(6,0,0x2cc874e8,0x2cc87ddc,0x2cdd9cbc,iVar4);
      return;
    }
    uVar3 = 0x2cbf0ef0;
  }
LAB_0c747024:
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9cbc,0x2cc874b8,uVar3);
  return;
}


