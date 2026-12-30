// FUN_0c30c524 @ 0xc30c524  (thumb)

int FUN_0c30c524(void)

{
  byte bVar1;
  int in_r3;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  uint uVar5;
  int unaff_r7;
  byte *unaff_r8;
  byte *pbVar6;
  int unaff_r9;
  int unaff_r10;
  
  do {
    *(int *)(unaff_r4 + 0x104) = in_r3 + 1;
    iVar2 = *(int *)(unaff_r4 + 0x11c) + 1;
    *(int *)(unaff_r4 + 0x11c) = iVar2;
    iVar3 = iVar2;
    if (*(int *)(unaff_r4 + 0xc) <= iVar2) {
      iVar3 = -1;
    }
    pbVar6 = unaff_r8;
    if (*(int *)(unaff_r4 + 0xc) <= iVar2) {
      *(int *)(unaff_r4 + 0x120) = iVar3;
    }
    do {
      bVar1 = *(byte *)(*(int *)(unaff_r4 + 0x110) + *(int *)(unaff_r4 + 0x10c));
      unaff_r10 = unaff_r10 + 1;
      *pbVar6 = bVar1;
      *(uint *)(unaff_r4 + 0x130) = *(int *)(unaff_r4 + 0x130) + (uint)bVar1;
      unaff_r8 = pbVar6 + 1;
      *(uint *)(unaff_r4 + 0x134) = *(uint *)(unaff_r4 + 0x134) ^ (uint)*pbVar6;
      *(int *)(unaff_r4 + 0x10c) = *(int *)(unaff_r4 + 0x10c) + 1;
      *(int *)(unaff_r4 + 0x108) = *(int *)(unaff_r4 + 0x108) + 1;
      if (unaff_r9 <= unaff_r10) {
        return unaff_r10;
      }
    } while ((-1 < *(int *)(unaff_r4 + 0x10c)) &&
            (pbVar6 = unaff_r8, *(int *)(unaff_r4 + 0x10c) < *(int *)(unaff_r4 + 0xc0)));
    if (*(int *)(unaff_r4 + 0x120) < 0) {
      if (*(uint *)(unaff_r4 + 0x118) < *(uint *)(unaff_r4 + 300)) {
        for (uVar5 = *(uint *)(unaff_r4 + 0x124); uVar5 <= *(uint *)(unaff_r4 + 0xf8);
            uVar5 = uVar5 + 1) {
          (**(code **)(unaff_r4 + 0xa0))();
          if ((*(int *)(unaff_r7 + 0x70) == 0x21) &&
             ((**(code **)(unaff_r4 + 0xa4))(), *(char *)(unaff_r7 + 3) != '\t')) {
            uVar4 = *(undefined4 *)(unaff_r7 + 0x54);
            *(uint *)(unaff_r4 + 0x120) = uVar5;
            *(undefined4 *)(unaff_r4 + 0x124) = uVar4;
            *(uint *)(*(int *)(unaff_r4 + 0x128) + *(int *)(unaff_r4 + 0x118) * 4) = uVar5;
            *(int *)(unaff_r4 + 0x118) = *(int *)(unaff_r4 + 0x118) + 1;
            goto LAB_0c30c48e;
          }
        }
      }
      *(undefined4 *)(unaff_r4 + 0x120) = 0xffffffff;
      *(undefined4 *)(unaff_r4 + 0x124) = 0xffffffff;
LAB_0c30c48e:
      *(undefined4 *)(unaff_r4 + 0x11c) = 0;
    }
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
    in_r3 = *(int *)(unaff_r7 + 0x54);
    if (in_r3 != *(int *)(unaff_r4 + 0x104)) {
      return unaff_r10;
    }
    if (*(int *)(unaff_r7 + 0x58) != *(int *)(unaff_r4 + 0x130)) {
      return unaff_r10;
    }
    if (*(int *)(unaff_r7 + 0x5c) != *(int *)(unaff_r4 + 0x134)) {
      return unaff_r10;
    }
  } while( true );
}


