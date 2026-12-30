// FUN_0c30c5c0 @ 0xc30c5c0  (thumb)

int FUN_0c30c5c0(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  byte *pbVar5;
  byte *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  char in_ZR;
  
code_r0x0c30c5c0:
  if (in_ZR != '\0') goto LAB_0c30c5e0;
  uVar4 = *(undefined4 *)(unaff_r7 + 0x54);
  *(uint *)(unaff_r4 + 0x120) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 0x124) = uVar4;
  *(uint *)(*(int *)(unaff_r4 + 0x128) + *(int *)(unaff_r4 + 0x118) * 4) = unaff_r6;
  *(int *)(unaff_r4 + 0x118) = *(int *)(unaff_r4 + 0x118) + 1;
  do {
    *(undefined4 *)(unaff_r4 + 0x11c) = 0;
    do {
      if (*(int *)(unaff_r4 + 0x120) < 0) {
        return unaff_r10;
      }
      *(int *)(unaff_r4 + 0xe40) = *(int *)(unaff_r4 + 0xe40) + 1;
      (**(code **)(unaff_r4 + 0xa0))();
      if (*(int *)(unaff_r7 + 0x10) != *(int *)(unaff_r4 + 0x104) + 1) {
        return unaff_r10;
      }
      if (2 < *(byte *)(unaff_r7 + 0x18)) {
        return unaff_r10;
      }
      if (*(int *)(unaff_r7 + 0x28) != 0x21) {
        return unaff_r10;
      }
      func_0x0c4349f0(unaff_r7 + 0x50,*(undefined4 *)(unaff_r4 + 0x110),0x10);
      if (*(int *)(unaff_r4 + 0xf0) != 0) {
        FUN_0c30c408(unaff_r7 + 0x50);
      }
      *(undefined4 *)(unaff_r4 + 0x10c) = 0x10;
      if (*(int *)(unaff_r7 + 0x50) != 8) {
        return unaff_r10;
      }
      if (*(int *)(unaff_r7 + 0x54) != *(int *)(unaff_r4 + 0x104)) {
        return unaff_r10;
      }
      if (*(int *)(unaff_r7 + 0x58) != *(int *)(unaff_r4 + 0x130)) {
        return unaff_r10;
      }
      if (*(int *)(unaff_r7 + 0x5c) != *(int *)(unaff_r4 + 0x134)) {
        return unaff_r10;
      }
      *(int *)(unaff_r4 + 0x104) = *(int *)(unaff_r7 + 0x54) + 1;
      iVar2 = *(int *)(unaff_r4 + 0x11c) + 1;
      *(int *)(unaff_r4 + 0x11c) = iVar2;
      iVar3 = iVar2;
      if (*(int *)(unaff_r4 + 0xc) <= iVar2) {
        iVar3 = -1;
      }
      pbVar5 = unaff_r8;
      if (*(int *)(unaff_r4 + 0xc) <= iVar2) {
        *(int *)(unaff_r4 + 0x120) = iVar3;
      }
      do {
        bVar1 = *(byte *)(*(int *)(unaff_r4 + 0x110) + *(int *)(unaff_r4 + 0x10c));
        unaff_r10 = unaff_r10 + 1;
        *pbVar5 = bVar1;
        *(uint *)(unaff_r4 + 0x130) = *(int *)(unaff_r4 + 0x130) + (uint)bVar1;
        unaff_r8 = pbVar5 + 1;
        *(uint *)(unaff_r4 + 0x134) = *(uint *)(unaff_r4 + 0x134) ^ (uint)*pbVar5;
        *(int *)(unaff_r4 + 0x10c) = *(int *)(unaff_r4 + 0x10c) + 1;
        *(int *)(unaff_r4 + 0x108) = *(int *)(unaff_r4 + 0x108) + 1;
        if (unaff_r9 <= unaff_r10) {
          return unaff_r10;
        }
      } while ((-1 < *(int *)(unaff_r4 + 0x10c)) &&
              (pbVar5 = unaff_r8, *(int *)(unaff_r4 + 0x10c) < *(int *)(unaff_r4 + 0xc0)));
    } while (-1 < *(int *)(unaff_r4 + 0x120));
    if (*(uint *)(unaff_r4 + 0x118) < *(uint *)(unaff_r4 + 300)) {
      for (unaff_r6 = *(uint *)(unaff_r4 + 0x124); unaff_r6 <= *(uint *)(unaff_r4 + 0xf8);
          unaff_r6 = unaff_r6 + 1) {
        (**(code **)(unaff_r4 + 0xa0))();
        if (*(int *)(unaff_r7 + 0x70) == 0x21) {
          (**(code **)(unaff_r4 + 0xa4))();
          in_ZR = *(char *)(unaff_r7 + 3) == '\t';
          goto code_r0x0c30c5c0;
        }
LAB_0c30c5e0:
      }
    }
    *(undefined4 *)(unaff_r4 + 0x120) = 0xffffffff;
    *(undefined4 *)(unaff_r4 + 0x124) = 0xffffffff;
  } while( true );
}


