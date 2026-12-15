// FUN_0c747790 @ 0xc747790  (thumb)

void FUN_0c747790(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  func_0x0c597748();
  if (iRam2010d050 == 0) {
    uVar5 = 0x2cdd9c0c;
  }
  else {
    iVar2 = *(int *)(iRam2010d050 + 0x14);
    iVar1 = *(int *)(iRam2010d050 + 0x1c);
    *(int *)(iRam2010d050 + 0x18) = iVar2;
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9bf4,0x2cc874b8,0x2cc6581c);
    }
    else if (iVar2 != 0) {
      uVar3 = iVar2 - 2;
      uVar4 = uVar3;
      if (uVar3 < 3) {
        uVar4 = 300000;
      }
      if (uVar3 < 3) {
        iVar2 = uVar4 * iVar2;
      }
      else {
        iVar2 = 300000;
      }
      (**(code **)(iVar1 + 0xb4))(iVar1,iVar2);
    }
    FUN_0c746f94();
    if (iRam2010d050 != 0) {
      func_0x0c596cf0(*(undefined4 *)(iRam2010d050 + 0x10),1);
      (*(code *)0x1c029345)(*(undefined4 *)(iRam2010d050 + 0xc),1);
      return;
    }
    uVar5 = 0x2cdd9cac;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,uVar5,0x2cc874b8,0x2cc52434);
  return;
}


