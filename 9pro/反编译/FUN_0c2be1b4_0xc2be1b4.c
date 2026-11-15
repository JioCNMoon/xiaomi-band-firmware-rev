//  @ 0xc2be1b4  (thumb)

void FUN_0c2be1b4(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  undefined4 uStack00000000;
  
  uStack00000000 = 4;
  func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 0x18),*(undefined4 *)(unaff_r4 + 0x14),0xd,0xfffffff0);
  uVar2 = func_0x0c1debbc(*unaff_r5);
  cVar1 = *(char *)(unaff_r6 + 4);
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar2;
  if (cVar1 == '\0') {
    uVar4 = 0x2c7af0ac;
  }
  else {
    uVar4 = 0x2c69ff5b;
  }
  func_0x0c1e4450(uVar2,uVar4);
  uVar2 = uRam200cfdd8;
  uVar4 = func_0x0c2f3b20(0x200c90a8);
  func_0x0c1c305a(uVar2,uVar4,0);
  uStack00000000 = 0;
  func_0x0c1bc8b8(uRam200cfdd8,uRam200cfdd4,0xd,0);
  iRam200cfde0 = func_0x0c1debbc(*unaff_r5);
  func_0x0c1c30aa(iRam200cfde0,0,0);
  iVar3 = iRam200cfde0;
  uVar2 = func_0x0c0645e0(0x2c6d7c96);
  func_0x0c1e3e08(iVar3,uVar2);
  func_0x0c1b913a(iRam200cfde0,0x118);
  func_0x0c1c303a(iRam200cfde0,0xffaaaaaa,0);
  iVar3 = iRam200cfde0;
  uVar2 = func_0x0c2f3b20(0x200ca520);
  func_0x0c1c305a(iVar3,uVar2,0);
  uStack00000000 = 0x11;
  func_0x0c1bc8b8(iRam200cfde0,uRam200cfdd8,0xd,0x10);
  uRam200cfddc = func_0x0c1deba0(*unaff_r5);
  func_0x0c1e17d8(uRam200cfddc,0x2c6d7ca7);
  uStack00000000 = 5;
  func_0x0c1bc8b8(uRam200cfddc,iRam200cfde0,0x10,0);
  uRam200cfde4 = func_0x0c1debbc(*unaff_r5);
  uVar2 = func_0x0c0645fa(0x2c6d7c56,0x2c6d7c44,*(undefined1 *)(unaff_r6 + 7));
  func_0x0c068350(0x200cf90a,0x80,uVar2,*(undefined1 *)(unaff_r6 + 7));
  func_0x0c1e3e08(uRam200cfde4,0x200cf90a);
  uVar2 = uRam200cfde4;
  uVar4 = func_0x0c2f3b20(0x200c90a8);
  func_0x0c1c305a(uVar2,uVar4,0);
  uStack00000000 = 4;
  func_0x0c1bc8b8(uRam200cfde4,iRam200cfde0,0xd,0xfffffff0);
  uRam200cfde8 = func_0x0c1debbc(*unaff_r5);
  if (*(char *)(unaff_r6 + 6) == '\0') {
    uVar2 = 0x2c7af0ac;
  }
  else {
    uVar2 = 0x2c69ff5b;
  }
  func_0x0c1e4450(uRam200cfde8,uVar2);
  uVar2 = uRam200cfde8;
  uVar4 = func_0x0c2f3b20(0x200c90a8);
  func_0x0c1c305a(uVar2,uVar4,0);
  uStack00000000 = 0;
  func_0x0c1bc8b8(uRam200cfde8,uRam200cfde4,0xd,0);
  iVar3 = func_0x0c2e6c74();
  if (iVar3 != 0) {
    func_0x0c1baf42();
    func_0x0c1bafe2(uRam200cfe68,3,0xffffffee,0x77);
    uStack00000000 = 0;
    func_0x0c1bc8b8();
    func_0x0c1bafe2(uRam200cfdbc,3,0xfffffff8,0xe5);
    uStack00000000 = 0x15;
    func_0x0c1bc8b8(iRam200cfdc0,uRam200cfe68,0xf,0xfffffff2);
    uStack00000000 = 4;
    func_0x0c1bc8b8(uRam200cfdc4,iRam200cfdc0,0xf,0x10);
    uStack00000000 = 0;
    func_0x0c1bc8b8(uRam200cfdc8,uRam200cfdc4,0xf,0);
    uStack00000000 = 0x11;
    func_0x0c1bc8b8(iRam200cfdd0,uRam200cfdc8,0xf,0xfffffff0);
    uStack00000000 = 5;
    func_0x0c1bc8b8(uRam200cfdcc,iRam200cfdd0,0x13,8);
    uStack00000000 = 4;
    func_0x0c1bc8b8(uRam200cfdd4,iRam200cfdd0,0xf,0x10);
    uStack00000000 = 0;
    func_0x0c1bc8b8(uRam200cfdd8,uRam200cfdd4,0xf,0);
    uStack00000000 = 0x11;
    func_0x0c1bc8b8(iRam200cfde0,uRam200cfdd8,0xf,0xfffffff0);
    uStack00000000 = 5;
    func_0x0c1bc8b8(uRam200cfddc,iRam200cfde0,0x13,8);
    uStack00000000 = 4;
    func_0x0c1bc8b8(uRam200cfde4,iRam200cfde0,0xf,0x10);
    uStack00000000 = 0;
    func_0x0c1bc8b8(uRam200cfde8,uRam200cfde4,0xf,0);
    func_0x0c1c308a(iRam200cfdc0,3,0);
    func_0x0c1c308a(iRam200cfdd0,3,0);
    func_0x0c1c308a(iRam200cfde0,3,0);
  }
  if ((((((*(char *)(unaff_r6 + 1) == '\0' && *(char *)(unaff_r6 + 7) == '\0') &&
         *(char *)(unaff_r6 + 6) == '\0') && *(char *)(unaff_r6 + 2) == '\0') &&
       *(char *)(unaff_r6 + 3) == '\0') && *(char *)(unaff_r6 + 4) == '\0') &&
      *(char *)(unaff_r6 + 5) == '\0') {
    func_0x0c1baf58(*unaff_r5,0x148,0xe4);
    FUN_0c2bc1ac();
    goto LAB_0c2bdb8a;
  }
  func_0x0c1baf58(*unaff_r5,0x148,0x2b2);
  func_0x0c1bc880(iRam200cfde0);
  func_0x0c1bc880(iRam200cfdd0);
  func_0x0c1bc880(iRam200cfdc0);
  iVar5 = (int)(short)((*(short *)(iRam200cfde0 + 0x1a) + 1) - *(short *)(iRam200cfde0 + 0x16));
  iVar3 = iVar5;
  if (0x25 < iVar5) {
    iVar3 = 1;
  }
  if (iVar5 < 0x26) {
    iVar3 = 0;
  }
  if (0x25 < (short)((*(short *)(iRam200cfdd0 + 0x1a) + 1) - *(short *)(iRam200cfdd0 + 0x16))) {
    iVar3 = iVar3 + 1;
  }
  if ((short)((*(short *)(iRam200cfdc0 + 0x1a) + 1) - *(short *)(iRam200cfdc0 + 0x16)) < 0x26) {
    if (iVar3 != 0) goto LAB_0c2be5d6;
  }
  else {
    iVar3 = iVar3 + 1;
LAB_0c2be5d6:
    func_0x0c1baf58(*unaff_r5,0x148,(int)(short)((short)iVar3 * 0x25 + 0x2b2));
  }
  FUN_0c2bc238();
LAB_0c2bdb8a:
  uVar2 = func_0x0c1f02b4();
  uRam200cfe10 = uVar2;
  uVar4 = func_0x0c0645e0(0x2c6d7ccb);
  uStack00000000 = 0;
  func_0x0c1f5ad4(uVar2,0x2c6d7cd8,uVar4,0);
  func_0x0c1f67f8(uRam200cfe10,2);
  uStack00000000 = 8;
  func_0x0c1bc8b8(uRam200cfe10,*unaff_r5,0xe,0);
  uVar2 = uRam200cfe10;
  uVar4 = func_0x0c2f3b20(0x200c90a8);
  func_0x0c1c305a(uVar2,uVar4,0);
  func_0x0c1c1158(uRam200cfe10,&UNK_0c33bfe5,4,0);
  uVar2 = func_0x0c1f02b4();
  uRam200cf828 = uVar2;
  uVar4 = func_0x0c0645e0(0x2c6d7cf9);
  uStack00000000 = 0;
  func_0x0c1f5ad4(uVar2,0x2c6d7d0a,uVar4,0);
  func_0x0c1f67f8(uRam200cf828,2);
  uStack00000000 = 8;
  func_0x0c1bc8b8(uRam200cf828,uRam200cfe10,0xe,0);
  uVar2 = uRam200cf828;
  uVar4 = func_0x0c2f3b20(0x200c90a8);
  func_0x0c1c305a(uVar2,uVar4,0);
  func_0x0c1c1158(uRam200cf828,&UNK_0c33c021,4);
  return;
}


