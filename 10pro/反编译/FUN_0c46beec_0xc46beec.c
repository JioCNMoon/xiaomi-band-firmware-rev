// FUN_0c46beec @ 0xc46beec  (thumb)

void FUN_0c46beec(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined1 in_r3;
  int iVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r7;
  short unaff_r8;
  short sVar5;
  undefined4 *unaff_r9;
  
  *(undefined1 *)(unaff_r7 + 6) = in_r3;
  func_0x0c4c8a70();
  func_0x0c4c9188();
  func_0x0c4c8090();
  sVar1 = func_0x0c4c79b0();
  if (0x30 < sVar1) {
    func_0x0c4c8830();
  }
  sVar1 = unaff_r8 + 0x20 + sVar1;
  uVar2 = func_0x0c4c7e80();
  func_0x0c4c8238(uVar2,0x200d11b4,2);
  *(undefined2 *)unaff_r9 = 0x4040;
  *(undefined1 *)((int)unaff_r9 + 2) = 0x40;
  func_0x0c4c8cb8(uVar2,*unaff_r9,0);
  func_0x0c4c9188(uVar2,2,0,(int)sVar1);
  sVar5 = sVar1 + 0x19;
  iVar4 = (int)sVar5;
  if (*(int *)(unaff_r4 + 0x80) != 0) {
    *(undefined2 *)(unaff_r7 + 4) = 0x9999;
    *(undefined1 *)(unaff_r7 + 6) = 0x99;
    uVar2 = func_0x0c4c8f30();
    func_0x0c4c8628(uVar2,0x138,0x25);
    FUN_0c3ff898(uVar2,0x2010cef8,0xff,0);
    func_0x0c4c9490(uVar2,*(undefined4 *)(unaff_r4 + 0x80));
    if (*(char *)(unaff_r4 + 0x84) != '\0') {
      iVar3 = (uint)*(byte *)(unaff_r4 + 0x87) * 0x100 + (uint)*(byte *)(unaff_r4 + 0x86) * 0x10000
              + (uint)*(byte *)(unaff_r4 + 0x88);
      *(char *)(unaff_r7 + 4) = (char)iVar3;
      *(char *)(unaff_r7 + 5) = (char)((uint)iVar3 >> 8);
      *(char *)(unaff_r7 + 6) = (char)((uint)iVar3 >> 0x10);
    }
    func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 4),0);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c9188(uVar2,2,0,iVar4);
    sVar5 = sVar1 + 0x42;
    iVar4 = (int)sVar5;
  }
  if (*(int *)(unaff_r4 + 0x60) != 0) {
    *(undefined2 *)(unaff_r7 + 4) = 0xffff;
    *(undefined1 *)(unaff_r7 + 6) = 0xff;
    uVar2 = func_0x0c4c8f30();
    func_0x0c4c8628(uVar2,0x138,0x30);
    FUN_0c3ff898(uVar2,0x2010cf28,0xff,0);
    func_0x0c4c9490(uVar2,*(undefined4 *)(unaff_r4 + 0x60));
    if (*(char *)(unaff_r4 + 100) != '\0') {
      iVar3 = (uint)*(byte *)(unaff_r4 + 0x67) * 0x100 + (uint)*(byte *)(unaff_r4 + 0x66) * 0x10000
              + (uint)*(byte *)(unaff_r4 + 0x68);
      *(char *)(unaff_r7 + 4) = (char)iVar3;
      *(char *)(unaff_r7 + 5) = (char)((uint)iVar3 >> 8);
      *(char *)(unaff_r7 + 6) = (char)((uint)iVar3 >> 0x10);
    }
    func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 4),0);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c9188(uVar2,2,0,iVar4);
    sVar5 = sVar5 + 0x35;
    iVar4 = (int)sVar5;
  }
  if (*(int *)(unaff_r4 + 0x90) != 0) {
    *(undefined2 *)(unaff_r7 + 4) = 0x9999;
    *(undefined1 *)(unaff_r7 + 6) = 0x99;
    uVar2 = func_0x0c4c8f30();
    func_0x0c4c8628(uVar2,0x138,0x25);
    FUN_0c3ff898(uVar2,0x2010cef8,0xff,0);
    func_0x0c4c9490(uVar2,*(undefined4 *)(unaff_r4 + 0x90));
    if (*(char *)(unaff_r4 + 0x94) != '\0') {
      iVar3 = (uint)*(byte *)(unaff_r4 + 0x97) * 0x100 + (uint)*(byte *)(unaff_r4 + 0x96) * 0x10000
              + (uint)*(byte *)(unaff_r4 + 0x98);
      *(char *)(unaff_r7 + 4) = (char)iVar3;
      *(char *)(unaff_r7 + 5) = (char)((uint)iVar3 >> 8);
      *(char *)(unaff_r7 + 6) = (char)((uint)iVar3 >> 0x10);
    }
    func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 4),0);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c9188(uVar2,2,0,iVar4);
    iVar4 = (int)(short)(sVar5 + 0x29);
  }
  if (*(int *)(unaff_r4 + 0x70) != 0) {
    *(undefined2 *)(unaff_r7 + 4) = 0xffff;
    *(undefined1 *)(unaff_r7 + 6) = 0xff;
    uVar2 = func_0x0c4c8f30();
    func_0x0c4c8628(uVar2,0x138,0x200007d1);
    FUN_0c3ff898(uVar2,0x2010cf28,0xff,0);
    func_0x0c4c8bf8(uVar2,0);
    func_0x0c4c9490(uVar2,*(undefined4 *)(unaff_r4 + 0x70));
    if (*(char *)(unaff_r4 + 0x74) != '\0') {
      iVar3 = (uint)*(byte *)(unaff_r4 + 0x77) * 0x100 + (uint)*(byte *)(unaff_r4 + 0x76) * 0x10000
              + (uint)*(byte *)(unaff_r4 + 0x78);
      *(char *)(unaff_r7 + 4) = (char)iVar3;
      *(char *)(unaff_r7 + 5) = (char)((uint)iVar3 >> 8);
      *(char *)(unaff_r7 + 6) = (char)((uint)iVar3 >> 0x10);
    }
    func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 4),0);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c9188(uVar2,2,0,iVar4);
  }
  return;
}


