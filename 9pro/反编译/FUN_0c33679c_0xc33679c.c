//  @ 0xc33679c  (thumb)

void FUN_0c33679c(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined2 uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint uVar11;
  ushort uVar12;
  undefined4 *unaff_r4;
  undefined2 unaff_r6;
  uint uVar13;
  int iVar14;
  int unaff_r7;
  int unaff_r9;
  uint unaff_r10;
  bool bVar15;
  
  uVar4 = unaff_r4[2];
  *(undefined4 *)(unaff_r7 + 0xc) = param_4;
  iVar5 = func_0x0c469fd2(uVar4,unaff_r10 << 8 | 0xef,param_3 >> 2);
  if (iVar5 == 0) goto LAB_0c336562;
  if (unaff_r10 == 0x50) {
LAB_0c3367b6:
    if (unaff_r10 == 0x80) {
      uVar13 = *(byte *)(unaff_r9 + 2) & 0x3f;
      if ((*(int *)(unaff_r7 + 0x14) == 0) ||
         (-1 < (int)((*(byte *)((int)unaff_r4 + 0x15) ^ uVar13) << 0x1f))) {
        *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0xc);
        puVar9 = (undefined4 *)FUN_0c333fa0();
        goto LAB_0c3367dc;
      }
LAB_0c336a38:
      FUN_0c333e0e();
    }
    else {
      uVar13 = (uint)(*(byte *)(unaff_r9 + 2) >> 2);
      *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0xc);
      puVar9 = (undefined4 *)FUN_0c333ea8();
LAB_0c3367dc:
      uVar4 = *(undefined4 *)(unaff_r7 + 0xc);
      if (puVar9 == (undefined4 *)0x0) {
        if (*(int *)(unaff_r7 + 0x14) == 0) goto LAB_0c33683e;
        goto LAB_0c336a38;
      }
      *(uint *)(unaff_r7 + 0xc) = (uint)*(ushort *)(unaff_r4 + 4) + uVar13 * 0x10000;
      if (unaff_r10 == 0x90) {
        puVar7 = (undefined4 *)func_0x0c071170(0x10);
        if (*(int *)(unaff_r7 + 0x10) == 8) {
          *(undefined1 *)(puVar7 + 1) = *(undefined1 *)(unaff_r9 + 3);
          uVar11 = (uint)*(byte *)(unaff_r9 + 4);
          *(byte *)((int)puVar7 + 5) = *(byte *)(unaff_r9 + 4) & 3;
          *(byte *)((int)puVar7 + 6) = (byte)((uVar11 << 0x1d) >> 0x1f);
          *(byte *)((int)puVar7 + 7) = (byte)((uVar11 << 0x1c) >> 0x1f);
          *(byte *)(puVar7 + 2) = (byte)((uVar11 << 0x1a) >> 0x1e);
          *(byte *)((int)puVar7 + 9) = *(byte *)(unaff_r9 + 5) & 0x3f;
          *(undefined1 *)((int)puVar7 + 10) = *(undefined1 *)(unaff_r9 + 6);
          *(undefined1 *)((int)puVar7 + 0xb) = *(undefined1 *)(unaff_r9 + 7);
          *(ushort *)(puVar7 + 3) =
               (ushort)((*(ushort *)(unaff_r9 + 8) & 0xff) << 8) | *(ushort *)(unaff_r9 + 8) >> 8;
        }
        else {
          func_0x0c4349c0(puVar7,0,0x10);
        }
        *puVar7 = *(undefined4 *)(unaff_r7 + 0xc);
        if (*(int *)(unaff_r7 + 0x14) != 0) {
          *(undefined2 *)(puVar7 + 3) = 0x3f7f;
          iVar6 = FUN_0c331bb0();
          iVar14 = iVar6 + 4 + (uint)*(ushort *)(iVar6 + 2);
          *(byte *)(iVar14 + 5) = (byte)(uVar13 << 2) | 3;
          *(undefined1 *)(iVar14 + 6) = *(undefined1 *)(puVar7 + 1);
          *(byte *)(iVar14 + 7) =
               *(char *)((int)puVar7 + 7) << 3 | *(char *)((int)puVar7 + 6) << 2 |
               *(byte *)((int)puVar7 + 5) | *(char *)(puVar7 + 2) << 4;
          *(byte *)(iVar14 + 8) = *(byte *)((int)puVar7 + 9) & 0x3f;
          *(undefined1 *)(iVar14 + 9) = *(undefined1 *)((int)puVar7 + 10);
          *(undefined1 *)(iVar14 + 10) = *(undefined1 *)((int)puVar7 + 0xb);
          *(char *)(iVar14 + 0xb) = (char)*(undefined2 *)(puVar7 + 3);
          *(char *)(iVar14 + 0xc) = (char)((ushort)*(undefined2 *)(puVar7 + 3) >> 8);
          func_0x0c31a1a8(iVar6,*(undefined2 *)(unaff_r4 + 4));
        }
        if (*(int *)(unaff_r7 + 0x14) == 0) {
          uVar4 = 0xc;
        }
        else {
          uVar4 = 0xb;
        }
LAB_0c3369d6:
        FUN_0c331300(*puVar9,uVar4,puVar7);
      }
      else if (unaff_r10 == 0xe0) {
        *(undefined4 *)(unaff_r7 + 4) = uVar4;
        puVar7 = (undefined4 *)func_0x0c071170(8);
        *(uint *)(unaff_r7 + 8) = (uint)*(ushort *)((int)puVar9 + 10);
        *puVar7 = *(undefined4 *)(unaff_r7 + 0xc);
        bVar2 = *(byte *)(unaff_r9 + 3);
        iVar6 = *(int *)(unaff_r7 + 0x10);
        *(byte *)(puVar7 + 1) = bVar2;
        uVar12 = (ushort)*(undefined4 *)(unaff_r7 + 4);
        if (iVar6 == 3) {
          uVar12 = (ushort)*(byte *)(unaff_r9 + 4);
        }
        *(char *)((int)puVar7 + 5) = (char)uVar12;
        bVar15 = (int)((uint)bVar2 << 0x1e) < 0;
        if (bVar15) {
          uVar12 = *(ushort *)((int)puVar9 + 10);
        }
        iVar6 = *(int *)(unaff_r7 + 0x14);
        if (bVar15) {
          uVar12 = uVar12 | 0x20;
        }
        if (bVar15) {
          *(ushort *)((int)puVar9 + 10) = uVar12;
        }
        if (iVar6 == 0) {
          *(ushort *)((int)puVar9 + 10) = *(ushort *)((int)puVar9 + 10) | 4;
        }
        else {
          *(ushort *)((int)puVar9 + 10) = *(ushort *)((int)puVar9 + 10) | 0x18;
          FUN_0c331c72();
        }
        if (*(int *)(unaff_r7 + 0x14) == 0) {
          uVar4 = 10;
        }
        else {
          uVar4 = 9;
        }
        FUN_0c331300(*puVar9,uVar4,puVar7);
        if (((*(uint *)(unaff_r7 + 8) & 0x1e) != 0x1e) &&
           ((*(ushort *)((int)puVar9 + 10) & 0x1e) == 0x1e)) {
          FUN_0c336430();
          FUN_0c331798();
        }
      }
      else {
        if (unaff_r10 != 0x80) {
          puVar7 = (undefined4 *)func_0x0c071170(8);
          *puVar7 = *(undefined4 *)(unaff_r7 + 0xc);
          uVar3 = *(undefined1 *)(unaff_r9 + 3);
          iVar6 = *(int *)(unaff_r7 + 0x14);
          *(undefined1 *)(puVar7 + 1) = uVar3;
          if (iVar6 != 0) {
            iVar6 = FUN_0c331bb0();
            iVar14 = iVar6 + 4 + (uint)*(ushort *)(iVar6 + 2);
            *(byte *)(iVar14 + 5) = (byte)(uVar13 << 2) | 3;
            *(undefined1 *)(iVar14 + 6) = uVar3;
            func_0x0c31a1a8(iVar6,*(undefined2 *)(unaff_r4 + 4));
          }
          if (*(int *)(unaff_r7 + 0x14) == 0) {
            uVar4 = 0xe;
          }
          else {
            uVar4 = 0xd;
          }
          goto LAB_0c3369d6;
        }
        if (*(ushort *)(unaff_r9 + 6) < *(ushort *)(puVar9 + 3)) {
          *(ushort *)(puVar9 + 3) = *(ushort *)(unaff_r9 + 6);
        }
        *(ushort *)((int)puVar9 + 6) = (ushort)*(byte *)(unaff_r9 + 9);
        if (*(int *)(unaff_r7 + 0x14) == 0) {
          FUN_0c333fd4(puVar9,*(undefined2 *)(unaff_r4 + 4),*(undefined4 *)(unaff_r7 + 0x14));
        }
        else {
          FUN_0c331c10();
        }
      }
    }
LAB_0c33683e:
    if (iVar5 == 0) goto LAB_0c336562;
  }
  else {
    if (0x50 < unaff_r10) {
      if (unaff_r10 == 0x90) goto LAB_0c3367b6;
      if (0x90 < unaff_r10) {
        if (unaff_r10 != 0xa0) {
          bVar15 = unaff_r10 == 0xe0;
          goto LAB_0c3367b4;
        }
LAB_0c336c68:
        if (*(int *)(unaff_r7 + 0x14) == 0) goto LAB_0c336afe;
        for (puVar9 = (undefined4 *)*unaff_r4; puVar9 != (undefined4 *)0x0;
            puVar9 = (undefined4 *)puVar9[-2]) {
          piVar10 = (int *)func_0x0c071170(8);
          *(bool *)(piVar10 + 1) = unaff_r10 == 0xa0;
          *piVar10 = (uint)*(ushort *)(unaff_r4 + 4) + (uint)*(byte *)((int)puVar9 + 0xe) * 0x10000;
          FUN_0c331300(*puVar9,8,piVar10);
        }
        iVar6 = FUN_0c331bb0();
LAB_0c336c64:
        uVar1 = *(undefined2 *)(unaff_r4 + 4);
        goto LAB_0c336ab4;
      }
      if (unaff_r10 == 0x60) goto LAB_0c336c68;
      bVar15 = unaff_r10 == 0x80;
LAB_0c3367b4:
      if (!bVar15) goto LAB_0c336766;
      goto LAB_0c3367b6;
    }
    if (unaff_r10 != 0x10) {
      if (unaff_r10 != 0x20) {
LAB_0c336766:
        if (*(int *)(unaff_r7 + 0x14) != 0) {
          iVar6 = FUN_0c331bb0();
          *(byte *)((uint)*(ushort *)(iVar6 + 2) + iVar6 + 9) = (byte)unaff_r10 | 3;
          goto LAB_0c336c64;
        }
        goto LAB_0c336afe;
      }
      if (*(int *)(unaff_r7 + 0x14) == 0) {
        puVar9 = (undefined4 *)FUN_0c333ea8();
        if (puVar9 != (undefined4 *)0x0) {
          piVar10 = (int *)func_0x0c071170(*(int *)(unaff_r7 + 0x10) + 8);
          func_0x0c4349f0((int)piVar10 + 6);
          *(short *)(piVar10 + 1) = (short)*(undefined4 *)(unaff_r7 + 0x10);
          *piVar10 = (uint)*(byte *)(iVar5 + 8) + (uint)*(ushort *)(unaff_r4 + 4) * 0x10000;
          FUN_0c331300(*puVar9,7,piVar10);
        }
        goto LAB_0c336afe;
      }
      iVar6 = func_0x0c30eac0(unaff_r6,0x14);
      iVar14 = iVar6 + 4 + (uint)*(ushort *)(iVar6 + 2);
      func_0x0c4349f0(iVar14);
      puVar8 = (undefined1 *)FUN_0c331180(iVar14 + -1,*(undefined4 *)(unaff_r7 + 0x10));
      *puVar8 = 0x21;
      puVar8 = (undefined1 *)
               FUN_0c331180(puVar8 + -1,
                            (iVar14 - (int)(puVar8 + -1)) + *(int *)(unaff_r7 + 0x10) + -1 & 0xffff)
      ;
      *puVar8 = 0xef;
      puVar8[-1] = (byte)((*(byte *)((int)unaff_r4 + 0x15) & 1) << 1) | 1;
      uVar3 = FUN_0c331160(puVar8 + -1,2);
      *(undefined1 *)(iVar14 + *(int *)(unaff_r7 + 0x10)) = uVar3;
      *(short *)(iVar6 + 2) = *(short *)(iVar6 + 2) - ((short)iVar14 - (short)(puVar8 + -1));
      uVar1 = *(undefined2 *)(unaff_r4 + 4);
LAB_0c336ab4:
      func_0x0c31a1a8(iVar6,uVar1);
      goto LAB_0c33683e;
    }
    if ((*(int *)(iVar5 + 4) != 0x20ef) && (iVar5 = FUN_0c333ea8(), iVar5 != 0)) {
      FUN_0c3340ba();
    }
  }
LAB_0c336afe:
  FUN_0c331f98();
LAB_0c336562:
  func_0x0c070790();
  return;
}


