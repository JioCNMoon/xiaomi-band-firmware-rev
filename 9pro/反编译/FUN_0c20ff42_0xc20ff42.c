//  @ 0xc20ff42  (thumb)

void FUN_0c20ff42(void)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  char *unaff_r10;
  undefined8 uVar4;
  
  if (in_r3 == 0) {
    func_0x0c1bbaba();
  }
  if ((*unaff_r10 == '\0') || (*unaff_r10 == '\x1d')) {
    func_0x0c1bbaba();
  }
  func_0x0c1d9218(unaff_r7 + 0x13);
  unaff_r7[0x13] = unaff_r4;
  unaff_r7[0x1e] = 300;
  if (unaff_r5 == 0) {
    uVar4 = func_0x0c486004((int)(short)((*(short *)(unaff_r4 + 0x1a) + 1) -
                                        *(short *)(unaff_r4 + 0x16)));
    func_0x0c4860d8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x9999999a,0x3ff19999);
    func_0x0c486638();
    uVar4 = func_0x0c486004((int)(short)((*(short *)(unaff_r4 + 0x18) + 1) -
                                        *(short *)(unaff_r4 + 0x14)));
    uVar4 = func_0x0c4860d8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x9999999a,0x3ff19999);
    func_0x0c485d68((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40140000);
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
  puVar3 = &UNK_0c28f251;
  if (unaff_r5 == 0) {
    puVar3 = &UNK_0c28fd99;
    iVar2 = 0;
    iVar1 = 0x1e;
  }
  else {
    iVar2 = 0x1e;
    iVar1 = 0;
  }
  unaff_r7[0xb] = 300;
  unaff_r7[8] = iVar2;
  unaff_r7[9] = iVar2;
  *unaff_r7 = unaff_r4;
  unaff_r7[10] = iVar1;
  unaff_r7[1] = (int)puVar3;
  func_0x0c1dbb58();
  return;
}


