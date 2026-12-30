// FUN_0c2aeaea @ 0xc2aeaea  (thumb)

void FUN_0c2aeaea(void)

{
  byte bVar1;
  byte bVar2;
  undefined4 in_r3;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  
  *(undefined4 *)(unaff_r6 + 0x18) = in_r3;
  *(uint *)(unaff_r6 + 0x1c) = (uint)*(byte *)((int)unaff_r4 + 0x11d);
  *(uint *)(unaff_r6 + 0x20) = (uint)*(ushort *)(unaff_r4 + 0x48);
  *(uint *)(unaff_r6 + 0x24) = (uint)*(ushort *)((int)unaff_r4 + 0x122);
  *(uint *)(unaff_r6 + 0x28) = (uint)*(byte *)((int)unaff_r4 + 0x11e);
  *(undefined4 *)(*unaff_r4 + 0x14) = 0x57;
  (**(code **)(*unaff_r4 + 4))();
  if (*(char *)(unaff_r8 + 0xc) == '\0' && *(char *)(unaff_r8 + 0xd) == '\0') {
    bVar2 = 0;
    bVar1 = 0;
  }
  else {
    *(undefined4 *)(*unaff_r4 + 0x14) = 0x5a;
    *(uint *)(*unaff_r4 + 0x18) = (uint)*(byte *)(unaff_r8 + 0xc);
    *(uint *)(*unaff_r4 + 0x1c) = (uint)*(byte *)(unaff_r8 + 0xd);
    (**(code **)(*unaff_r4 + 4))();
    bVar1 = *(byte *)(unaff_r8 + 0xc);
    bVar2 = *(byte *)(unaff_r8 + 0xd);
  }
  if ((int)(short)(ushort)bVar1 * (int)(short)(ushort)bVar2 * 3 != unaff_r5 + -0xe) {
    *(undefined4 *)(*unaff_r4 + 0x14) = 0x58;
    *(int *)(*unaff_r4 + 0x18) = unaff_r5 + -0xe;
    (**(code **)(*unaff_r4 + 4))();
  }
  return;
}


