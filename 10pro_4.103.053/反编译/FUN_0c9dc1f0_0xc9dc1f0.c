// FUN_0c9dc1f0 @ 0xc9dc1f0  (thumb)

void FUN_0c9dc1f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)(param_1 * 0xc + 0x2ce24470);
  iVar2 = param_1 * 0x7c;
  uVar5 = (uint)*(byte *)(iVar2 + 0x20127691);
  iVar7 = param_1;
  if (*(char *)(iVar2 + 0x20127693) != '\0') {
    iVar2 = FUN_0c9e0a7c(*(undefined4 *)(iVar2 + 0x20127694));
    if (iVar2 != 0) {
      func_0x0cbbadf0(0x42,0x2ce18183,param_1,iVar2);
    }
    *(undefined1 *)(param_1 * 0x7c + 0x20127693) = 0;
  }
  iVar4 = uVar5 * 0x30 + param_1 * 0x7c;
  iVar2 = *(int *)(iVar4 + 0x20127658);
  if (iVar2 != 0) {
    func_0x0cbbadf0(0x43,0x2ce181b2,0x2ce24448,param_1,iVar2,param_2,param_3,param_4);
    iVar4 = *(int *)(iVar4 + 0x20127658);
    iVar7 = iVar2;
    if (iVar4 << 0x10 < 0) {
      func_0x0cbbadf0(0x40,0x2ce181c7);
      iVar7 = iVar2;
    }
    if (iVar4 << 0x11 < 0) {
      func_0x0cbbadf0(0x40,0x2ce181ec);
    }
    if (iVar4 << 0x12 < 0) {
      func_0x0cbbadf0(0x40,0x2ce18212);
    }
    if (iVar4 << 0x14 < 0) {
      func_0x0cbbadf0(0x40,0x2ce1823c);
    }
    if (iVar4 << 0x15 < 0) {
      func_0x0cbbadf0(0x40,0x2ce18261);
    }
    if (iVar4 << 0x16 < 0) {
      func_0x0cbbadf0(0x40,0x2ce1828a);
    }
    if (iVar4 << 0x17 < 0) {
      func_0x0cbbadf0(0x40,0x2ce182b2);
    }
    if (iVar4 << 0x18 < 0) {
      func_0x0cbbadf0(0x40,0x2ce182d7);
    }
    if (iVar4 << 0x19 < 0) {
      func_0x0cbbadf0(0x40,0x2ce182fe);
    }
    if (iVar4 << 0x1a < 0) {
      func_0x0cbbadf0(0x40,0x2ce18322);
    }
    if (iVar4 << 0x1b < 0) {
      func_0x0cbbadf0(0x40,0x2ce18347);
    }
    if (iVar4 << 0x1c < 0) {
      func_0x0cbbadf0(0x40,0x2ce1836d);
    }
    if (iVar4 << 0x1d < 0) {
      func_0x0cbbadf0(0x40,0x2ce18394);
    }
    if (iVar4 << 0x1e < 0) {
      func_0x0cbbadf0(0x40,0x2ce183bc);
    }
    if (iVar4 << 0x1f < 0) {
      func_0x0cbbadf0(0x40,0x2ce183e4);
    }
    if (iVar4 < 0) {
      func_0x0cbbadf0(0x40,0x2ce1840c);
    }
    if (iVar4 << 1 < 0) {
      func_0x0cbbadf0(0x40,0x2ce18430);
    }
    if (iVar4 << 2 < 0) {
      func_0x0cbbadf0(0x40,0x2ce18451);
    }
    if (iVar4 << 3 < 0) {
      func_0x0cbbadf0(0x40,0x2ce18474);
    }
    if (iVar4 << 4 < 0) {
      func_0x0cbbadf0(0x40,0x2ce1849b);
    }
    if (iVar4 << 5 < 0) {
      func_0x0cbbadf0(0x40,0x2ce184c1);
    }
    if (iVar4 << 6 < 0) {
      func_0x0cbbadf0(0x40,0x2ce184e8);
    }
    if (iVar4 << 7 < 0) {
      func_0x0cbbadf0(0x40,0x2ce1850e);
    }
    if (iVar4 << 8 < 0) {
      func_0x0cbbadf0(0x40,0x2ce18535);
    }
    if (iVar4 << 9 < 0) {
      func_0x0cbbadf0(0x40,0x2ce18556);
    }
    if (iVar4 << 10 < 0) {
      func_0x0cbbadf0(0x40,0x2ce1857a);
    }
    if (iVar4 << 0xb < 0) {
      func_0x0cbbadf0(0x40,0x2ce185a0);
    }
  }
  iVar2 = 0x7c;
  *(undefined4 *)(iVar6 + 0x30) = 0;
  uVar3 = FUN_0c9dc0ea(iVar6,0,0x7c,*(undefined4 *)(iVar6 + 0x40),iVar7);
  if (-1 < (int)((uint)*(byte *)(iVar2 * param_1 + 0x2012761d) << 0x1d)) {
    FUN_0c9dc0ea(uVar3,1);
  }
  iVar2 = iVar2 * param_1;
  bVar1 = *(byte *)(iVar2 + 0x2012761d);
  if ((bVar1 & 1) == 0) {
    iVar6 = uVar5 * 0x30 + iVar2;
    if (*(code **)(iVar6 + 0x2012765c) == (code *)0x0) {
      func_0x0cbbadf0(0,0x2ce185c3,param_1,(uint)bVar1,iVar7,param_2,param_3,param_4);
      FUN_0ca3dfe4(0x2ce24433,0x443,0x2ce15701);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if ((int)((uint)bVar1 << 0x1d) < 0) {
      (**(code **)(iVar6 + 0x2012765c))
                (param_1,*(undefined4 *)(uVar5 * 0x30 + iVar2 + 0x20127654),
                 *(undefined4 *)(iVar6 + 0x20127630),
                 (uint)*(ushort *)(iVar6 + 0x2012763c) * (uint)*(ushort *)(iVar6 + 0x20127638),
                 *(undefined4 *)(iVar6 + 0x20127634),
                 (uint)*(ushort *)(iVar6 + 0x2012763c) * (uint)*(ushort *)(iVar6 + 0x2012763a),
                 *(undefined4 *)(iVar6 + 0x20127658));
    }
  }
  else {
    *(undefined1 *)(uVar5 * 0x30 + iVar2 + 0x20127650) = 1;
  }
  iVar2 = param_1 * 0x7c;
  if (*(char *)(iVar2 + 0x20127692) == '\0') {
    func_0x0cbbadf0(0,0x2ce185f0,0x2ce24448,param_1);
    FUN_0ca3dfe4(0x2ce24433,0x447,0x2ce18604);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  *(char *)(iVar2 + 0x20127692) = *(char *)(iVar2 + 0x20127692) + -1;
  *(byte *)(iVar2 + 0x20127691) = *(char *)(iVar2 + 0x20127691) + 1U & 1;
  return;
}


