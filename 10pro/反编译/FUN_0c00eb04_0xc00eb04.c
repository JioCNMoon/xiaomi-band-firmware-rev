// FUN_0c00eb04 @ 0xc00eb04  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c00626a) */
/* WARNING: Removing unreachable block (ram,0x0c00628c) */
/* WARNING: Removing unreachable block (ram,0x0c0062a6) */
/* WARNING: Removing unreachable block (ram,0x0c0062ac) */
/* WARNING: Removing unreachable block (ram,0x0c0062c6) */

void FUN_0c00eb04(undefined4 param_1,undefined4 param_2,char param_3,char param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r4;
  uint *puVar8;
  uint unaff_r5;
  char *pcVar9;
  int unaff_r6;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint unaff_r11;
  bool bVar14;
  undefined8 uVar15;
  longlong lVar16;
  
  *(char *)(unaff_r6 + 0x27a) = param_4 + param_3;
  uVar15 = func_0x0c029344();
  uVar4 = (uint)((ulonglong)uVar15 >> 0x20);
  uVar2 = (uint)uVar15;
  if (*(char *)(unaff_r4 + 0xe) != '\0') {
    if (*(char *)(unaff_r4 + 0xda1) == '\x02') {
      uVar15 = func_0x0c029344();
      FUN_0c0119b8(*(undefined4 *)(unaff_r4 + 0xe40),2,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20))
      ;
      uVar12 = (uint)*(ushort *)(*(int *)(unaff_r4 + 0xe40) + 0x77a);
      if ((((uVar12 % 10 == 0) && (uVar12 != 0)) &&
          (*(char *)(*(int *)(unaff_r4 + 0x14) + 0x4f4) != '\0')) &&
         (uVar12 = (uint)*(byte *)(*(int *)(unaff_r4 + 0xe40) + 0x17ce), uVar12 == 0)) {
        do {
          iVar10 = *(int *)(unaff_r4 + 0xe40) + uVar12;
          uVar12 = uVar12 + 1;
          *(undefined1 *)(iVar10 + 0x77c) =
               *(undefined1 *)
                ((uint)*(ushort *)(*(int *)(unaff_r4 + 0xe40) + 0x77a) + iVar10 + 0x66);
        } while (uVar12 != 10);
        FUN_0c0103ac(*(undefined4 *)(unaff_r4 + 0x14),0x14,1);
      }
    }
    if ((*(char *)(unaff_r4 + 0xf) != '\0') && (*(char *)(unaff_r4 + 0x10) == '\0')) {
      uVar15 = FUN_0c005a3c();
      uVar12 = (uint)((ulonglong)uVar15 >> 0x20);
      uVar7 = *(uint *)(unaff_r4 + 0x998);
      uVar6 = *(int *)(unaff_r4 + 0x99c) + (uint)(0xffffff90 < uVar7);
      if ((uVar6 <= uVar4 && (uint)(uVar2 <= uVar7 + 0x6f) <= uVar6 - uVar4) ||
         (uVar6 = *(int *)(unaff_r4 + 0x99c) + (uint)(0xffffffc3 < uVar7),
         uVar6 <= uVar12 && (uint)((uint)uVar15 <= uVar7 + 0x3c) <= uVar6 - uVar12)) {
        *(undefined1 *)(unaff_r4 + 0x10) = 1;
        *(undefined1 *)(unaff_r4 + 0xf) = 0;
        *(undefined1 *)(*(int *)(unaff_r4 + 0x14) + 0x4f4) = 0;
        if (*(int *)(unaff_r4 + 0x28) != 0) {
          func_0x0c0295c4(2,0x2009ef00,0x200a0354,(int)cRam2cd5489a);
          get_color_index();
        }
        FUN_0c006140();
      }
    }
    if (*(char *)(unaff_r4 + 0x97e) == '\x01') {
      uVar12 = *(uint *)(unaff_r4 + 0x998);
      if (uVar12 == 0 && *(int *)(unaff_r4 + 0x99c) == 0) {
        uVar12 = *(uint *)(unaff_r4 + 0x980);
        if (uVar12 == 0 && *(int *)(unaff_r4 + 0x984) == 0) goto LAB_0c00ee16;
        uVar7 = *(int *)(unaff_r4 + 0x984) + (uint)(0x34da3fff < uVar12) + 0x22e;
        bVar14 = uVar7 < unaff_r5 || unaff_r5 - uVar7 < (uint)(uVar12 + 0xcb25c000 <= unaff_r11);
      }
      else {
        uVar7 = *(int *)(unaff_r4 + 0x99c) + (uint)(0xffffffd7 < uVar12);
        bVar14 = uVar7 < uVar4 || uVar4 - uVar7 < (uint)(uVar12 + 0x28 <= uVar2);
      }
      if (bVar14) {
        if (*(char *)(unaff_r4 + 0xf) == '\0') {
          FUN_0c0103ac(*(undefined4 *)(unaff_r4 + 0x14),9);
        }
        func_0x0c029344(*(undefined4 *)(*(int *)(unaff_r4 + 0xe40) + 0x60),
                        *(undefined4 *)(*(int *)(unaff_r4 + 0xe40) + 100),1000,0);
        func_0x0c029344();
        func_0x0c0295c4(2,0x2009ef00,0x200a0371,(int)cRam2cd5489a);
        iVar10 = *(int *)(unaff_r4 + 0xe40);
        *(undefined4 *)(iVar10 + 0x68) = *(undefined4 *)(iVar10 + 0x60);
        *(undefined4 *)(iVar10 + 0x6c) = *(undefined4 *)(iVar10 + 100);
        uVar15 = func_0x0c029344();
        *(undefined8 *)(*(int *)(unaff_r4 + 0xe40) + 0x48) = uVar15;
        *(undefined1 *)(*(int *)(unaff_r4 + 0xe40) + 0x26) = 0;
        *(undefined2 *)(unaff_r4 + 0xe) = 0;
        *(undefined2 *)(unaff_r4 + 0x10) = 0;
        *(undefined4 *)(unaff_r4 + 0xe38) = 0;
        *(undefined4 *)(unaff_r4 + 0xe3c) = 0;
        return;
      }
    }
LAB_0c00ee16:
    if ((*(char *)(unaff_r4 + 0x11) == '\0') && (*(char *)(unaff_r4 + 0x97e) == '\x02')) {
      uVar12 = *(uint *)(unaff_r4 + 0x998);
      if ((uVar12 != 0 || *(int *)(unaff_r4 + 0x99c) != 0) &&
         (uVar7 = *(int *)(unaff_r4 + 0x99c) + (uint)(0xffffffd7 < uVar12),
         uVar4 <= uVar7 && (uint)(uVar12 + 0x28 <= uVar2) <= uVar4 - uVar7)) {
        *(undefined1 *)(unaff_r4 + 0x11) = 1;
        func_0x0c0295c4(2,0x2009ef00,0x200a03a2,(int)cRam2cd5489a);
      }
    }
    return;
  }
  if (*(char *)(unaff_r4 + 0x10) == '\0') {
    uVar12 = *(uint *)(unaff_r4 + 0x998);
    iVar10 = *(int *)(unaff_r4 + 0x99c);
    if (uVar12 != 0 || iVar10 != 0) {
      uVar15 = FUN_0c005a3c();
      uVar7 = (uint)((ulonglong)uVar15 >> 0x20);
      uVar6 = iVar10 + (uint)(0xffffffc3 < uVar12);
      if (uVar7 < uVar6 || uVar6 - uVar7 < (uint)((uint)uVar15 <= uVar12 + 0x3c)) {
        if ((*(char *)(unaff_r4 + 0xc) == '\0') &&
           (uVar6 <= uVar4 && (uint)(uVar2 <= uVar12 + 0x3c) <= uVar6 - uVar4)) {
          *(undefined1 *)(unaff_r4 + 0x10) = 1;
          if (*(int *)(unaff_r4 + 0x28) != 0) {
            uVar5 = 0x200a029a;
            goto LAB_0c00e772;
          }
        }
        else if ((uVar4 - iVar10 != (uint)(uVar2 < uVar12) ||
                  (uVar4 - iVar10) - (uint)(uVar2 < uVar12) < (uint)(0x6f < uVar2 - uVar12)) &&
                ((*(int *)(unaff_r4 + 0x990) == 0 && *(int *)(unaff_r4 + 0x994) == 0 &&
                 (*(undefined1 *)(unaff_r4 + 0x10) = 1, *(int *)(unaff_r4 + 0x28) != 0)))) {
          func_0x0c0295c4(2,0x2009ef00,0x200a02b6,(int)cRam2cd5489a);
          get_color_index();
          *(undefined1 *)(*(int *)(unaff_r4 + 0x14) + 0x4f4) = 0;
        }
      }
      else {
        *(undefined1 *)(unaff_r4 + 0x10) = 1;
        if (*(int *)(unaff_r4 + 0x28) != 0) {
          uVar5 = 0x200a027b;
LAB_0c00e772:
          func_0x0c0295c4(2,0x2009ef00,uVar5,(int)cRam2cd5489a);
          get_color_index();
          *(undefined1 *)(*(int *)(unaff_r4 + 0x14) + 0x4f4) = 0;
        }
      }
    }
  }
  if (1 < *(byte *)(unaff_r4 + 0x97e) - 2) {
    return;
  }
  iVar11 = (int)cRam2cd5489a;
  iVar10 = func_0x0c029344();
  func_0x0c0295c4(2,0x2009ef00,0x200a02d3,iVar11);
  *(undefined1 *)(unaff_r4 + 0xe) = 1;
  if (*(int *)(unaff_r4 + 0xe40) != 0) {
    *(undefined1 *)(*(int *)(unaff_r4 + 0xe40) + 0x26) = 1;
    iVar13 = *(int *)(unaff_r4 + 0xe40);
    if (*(int *)(iVar13 + 0x40) == 0 && *(int *)(iVar13 + 0x44) == 0) {
      if ((*(int *)(iVar13 + 0x48) == 0 && *(int *)(iVar13 + 0x4c) == 0) ||
         (*(ushort *)(iVar13 + 0x77a) < 2)) goto LAB_0c00e830;
      iVar3 = func_0x0c029344(*(int *)(iVar13 + 0x48),*(int *)(iVar13 + 0x4c),1000,0);
      uVar12 = (iVar10 - iVar3 & 0xffffU) / 0x1e;
      *(undefined4 *)(iVar13 + 0x48) = 0;
      *(undefined4 *)(iVar13 + 0x4c) = 0;
      *(char *)(*(int *)(unaff_r4 + 0xe40) + 0x2a) =
           *(char *)(*(int *)(unaff_r4 + 0xe40) + 0x2a) + (char)uVar12;
    }
    else {
      iVar3 = func_0x0c029344(*(int *)(iVar13 + 0x40),*(int *)(iVar13 + 0x44),1000,0);
      uVar12 = (iVar10 - iVar3 & 0xffffU) / 0x1e;
      *(undefined4 *)(iVar13 + 0x40) = 0;
      *(undefined4 *)(iVar13 + 0x44) = 0;
      *(char *)(*(int *)(unaff_r4 + 0xe40) + 0x29) =
           *(char *)(*(int *)(unaff_r4 + 0xe40) + 0x29) + (char)uVar12;
    }
    if (uVar12 != 0) {
      func_0x0c0295c4(2,0x2009ef00,0x200a02f8,iVar11);
    }
  }
LAB_0c00e830:
  if (*(char *)(unaff_r4 + 0x97e) == '\x03') {
    if ((*(char *)(unaff_r4 + 0x10) == '\0') &&
       (lVar16 = func_0x0c029344(*(undefined4 *)(unaff_r4 + 0x988),*(undefined4 *)(unaff_r4 + 0x98c)
                                 ,0xf8475800,0xd),
       lVar16 = (lVar16 - *(longlong *)(unaff_r4 + 0x998)) + -0x3d,
       uVar4 = (uint)((ulonglong)lVar16 >> 0x20), uVar4 == 0 && (0x31 < (uint)lVar16) <= uVar4)) {
      *(undefined1 *)(unaff_r4 + 0x10) = 1;
      if (*(int *)(unaff_r4 + 0x28) != 0) {
        func_0x0c0295c4(2,0x2009ef00,0x200a031e,iVar11);
        get_color_index();
        *(undefined1 *)(*(int *)(unaff_r4 + 0x14) + 0x4f4) = 0;
      }
    }
    else {
      *(undefined1 *)(unaff_r4 + 0x10) = 0;
    }
    *(undefined1 *)(unaff_r4 + 0xf) = 0;
  }
  else {
    if (*(char *)(unaff_r4 + 0xf) != '\0') {
      return;
    }
    if (*(char *)(unaff_r4 + 0x10) == '\0') {
      uVar12 = *(uint *)(unaff_r4 + 0x998);
      if ((uVar12 != 0 || *(int *)(unaff_r4 + 0x99c) != 0) &&
         (uVar4 = uVar4 - *(int *)(unaff_r4 + 0x99c),
         uVar4 == uVar2 < uVar12 && (uint)(0x6f < uVar2 - uVar12) <= uVar4 - (uVar2 < uVar12))) {
        func_0x0c0295c4(2,0x2009ef00,0x200a033c,iVar11);
        *(undefined1 *)(unaff_r4 + 0xf) = 1;
        return;
      }
    }
    *(undefined1 *)(unaff_r4 + 0x10) = 0;
  }
  bVar14 = false;
  pcVar9 = (char *)(unaff_r4 + 0x328);
  puVar8 = (uint *)(unaff_r4 + 0x90);
  do {
    puVar1 = puVar8 + 2;
    if (*(uint *)(unaff_r4 + 100) <= puVar8[3] &&
        (uint)(*puVar1 <= *(uint *)(unaff_r4 + 0x60)) <= *(uint *)(unaff_r4 + 100) - puVar8[3]) {
      FUN_0c0103ac(*(undefined4 *)(unaff_r4 + 0x14),0);
      if (!bVar14) {
        FUN_0c0103ac(*(undefined4 *)(unaff_r4 + 0x14),0xc,1);
        FUN_0c0103ac(*(undefined4 *)(unaff_r4 + 0x14),0xd,1);
        FUN_0c0103ac(*(undefined4 *)(unaff_r4 + 0x14),0x12,1);
      }
      if (*pcVar9 != '\0') {
        FUN_0c0103ac(*(undefined4 *)(unaff_r4 + 0x14),10,0);
      }
      if (pcVar9[0x8c] != '\0') {
        FUN_0c0103ac(*(undefined4 *)(unaff_r4 + 0x14),0xb,0);
      }
      uVar4 = puVar8[3];
      *(uint *)(unaff_r4 + 0x60) = *puVar1;
      *(uint *)(unaff_r4 + 100) = uVar4;
      FUN_0c0103ac(*(undefined4 *)(unaff_r4 + 0x14),9);
      bVar14 = true;
    }
    pcVar9 = pcVar9 + 1;
    puVar8 = puVar1;
  } while (puVar1 != (uint *)(unaff_r4 + 0xa8));
  return;
}


