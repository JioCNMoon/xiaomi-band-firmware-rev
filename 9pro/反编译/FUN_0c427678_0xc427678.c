//  @ 0xc427678  (thumb)

void thunk_FUN_0c42767c(void)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  uint *unaff_r4;
  uint *puVar5;
  int unaff_r6;
  byte *unaff_r7;
  
  puVar5 = (uint *)(unaff_r7 + 0xc);
  func_0x0c07c384(puVar5);
  if ((int)((uint)(byte)*unaff_r4 << 0x1f) < 0) {
    func_0x0c4908d4(unaff_r4[2],*unaff_r4 & 0xfffffffe);
  }
  uVar2 = *(uint *)(unaff_r7 + 0x10);
  uVar3 = *(uint *)(unaff_r7 + 0x14);
  *unaff_r4 = *puVar5;
  unaff_r4[1] = uVar2;
  unaff_r4[2] = uVar3;
  if (-1 < (int)((uint)(byte)*unaff_r4 << 0x1f)) {
    uVar2 = (uint)(byte)((byte)*unaff_r4 >> 1);
  }
  if (uVar2 == 0) {
    bVar1 = *unaff_r7;
    if ((bVar1 & 1) == 0) {
      uVar2 = (uint)(bVar1 >> 1);
    }
    else {
      uVar2 = *(uint *)(unaff_r7 + 4);
    }
    if (uVar2 < 3) {
      if ((bVar1 & 1) == 0) {
        pbVar4 = unaff_r7 + 1;
      }
      else {
        pbVar4 = *(byte **)(unaff_r7 + 8);
      }
      (**(code **)(**(int **)(unaff_r6 + 8) + 0x10))
                (puVar5,*(int **)(unaff_r6 + 8),pbVar4,pbVar4 + uVar2);
      if ((int)((uint)(byte)*unaff_r4 << 0x1f) < 0) {
        func_0x0c4908d4(unaff_r4[2],*unaff_r4 & 0xfffffffe);
      }
      uVar2 = *(uint *)(unaff_r7 + 0x10);
      uVar3 = *(uint *)(unaff_r7 + 0x14);
      *unaff_r4 = *puVar5;
      unaff_r4[1] = uVar2;
      unaff_r4[2] = uVar3;
      bVar1 = (byte)*unaff_r4;
      if ((bVar1 & 1) == 0) {
        uVar2 = (uint)(bVar1 >> 1);
      }
      if ((uVar2 == 1) || (uVar2 == 0xc)) {
        func_0x0c477d7a();
      }
      else if ((bVar1 & 1) == 0) {
        *(ushort *)unaff_r4 = bVar1 & 1;
      }
      else {
        *(undefined1 *)unaff_r4[2] = 0;
        unaff_r4[1] = 0;
      }
    }
  }
  func_0x0c0761d8();
  return;
}


