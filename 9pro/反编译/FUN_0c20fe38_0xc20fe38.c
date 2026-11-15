//  @ 0xc20fe38  (thumb)

void FUN_0c20fe38(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  undefined8 uVar5;
  
  iVar1 = func_0x0c1c073c();
  uVar2 = func_0x0c1c073c();
  if (unaff_r5 == 0) {
    if (*(int *)(iVar1 + 0x1c) << 0x1f < 0) {
      cRam200cab61 = '\x01';
    }
    else {
      cRam200cab61 = '\0';
      func_0x0c1bba44(iVar1,1);
    }
    if ((cRam200c9008 == '\0') || (cRam200c9008 == '\x1d')) {
      func_0x0c1bba44(uVar2,1);
    }
  }
  else {
    if (cRam200cab61 == '\0') {
      func_0x0c1bbaba(iVar1,1);
    }
    if ((cRam200c9008 == '\0') || (cRam200c9008 == '\x1d')) {
      func_0x0c1bbaba(uVar2,1);
    }
  }
  func_0x0c1d9218(unaff_r7 + 0x13);
  unaff_r7[0x13] = unaff_r4;
  unaff_r7[0x1e] = 300;
  if (unaff_r5 == 0) {
    uVar5 = func_0x0c486004((int)(short)((*(short *)(unaff_r4 + 0x1a) + 1) -
                                        *(short *)(unaff_r4 + 0x16)));
    func_0x0c4860d8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0x9999999a,0x3ff19999);
    func_0x0c486638();
    uVar5 = func_0x0c486004((int)(short)((*(short *)(unaff_r4 + 0x18) + 1) -
                                        *(short *)(unaff_r4 + 0x14)));
    uVar5 = func_0x0c4860d8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0x9999999a,0x3ff19999);
    func_0x0c485d68((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x40140000);
    func_0x0c486638();
    func_0x0c1baf58();
    func_0x0c1efff6();
    unaff_r7[0x1b] = 0x100;
    unaff_r7[0x1c] = 0x100;
    unaff_r7[0x1d] = 0x119;
  }
  else {
    func_0x0c1b913a();
    func_0x0c1b916c();
    func_0x0c1bafe2();
    unaff_r7[0x1b] = 0x119;
    unaff_r7[0x1c] = 0x119;
    unaff_r7[0x1d] = 0x100;
  }
  func_0x0c1c2f4a();
  unaff_r7[0x14] = (int)&UNK_0c28f573;
  func_0x0c1dbb58(unaff_r7 + 0x13);
  func_0x0c1d9218();
  puVar4 = &UNK_0c28f251;
  if (unaff_r5 == 0) {
    puVar4 = &UNK_0c28fd99;
    iVar1 = 0;
    iVar3 = 0x1e;
  }
  else {
    iVar1 = 0x1e;
    iVar3 = 0;
  }
  unaff_r7[0xb] = 300;
  unaff_r7[8] = iVar1;
  unaff_r7[9] = iVar1;
  *unaff_r7 = unaff_r4;
  unaff_r7[10] = iVar3;
  unaff_r7[1] = (int)puVar4;
  func_0x0c1dbb58();
  return;
}


