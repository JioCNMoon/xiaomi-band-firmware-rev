// FUN_0c21003c @ 0xc21003c  (thumb)

undefined4 FUN_0c21003c(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  ushort uVar5;
  undefined4 *unaff_r4;
  ushort *puVar6;
  int unaff_r5;
  int iVar7;
  int unaff_r6;
  int iVar8;
  uint uVar9;
  int iVar10;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r11;
  
  uVar2 = *(undefined4 *)(unaff_r5 + 0x10);
  *(uint *)(unaff_r7 + 0x40) = param_4 & 0xffffff | param_2 << 0x18;
  *(int *)(unaff_r7 + 0x24) = unaff_r5;
  *(byte *)(unaff_r7 + 0x7c) = (byte)((uint)(unaff_r6 << 0x1b) >> 0x1f);
  FUN_0c21a0f4(unaff_r7 + 0x28,uVar2,&UNK_0c272f11);
  *(undefined4 *)(unaff_r7 + 0x68) = 0;
  *(undefined4 *)(unaff_r7 + 0x6c) = 0;
  *(undefined4 *)(unaff_r7 + 0x70) = 0;
  *(undefined4 *)(unaff_r7 + 0x74) = 0;
  *(undefined4 *)(unaff_r7 + 0x78) = 0;
  iVar1 = FUN_0c1dd308(unaff_r7 + 0x24);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x10);
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x28);
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x2c);
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x30);
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x34);
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x38);
    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x3c);
    FUN_0c21a0f4(unaff_r7 + 0x28,*(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x10),&UNK_0c272f11);
    if (*(char *)(unaff_r7 + 0x40) == '\0') {
      uVar2 = 0x81;
      uVar3 = 1;
    }
    else {
      uVar2 = 0xc1;
      uVar3 = 0x41;
    }
    if (*(char *)(unaff_r7 + 0x7c) != '\0') {
      uVar3 = uVar2;
    }
    FUN_0c21a21c(unaff_r7 + 0x28,uVar3);
    if (*(char *)(unaff_r7 + 0x7c) == '\0') {
      uVar9 = *(uint *)(unaff_r7 + 0x54);
      while( true ) {
        if (uVar9 >> 7 == 0) break;
        FUN_0c21a21c(unaff_r7 + 0x28,uVar9 & 0x7f | 0x80);
        uVar9 = uVar9 >> 7;
      }
      FUN_0c21a21c(unaff_r7 + 0x28,uVar9 & 0x7f);
      if (0 < *(int *)(unaff_r7 + 0x54)) {
        iVar8 = 0;
        *(int *)(unaff_r7 + 4) = unaff_r5;
        *(undefined4 **)(unaff_r7 + 0xac) = unaff_r4;
        do {
          while( true ) {
            iVar10 = *(int *)(*(int *)(iVar1 + 0x38) +
                             *(int *)(*(int *)(unaff_r7 + 0x50) + iVar8 * 4) * 4);
            uVar9 = *(int *)(iVar10 + 4) << 1;
            uVar4 = (uint)(*(byte *)(iVar10 + 7) >> 7) | uVar9 & 0x7f;
            while (uVar9 = uVar9 >> 7, uVar9 != 0) {
              FUN_0c21a21c(unaff_r7 + 0x28,uVar4 | 0x80);
              uVar4 = uVar9 & 0x7f;
            }
            FUN_0c21a21c(unaff_r7 + 0x28,uVar4);
            if (-1 < *(char *)(iVar10 + 7)) break;
            if ((*(uint *)(iVar10 + 4) & 0x7fffffff) != 0) {
              iVar7 = 0;
              puVar6 = (ushort *)(iVar10 + 0xe);
              do {
                puVar6 = puVar6 + 1;
                uVar5 = *puVar6;
                if (*(char *)(unaff_r7 + 0x40) != '\0') {
                  uVar5 = (ushort)((uVar5 & 0xff) << 8) | uVar5 >> 8;
                }
                *(ushort *)(unaff_r7 + 10) = uVar5;
                FUN_0c21a158(unaff_r7 + 0x28,unaff_r7 + 10,2);
                iVar7 = iVar7 + 1;
              } while (iVar7 < (int)(*(uint *)(iVar10 + 4) & 0x7fffffff));
            }
            iVar8 = iVar8 + 1;
            if (*(int *)(unaff_r7 + 0x54) <= iVar8) goto LAB_0c210228;
          }
          FUN_0c21a158(unaff_r7 + 0x28,iVar10 + 0x10,*(uint *)(iVar10 + 4) & 0x7fffffff);
          iVar8 = iVar8 + 1;
        } while (iVar8 < *(int *)(unaff_r7 + 0x54));
LAB_0c210228:
        unaff_r5 = *(int *)(unaff_r7 + 4);
        unaff_r4 = *(undefined4 **)(unaff_r7 + 0xac);
      }
    }
    iVar8 = *(int *)(unaff_r7 + 0x2c);
    iVar1 = FUN_0c21a118(unaff_r7 + 0xc,*(int *)(unaff_r7 + 0x10) + iVar8);
    if (iVar1 == 0) {
      func_0x0c4c7d80(*(int *)(unaff_r7 + 0xc) + iVar8,*(int *)(unaff_r7 + 0xc),
                      *(undefined4 *)(unaff_r7 + 0x10));
      func_0x0c4c8db0(*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 0x28),iVar8);
      *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 0x10) + iVar8;
      FUN_0c21a344(unaff_r7 + 0x28);
      *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0xc);
      *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x10);
      *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x14);
      *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x18);
      *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x1c);
      *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x20);
      (**(code **)(*(int *)(unaff_r5 + 0x10) + 4))
                (*(int *)(unaff_r5 + 0x10) + 0x10,*(undefined4 *)(unaff_r7 + 0x68));
      (**(code **)(*(int *)(unaff_r5 + 0x10) + 4))
                (*(int *)(unaff_r5 + 0x10) + 0x10,*(undefined4 *)(unaff_r7 + 0x74));
      (**(code **)(*(int *)(unaff_r5 + 0x10) + 4))
                (*(int *)(unaff_r5 + 0x10) + 0x10,*(undefined4 *)(unaff_r7 + 0x48));
      (**(code **)(*(int *)(unaff_r5 + 0x10) + 4))
                (*(int *)(unaff_r5 + 0x10) + 0x10,*(undefined4 *)(unaff_r7 + 0x50));
      *unaff_r8 = *(undefined4 *)(unaff_r7 + 0x2c);
      if (unaff_r4 != (undefined4 *)0x0) {
        *unaff_r4 = *(undefined4 *)(unaff_r7 + 0x5c);
      }
      if (unaff_r11 != (undefined4 *)0x0) {
        *unaff_r11 = *(undefined4 *)(unaff_r7 + 0x60);
      }
      return *(undefined4 *)(unaff_r7 + 0x28);
    }
    FUN_0c21a344(unaff_r7 + 0xc);
  }
  (**(code **)(*(int *)(unaff_r5 + 0x10) + 4))
            (*(int *)(unaff_r5 + 0x10) + 0x10,*(undefined4 *)(unaff_r7 + 0x68));
  (**(code **)(*(int *)(unaff_r5 + 0x10) + 4))
            (*(int *)(unaff_r5 + 0x10) + 0x10,*(undefined4 *)(unaff_r7 + 0x74));
  (**(code **)(*(int *)(unaff_r5 + 0x10) + 4))
            (*(int *)(unaff_r5 + 0x10) + 0x10,*(undefined4 *)(unaff_r7 + 0x48));
  (**(code **)(*(int *)(unaff_r5 + 0x10) + 4))
            (*(int *)(unaff_r5 + 0x10) + 0x10,*(undefined4 *)(unaff_r7 + 0x50));
  FUN_0c21a344(unaff_r7 + 0x28);
  *unaff_r8 = 0;
  if (unaff_r4 != (undefined4 *)0x0) {
    *unaff_r4 = 0;
  }
  if (unaff_r11 != (undefined4 *)0x0) {
    *unaff_r11 = 0;
  }
  return 0;
}


