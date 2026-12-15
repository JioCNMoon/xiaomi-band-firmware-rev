// FUN_0c9dc2a0 @ 0xc9dc2a0  (thumb)

void FUN_0c9dc2a0(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  code *pcVar4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  char in_NG;
  
  if (in_NG != '\0') {
    func_0x0cbbadf0(0x40,0x2ce182b2);
  }
  if (unaff_r4 << 0x18 < 0) {
    func_0x0cbbadf0(0x40,0x2ce182d7);
  }
  if (unaff_r4 << 0x19 < 0) {
    func_0x0cbbadf0(0x40,0x2ce182fe);
  }
  if (unaff_r4 << 0x1a < 0) {
    func_0x0cbbadf0(0x40,0x2ce18322);
  }
  if (unaff_r4 << 0x1b < 0) {
    func_0x0cbbadf0(0x40,0x2ce18347);
  }
  if (unaff_r4 << 0x1c < 0) {
    func_0x0cbbadf0(0x40,0x2ce1836d);
  }
  if (unaff_r4 << 0x1d < 0) {
    func_0x0cbbadf0(0x40,0x2ce18394);
  }
  if (unaff_r4 << 0x1e < 0) {
    func_0x0cbbadf0(0x40,0x2ce183bc);
  }
  if (unaff_r4 << 0x1f < 0) {
    func_0x0cbbadf0(0x40,0x2ce183e4);
  }
  if (unaff_r4 < 0) {
    func_0x0cbbadf0(0x40,0x2ce1840c);
  }
  if (unaff_r4 << 1 < 0) {
    func_0x0cbbadf0(0x40,0x2ce18430);
  }
  if (unaff_r4 << 2 < 0) {
    func_0x0cbbadf0(0x40,0x2ce18451);
  }
  if (unaff_r4 << 3 < 0) {
    func_0x0cbbadf0(0x40,0x2ce18474);
  }
  if (unaff_r4 << 4 < 0) {
    func_0x0cbbadf0(0x40,0x2ce1849b);
  }
  if (unaff_r4 << 5 < 0) {
    func_0x0cbbadf0(0x40,0x2ce184c1);
  }
  if (unaff_r4 << 6 < 0) {
    func_0x0cbbadf0(0x40,0x2ce184e8);
  }
  if (unaff_r4 << 7 < 0) {
    func_0x0cbbadf0(0x40,0x2ce1850e);
  }
  if (unaff_r4 << 8 < 0) {
    func_0x0cbbadf0(0x40,0x2ce18535);
  }
  if (unaff_r4 << 9 < 0) {
    func_0x0cbbadf0(0x40,0x2ce18556);
  }
  if (unaff_r4 << 10 < 0) {
    func_0x0cbbadf0(0x40,0x2ce1857a);
  }
  if (unaff_r4 << 0xb < 0) {
    func_0x0cbbadf0(0x40,0x2ce185a0);
  }
  iVar3 = 0x7c;
  *(undefined4 *)(unaff_r8 + 0x30) = 0;
  uVar2 = FUN_0c9dc0ea();
  if (-1 < (int)((uint)*(byte *)(iVar3 * unaff_r6 + unaff_r5 + 1) << 0x1d)) {
    FUN_0c9dc0ea(uVar2,1);
  }
  iVar3 = iVar3 * unaff_r6;
  bVar1 = *(byte *)(unaff_r5 + iVar3 + 1);
  if ((bVar1 & 1) == 0) {
    pcVar4 = *(code **)(unaff_r7 * 0x30 + iVar3 + unaff_r5 + 0x40);
    if (pcVar4 == (code *)0x0) {
      func_0x0cbbadf0(0,0x2ce185c3);
      FUN_0ca3dfe4(0x2ce24433,0x443,0x2ce15701);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if ((int)((uint)bVar1 << 0x1d) < 0) {
      (*pcVar4)();
    }
  }
  else {
    *(undefined1 *)(unaff_r7 * 0x30 + iVar3 + unaff_r5 + 0x34) = 1;
  }
  iVar3 = unaff_r6 * 0x7c + unaff_r5;
  if (*(char *)(iVar3 + 0x76) == '\0') {
    func_0x0cbbadf0(0,0x2ce185f0,0x2ce24448);
    FUN_0ca3dfe4(0x2ce24433,0x447,0x2ce18604);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  *(char *)(iVar3 + 0x76) = *(char *)(iVar3 + 0x76) + -1;
  *(byte *)(iVar3 + 0x75) = *(char *)(iVar3 + 0x75) + 1U & 1;
  return;
}


