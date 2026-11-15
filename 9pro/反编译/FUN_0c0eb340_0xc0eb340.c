//  @ 0xc0eb340  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c0eb38e */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c0eb340(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 in_d0;
  undefined8 uVar5;
  
  if ((param_1 == 0) && (cRam200badf1 != '\0')) {
    if (bRam200a0990 < 2) {
      iRam200badf4 = func_0x0c071170(0x58);
      if (iRam200badf4 != 0) {
        uVar2 = func_0x0c485fe4(bRam200a0990);
        uVar5 = func_0x0c48f2f8(0,(int)((ulonglong)in_d0 >> 0x20),uVar2);
        iVar3 = func_0x0c486638((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
        func_0x0c06b0e8(6,0x2c642971,0x2c7439c5,0x2c646835,iVar3);
        iVar1 = iRam200badf4;
        func_0x0c09993c(uRam200ba4d8,iRam200badf4);
        func_0x0c099a74(iVar1,&UNK_0c16b241,iVar3 * 1000,iVar3 * 1000 >> 0x1f,0,0);
        return;
      }
      uVar2 = 3;
      uVar4 = 0x2c642946;
      iRam200badf4 = 0;
    }
    else {
      uVar2 = 6;
      uVar4 = 0x2c642910;
    }
    func_0x0c06b0e8(uVar2,uVar4,0x2c7439c5,0x2c646835);
    refresh_chart_data();
  }
  return;
}


