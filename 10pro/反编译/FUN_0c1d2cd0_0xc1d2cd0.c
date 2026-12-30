// FUN_0c1d2cd0 @ 0xc1d2cd0  (thumb)

undefined8 FUN_0c1d2cd0(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int *unaff_r4;
  uint uVar6;
  uint unaff_r6;
  int unaff_r7;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int unaff_r10;
  uint uVar11;
  bool bVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  longlong lVar15;
  
  lVar15 = CONCAT44(param_4,param_3);
  do {
    iVar5 = (int)lVar15;
    if (0x11 < param_2) {
      iVar10 = (int)((ulonglong)lVar15 >> 0x20) + 0x7ff8000c;
      iVar3 = FUN_0c67e3e0(iVar5,iVar10,iVar5,iVar10);
      if (iVar3 == 0) {
        iVar3 = FUN_0c67e390(iVar5,iVar10,0,0xc3e00000);
        if ((iVar3 == 0) && (iVar3 = FUN_0c67e3cc(iVar5,iVar10,0,0x43e00000), iVar3 == 0)) {
          uVar14 = _fusion_center_update_device(iVar5,iVar10);
          goto LAB_0c1d2b9e;
        }
LAB_0c1d2d0c:
        FUN_0c1cf28c();
      }
      else {
        uVar8 = unaff_r4[1] & 0x7fffffff;
        if (uVar8 == 0) {
          return CONCAT44(unaff_r6,unaff_r4);
        }
        uVar6 = 0;
LAB_0c1d2bcc:
        uVar11 = uVar6 * uVar8;
        puVar2 = *(undefined4 **)(unaff_r10 + 0x10);
        bVar1 = *(byte *)((int)unaff_r4 + 7) >> 7;
        uVar9 = (uint)bVar1;
        pcVar4 = (code *)*puVar2;
        *(int *)(unaff_r7 + 8) = unaff_r10;
        *(uint *)(unaff_r7 + 0x14) = uVar11;
        *(uint *)(unaff_r7 + 0x18) = uVar9;
        *(undefined4 *)(unaff_r7 + 0x10) = 0;
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        puVar2 = (undefined4 *)(*pcVar4)(puVar2 + 4,(uVar11 << uVar9) + (0x11 - uVar9));
        if (puVar2 != (undefined4 *)0x0) {
          puVar2[2] = 0;
          puVar2[3] = 0;
          *puVar2 = 1;
          uVar9 = puVar2[1] & 0x80000000 | uVar11 & 0x7fffffff;
          puVar2[1] = uVar9;
          *(byte *)((int)puVar2 + 7) = (byte)(uVar9 >> 0x18) & 0x7f | bVar1 << 7;
          *(undefined4 **)(unaff_r7 + 0xc) = puVar2;
          if (uVar8 != 1) {
            if (uVar6 != 0) {
              do {
                uVar6 = uVar6 - 1;
                FUN_0c1d22f4(unaff_r7 + 8);
              } while (uVar6 != 0);
            }
            goto LAB_0c1d2c44;
          }
          if (*(char *)((int)unaff_r4 + 7) < '\0') {
            uVar7 = *(ushort *)(unaff_r4 + 4);
          }
          else {
            uVar7 = (ushort)*(byte *)(unaff_r4 + 4);
          }
          break;
        }
        *(undefined4 *)(unaff_r7 + 4) = 0;
        FUN_0c1cfe3c();
        *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 4);
      }
      goto LAB_0c1d2ce0;
    }
    if ((lVar15 < 0x400000000) && (-1 < lVar15)) {
      uVar14 = (ulonglong)iVar5;
LAB_0c1d2b9e:
      uVar9 = (uint)(uVar14 >> 0x20);
      uVar6 = (uint)uVar14;
      if (uVar9 != 0 || uVar9 < (0x7fffffff < uVar6)) goto LAB_0c1d2d0c;
      uVar8 = unaff_r4[1] & 0x7fffffff;
      if (uVar8 == 0) {
        return CONCAT44(unaff_r6,unaff_r4);
      }
      if (uVar6 == 1) {
        return CONCAT44(unaff_r6,unaff_r4);
      }
      lVar15 = (ulonglong)uVar8 * (uVar14 & 0xffffffff);
      if ((int)(uVar8 * uVar9 + (int)((ulonglong)lVar15 >> 0x20)) <
          (int)(uint)((uint)lVar15 < 0x40000000)) goto LAB_0c1d2bcc;
      FUN_0c1cfd50();
      goto LAB_0c1d2ce0;
    }
    lVar15 = FUN_0c1c4fdc();
    iVar5 = (int)((ulonglong)lVar15 >> 0x20);
    param_2 = iVar5 + 0xb;
    if (iVar5 == 6) {
LAB_0c1d2ce0:
      if ((0xfffffff4 < unaff_r6) && (iVar5 = *unaff_r4, *unaff_r4 = iVar5 + -1, iVar5 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r10 + 0x10));
      }
      return 0x600000000;
    }
  } while( true );
LAB_0c1d2d2a:
  bVar12 = uVar6 == 0;
  uVar6 = uVar6 - 1;
  if (bVar12) goto LAB_0c1d2c44;
  iVar5 = *(int *)(unaff_r7 + 0x10);
  if (iVar5 < *(int *)(unaff_r7 + 0x14)) {
    if (*(int *)(unaff_r7 + 0x18) != 0) {
      *(int *)(unaff_r7 + 0x10) = iVar5 + 1;
      *(ushort *)(*(int *)(unaff_r7 + 0xc) + (iVar5 + 8) * 2) = uVar7;
      goto LAB_0c1d2d2a;
    }
    if (uVar7 < 0x100) {
      *(int *)(unaff_r7 + 0x10) = iVar5 + 1;
      *(char *)(*(int *)(unaff_r7 + 0xc) + iVar5 + 0x10) = (char)uVar7;
      goto LAB_0c1d2d2a;
    }
  }
  iVar5 = ActStrView(unaff_r7 + 8,uVar7);
  if (iVar5 != 0) {
LAB_0c1d2c44:
    if ((0xfffffff4 < unaff_r6) && (iVar5 = *unaff_r4, *unaff_r4 = iVar5 + -1, iVar5 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r10 + 0x10));
    }
    uVar13 = FUN_0c1b636c(unaff_r7 + 8);
    return uVar13;
  }
  goto LAB_0c1d2d2a;
}


