//  @ 0xc420fd2  (thumb)

void FUN_0c420fd2(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  float in_s15;
  float fVar8;
  float unaff_s16;
  float unaff_s18;
  float fVar9;
  undefined8 unaff_d12;
  
  uVar7 = func_0x0c3f01e8();
  uVar7 = func_0x0c3ef282(in_s15 + unaff_s18,uVar7);
  uVar7 = func_0x0c3ef258(uVar7,*(undefined4 *)(unaff_r7 + 0x2c));
  *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8) = uVar7;
  fVar9 = (float)((ulonglong)unaff_d12 >> 0x20);
  if (*(int *)(unaff_r7 + 0x50) == 0) {
LAB_0c421004:
    uVar7 = func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + fVar9,*(undefined4 *)(unaff_r7 + 0x44));
LAB_0c42101c:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8) = uVar7;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar1 == 2) {
      if ((*(int *)(unaff_r7 + 0x50) == 2) && (iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar1 == 2)
         ) {
        fVar8 = *(float *)(unaff_r7 + 0x4c);
        uVar7 = func_0x0c3f01e8(fVar8 + fVar9,*(undefined4 *)(unaff_r7 + 0x44));
        uVar7 = func_0x0c3ef282(fVar8 + unaff_s16,uVar7);
        uVar7 = func_0x0c3ef258(uVar7,*(undefined4 *)(unaff_r7 + 0x4c));
        goto LAB_0c42101c;
      }
    }
    else if (*(int *)(unaff_r7 + 0x50) == 2) goto LAB_0c421004;
  }
  if (*(int *)(unaff_r7 + 100) != 0) {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x12;
    iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar1 == 2) {
      iVar1 = 0;
      do {
        iVar2 = func_0x0c3f407a();
        *(int *)(unaff_r7 + 0xb4) = iVar2 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar3 != 2) {
          iVar3 = iVar2 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4;
          *(float *)(iVar3 + 0xd8) =
               (*(float *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8) -
               *(float *)(iVar3 + 0xd8)) -
               *(float *)(iVar2 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
        }
        iVar1 = iVar1 + 1;
      } while (*(int *)(unaff_r7 + 0x34) != iVar1);
    }
    piVar6 = *(int **)(unaff_r4 + 0x200);
    piVar4 = *(int **)(unaff_r4 + 0x1fc);
    while (piVar6 != piVar4) {
      piVar5 = piVar4 + 1;
      iVar1 = *piVar4;
      iVar2 = *(int *)(iVar1 + 0x18);
      *(int *)(unaff_r7 + 0x60) = iVar1;
      piVar4 = piVar5;
      if (-1 < iVar2 << 9) {
        *(int *)(unaff_r7 + 0xb4) = iVar1 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar1 == 2) {
          func_0x0c42183c();
        }
      }
    }
    if ((unaff_r5 & 0xfd) != 1) {
      if ((unaff_r6 & 0xfd) != 1) goto LAB_0c420faa;
      *(undefined4 *)(unaff_r7 + 100) = 0;
    }
    iVar1 = 0;
    do {
      iVar2 = func_0x0c3f4060();
      if (-1 < *(int *)(iVar2 + 0x18) << 9) {
        if ((unaff_r6 & 0xfd) == 1) {
          func_0x0c3f02c4();
        }
        if (*(int *)(unaff_r7 + 100) != 0) {
          func_0x0c3f02c4();
        }
      }
      iVar1 = iVar1 + 1;
    } while (*(int *)(unaff_r7 + 0x34) != iVar1);
  }
LAB_0c420faa:
  func_0x0c4686a4(unaff_r7 + 0x9c);
  return;
}


