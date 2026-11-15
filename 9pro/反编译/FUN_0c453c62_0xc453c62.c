//  @ 0xc453c62  (thumb)

undefined4
FUN_0c453c62(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  cRam200ba1d4 = '\0';
  uRam200ba1d8 = 0;
  uRam200a08fc = param_4;
  if (iRam200b9700 == 0) {
    iRam200b9700 = func_0x0c071170(0x1e0);
    func_0x0c0966e8();
  }
  if (iRam200ba1e4 == 0) {
    iRam200ba1e4 = func_0x0c071170(0x58);
    func_0x0c09993c(iRam200b9700,iRam200ba1e4);
  }
  func_0x0c099a74(iRam200ba1e4,0xc14de15,1000,0,500,0);
  iVar1 = func_0x0c09312c(iRam200b9700,0x200ba164,0x2c5ebb34,0,0xc14ddcd);
  if (iVar1 < 0) {
    uVar2 = 0x2c77cedc;
  }
  else {
    func_0x0c095054(iRam200b9700,0);
    if (cRam200ba1d4 == '\x03') {
      uVar3 = func_0x0c486028(uRam200ba1d8);
      func_0x0c06b0e8(6,0x2c77cf17,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
      *param_1 = uRam200ba1d8;
      goto LAB_0c453ce4;
    }
    uVar2 = 0x2c77cf02;
    uRam200a08fc = 0;
  }
  func_0x0c0d2228(uVar2);
LAB_0c453ce4:
  func_0x0c093088(0x200ba164);
  uRam200ba1e0 = 0;
  return 1;
}


