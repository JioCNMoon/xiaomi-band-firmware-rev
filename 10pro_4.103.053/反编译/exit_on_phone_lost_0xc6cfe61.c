// exit_on_phone_lost @ 0xc6cfe61  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void exit_on_phone_lost(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = param_1[7];
  iVar5 = *param_1;
  iVar1 = func_0x0c596168(iVar5,_DAT_0c6cfe5c);
  if (iVar1 == 0) {
    uVar3 = func_0x0c6cf92c(iVar6);
    uVar4 = func_0x0c6cf93c(iVar6);
    func_0x0c6cf884(iVar5,uVar3);
    func_0x0c6cf894(iVar5,uVar4);
  }
  else {
    if (*(int *)(iVar5 + 0x44) == 0) {
      iVar1 = 0x100;
    }
    else {
      iVar1 = 0x6000 / *(int *)(iVar5 + 0x44);
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = (int)(short)iVar1;
        if (299 < iVar1) {
          iVar1 = 300;
        }
      }
    }
    func_0x0c597708(iVar5,iVar1);
    func_0x0c596790(iVar5,0xff,0);
    iVar1 = func_0x0c597210(iVar5,0);
    if ((iVar1 != 0) && (iVar2 = func_0x0c596490(iVar1,1), iVar2 != 0)) {
      func_0x0c5964b8(iVar1,1);
    }
    iVar1 = func_0x0c6cf96c(iVar5);
    if (iVar1 != 0) {
      func_0x0c6cf8dc(iVar5,1);
    }
  }
  func_0x0c6cfd08(iVar5,iVar6);
  func_0x0c5974a8();
  uVar3 = func_0x0c597228();
                    /* WARNING: Could not recover jumptable at 0x0c5963f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5963f4)(iVar6,uVar3);
  return;
}


