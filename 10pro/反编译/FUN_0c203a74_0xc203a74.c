// FUN_0c203a74 @ 0xc203a74  (thumb)

undefined4 FUN_0c203a74(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  code *in_r3;
  undefined4 uVar5;
  int iVar6;
  byte *pbVar7;
  undefined2 uVar8;
  int iVar9;
  uint uVar10;
  int unaff_r5;
  int unaff_r6;
  byte *pbVar11;
  byte *pbVar12;
  int unaff_r7;
  int *unaff_r8;
  bool bVar13;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  int iVar14;
  undefined8 uVar15;
  
  puVar1 = (undefined4 *)(*in_r3)();
  if (puVar1 == (undefined4 *)0x0) {
    iVar14 = *(int *)(unaff_r5 + 0x10);
    if (*(char *)(iVar14 + 0x88) != '\0') {
      return 0xffffffff;
    }
    *(undefined1 *)(iVar14 + 0x88) = 1;
    FUN_0c1cfd50();
    *(undefined1 *)(iVar14 + 0x88) = 0;
    if (*(code **)(iVar14 + 0xdc) == (code *)0x0) {
      return 0xffffffff;
    }
    (**(code **)(iVar14 + 0xdc))();
    return 0xffffffff;
  }
  *puVar1 = 1;
  puVar1[1] = 0x20;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *(undefined4 *)(unaff_r7 + 0x38) = unaff_r10;
  *(undefined4 *)(unaff_r7 + 0x3c) = unaff_r11;
  iVar14 = *unaff_r8;
  *(undefined4 **)(unaff_r7 + 0x14) = puVar1;
  *(undefined4 **)(unaff_r7 + 4) = puVar1;
  puVar1 = *(undefined4 **)(iVar14 + 0x10);
  pcVar4 = (code *)*puVar1;
  *(undefined8 *)(unaff_r7 + 0x30) = 0x100000000;
  *(int *)(unaff_r7 + 0x28) = iVar14;
  puVar1 = (undefined4 *)(*pcVar4)(puVar1 + 4,0x12);
  uVar5 = *(undefined4 *)(unaff_r7 + 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 1;
    puVar1[1] = 1;
    bVar13 = false;
    puVar1[2] = 0;
    puVar1[3] = 0;
    pbVar11 = (byte *)(unaff_r6 + 1);
    *(undefined4 **)(unaff_r7 + 0x2c) = puVar1;
LAB_0c203ac8:
    pbVar12 = pbVar11;
    if (pbVar11 < (byte *)unaff_r8[0xf]) {
      do {
        pbVar11 = pbVar12 + 1;
        uVar3 = (uint)*pbVar12;
        if ((uVar3 == 10) || (uVar3 == 0xd)) {
LAB_0c203c84:
          iVar2 = *(int *)(unaff_r7 + 0x14);
          goto LAB_0c203c86;
        }
        if (uVar3 == 0x2f) {
          if (bVar13) {
LAB_0c203af8:
            iVar9 = *(int *)(unaff_r7 + 0x18);
            pbVar12 = pbVar11;
            goto LAB_0c203afc;
          }
          goto LAB_0c203b26;
        }
        if (uVar3 == 0x5b) {
          iVar2 = *(int *)(unaff_r7 + 0x18);
          iVar6 = *(int *)(unaff_r7 + 0x1c);
          bVar13 = true;
        }
        else if (uVar3 == 0x5d) {
          iVar2 = *(int *)(unaff_r7 + 0x18);
          iVar6 = *(int *)(unaff_r7 + 0x1c);
          bVar13 = false;
        }
        else if (uVar3 == 0x5c) {
          iVar6 = *(int *)(unaff_r7 + 0x18);
          if (*(int *)(unaff_r7 + 0x1c) <= iVar6) {
            iVar2 = FUN_0c1d20bc(unaff_r7 + 0x10,iVar6 + 1,0x5c);
            if (iVar2 != 0) goto LAB_0c203b18;
            iVar6 = *(int *)(unaff_r7 + 0x18);
          }
          iVar2 = *(int *)(unaff_r7 + 0x14);
          iVar9 = iVar6 + 1;
          if (*(int *)(unaff_r7 + 0x20) == 0) {
            *(undefined1 *)(iVar6 + iVar2 + 0x10) = 0x5c;
          }
          else {
            *(undefined2 *)(iVar2 + (iVar6 + 8) * 2) = 0x5c;
          }
          uVar3 = (uint)pbVar12[1];
          *(int *)(unaff_r7 + 0x18) = iVar9;
          pbVar12 = pbVar12 + 2;
          if ((uVar3 == 10) || (uVar3 == 0xd)) {
LAB_0c203c86:
            *(int *)(unaff_r7 + 4) = iVar2;
            FUN_0c202220();
            uVar5 = *(undefined4 *)(unaff_r7 + 4);
            goto LAB_0c203c92;
          }
          if (uVar3 == 0) {
            if ((byte *)unaff_r8[0xf] <= pbVar12) goto LAB_0c203bac;
          }
          else if (0x7f < uVar3) {
            *(int *)(unaff_r7 + 4) = iVar2;
            uVar3 = FUN_0c21a42c(pbVar11,6,unaff_r7 + 0xc);
            iVar2 = *(int *)(unaff_r7 + 4);
            if (uVar3 < 0x110000) {
              pbVar11 = *(byte **)(unaff_r7 + 0xc);
              if (1 < uVar3 - 0x2028) goto FUN_0c203c04;
              goto LAB_0c203c86;
            }
            goto LAB_0c203e5c;
          }
LAB_0c203afc:
          iVar6 = *(int *)(unaff_r7 + 0x1c);
          iVar2 = iVar9;
          pbVar11 = pbVar12;
        }
        else {
          if (uVar3 < 0x80) goto LAB_0c203af8;
          uVar3 = FUN_0c21a42c(pbVar12,6,unaff_r7 + 0xc);
          if (0x10ffff < uVar3) {
            iVar2 = *(int *)(unaff_r7 + 0x14);
            goto LAB_0c203e5c;
          }
          pbVar11 = *(byte **)(unaff_r7 + 0xc);
          if (uVar3 - 0x2028 < 2) goto LAB_0c203c84;
          iVar9 = *(int *)(unaff_r7 + 0x18);
FUN_0c203c04:
          iVar6 = *(int *)(unaff_r7 + 0x1c);
          iVar2 = iVar9;
          if (0xffff < uVar3) {
            if ((iVar9 < iVar6) && (*(int *)(unaff_r7 + 0x20) != 0)) {
              iVar2 = iVar9 + 1;
              *(short *)(*(int *)(unaff_r7 + 0x14) + (iVar9 + 8) * 2) =
                   (short)(uVar3 - 0x10000 >> 10) + -0x2800;
              *(int *)(unaff_r7 + 0x18) = iVar2;
            }
            else {
              iVar2 = ActStrView(unaff_r7 + 0x10);
              if (iVar2 != 0) goto LAB_0c203b18;
              iVar2 = *(int *)(unaff_r7 + 0x18);
              iVar6 = *(int *)(unaff_r7 + 0x1c);
            }
            uVar3 = (uVar3 & 0x3ff) + 0xdc00;
          }
        }
        if (iVar6 <= iVar2) goto LAB_0c203b0c;
        if (*(int *)(unaff_r7 + 0x20) == 0) goto code_r0x0c203b08;
        *(short *)(*(int *)(unaff_r7 + 0x14) + (iVar2 + 8) * 2) = (short)uVar3;
        pbVar7 = (byte *)unaff_r8[0xf];
        *(int *)(unaff_r7 + 0x18) = iVar2 + 1;
        pbVar12 = pbVar11;
        if (pbVar7 <= pbVar11) break;
      } while( true );
    }
    iVar2 = *(int *)(unaff_r7 + 0x14);
LAB_0c203bac:
    *(int *)(unaff_r7 + 4) = iVar2;
    FUN_0c202220();
    unaff_r5 = *(int *)(unaff_r7 + 0x10);
    uVar5 = *(undefined4 *)(unaff_r7 + 4);
    goto LAB_0c203c94;
  }
  iVar2 = *(int *)(iVar14 + 0x10);
  if (*(char *)(iVar2 + 0x88) == '\0') {
    *(undefined1 *)(iVar2 + 0x88) = 1;
    *(undefined4 *)(unaff_r7 + 4) = uVar5;
    FUN_0c1cfd50(iVar14,0x2cb4f760);
    uVar5 = *(undefined4 *)(unaff_r7 + 4);
    *(undefined1 *)(iVar2 + 0x88) = 0;
    if (*(code **)(iVar2 + 0xdc) != (code *)0x0) {
      (**(code **)(iVar2 + 0xdc))(iVar14);
      uVar5 = *(undefined4 *)(unaff_r7 + 4);
    }
  }
LAB_0c203c94:
  (**(code **)(*(int *)(unaff_r5 + 0x10) + 4))(*(int *)(unaff_r5 + 0x10) + 0x10,uVar5);
  (**(code **)(*(int *)(iVar14 + 0x10) + 4))(*(int *)(iVar14 + 0x10) + 0x10,puVar1);
  return 0xffffffff;
LAB_0c203b26:
  *(byte **)(unaff_r7 + 0xc) = pbVar11 + 1;
  uVar3 = (uint)*pbVar11;
  if (uVar3 < 0x80) {
LAB_0c203cf0:
    if (-1 < (int)((*(uint *)(((int)uVar3 >> 5) * 4 + 0x2cce9f38) >> (uVar3 & 0x1f)) << 0x1f)) {
LAB_0c203b6c:
      unaff_r8[4] = -0x7c;
      uVar15 = FUN_0c1b636c(unaff_r7 + 0x10);
      *(undefined8 *)(unaff_r8 + 8) = uVar15;
      uVar15 = FUN_0c1b636c(unaff_r7 + 0x28);
      unaff_r8[0xe] = (int)pbVar11;
      *(undefined8 *)(unaff_r8 + 10) = uVar15;
      return 0;
    }
    iVar14 = *(int *)(unaff_r7 + 0x30);
    if (iVar14 < *(int *)(unaff_r7 + 0x34)) {
      if (*(int *)(unaff_r7 + 0x38) != 0) {
LAB_0c203d30:
        uVar3 = uVar3 & 0xffff;
        iVar2 = iVar14;
LAB_0c203d32:
        uVar8 = (undefined2)uVar3;
        iVar9 = *(int *)(unaff_r7 + 0x2c);
        goto LAB_0c203d34;
      }
LAB_0c203d0e:
      *(char *)(*(int *)(unaff_r7 + 0x2c) + iVar14 + 0x10) = (char)uVar3;
      *(int *)(unaff_r7 + 0x30) = iVar14 + 1;
    }
    else {
LAB_0c203d48:
      iVar14 = ActStrView(unaff_r7 + 0x28,uVar3);
      if (iVar14 != 0) goto LAB_0c203d54;
    }
  }
  else {
    uVar3 = FUN_0c21a42c(pbVar11,6,unaff_r7 + 0xc);
    if (0x10ffff < uVar3) {
      iVar2 = *(int *)(unaff_r7 + 0x14);
      iVar14 = *(int *)(unaff_r7 + 0x28);
      puVar1 = *(undefined4 **)(unaff_r7 + 0x2c);
LAB_0c203e5c:
      *(int *)(unaff_r7 + 4) = iVar2;
      FUN_0c202220();
      uVar5 = *(undefined4 *)(unaff_r7 + 4);
LAB_0c203c92:
      unaff_r5 = *(int *)(unaff_r7 + 0x10);
      goto LAB_0c203c94;
    }
    if (uVar3 < 0x80) goto LAB_0c203cf0;
    iVar14 = FUN_0c2193a8();
    if (iVar14 == 0) {
      if (uVar3 == 0x200c) {
        iVar2 = *(int *)(unaff_r7 + 0x30);
        if (iVar2 < *(int *)(unaff_r7 + 0x34)) {
LAB_0c203e12:
          if (*(int *)(unaff_r7 + 0x38) != 0) goto LAB_0c203d32;
        }
      }
      else {
        if (uVar3 != 0x200d) goto LAB_0c203b6c;
        iVar2 = *(int *)(unaff_r7 + 0x30);
        if (iVar2 < *(int *)(unaff_r7 + 0x34)) goto LAB_0c203e12;
      }
      goto LAB_0c203d48;
    }
    iVar14 = *(int *)(unaff_r7 + 0x30);
    iVar6 = *(int *)(unaff_r7 + 0x34);
    if (uVar3 < 0x10000) {
      if (iVar6 <= iVar14) goto LAB_0c203d48;
      if (*(int *)(unaff_r7 + 0x38) != 0) goto LAB_0c203d30;
      if (0xff < uVar3) goto LAB_0c203d48;
      goto LAB_0c203d0e;
    }
    uVar10 = uVar3 - 0x10000;
    if ((iVar6 <= iVar14) || (*(int *)(unaff_r7 + 0x38) == 0)) {
      iVar14 = ActStrView(unaff_r7 + 0x28);
      if (iVar14 == 0) {
        iVar14 = *(int *)(unaff_r7 + 0x30);
        uVar3 = (uVar3 & 0x3ff) + 0xdc00;
        if ((*(int *)(unaff_r7 + 0x34) <= iVar14) || (*(int *)(unaff_r7 + 0x38) == 0))
        goto LAB_0c203d48;
        goto LAB_0c203d30;
      }
LAB_0c203d54:
      iVar14 = *(int *)(unaff_r7 + 0x28);
      puVar1 = *(undefined4 **)(unaff_r7 + 0x2c);
      unaff_r5 = *(int *)(unaff_r7 + 0x10);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x14);
      goto LAB_0c203c94;
    }
    iVar2 = iVar14 + 1;
    iVar9 = *(int *)(unaff_r7 + 0x2c);
    uVar3 = (uVar3 & 0x3ff) + 0xdc00;
    *(short *)(iVar9 + (iVar14 + 8) * 2) = (short)(uVar10 >> 10) + -0x2800;
    *(int *)(unaff_r7 + 0x30) = iVar2;
    if (iVar6 <= iVar2) goto LAB_0c203d48;
    uVar8 = (undefined2)uVar3;
LAB_0c203d34:
    *(int *)(unaff_r7 + 0x30) = iVar2 + 1;
    *(undefined2 *)(iVar9 + (iVar2 + 8) * 2) = uVar8;
  }
  pbVar11 = *(byte **)(unaff_r7 + 0xc);
  goto LAB_0c203b26;
code_r0x0c203b08:
  if (uVar3 < 0x100) {
    *(char *)(*(int *)(unaff_r7 + 0x14) + iVar2 + 0x10) = (char)uVar3;
    *(int *)(unaff_r7 + 0x18) = iVar2 + 1;
    goto LAB_0c203ac8;
  }
LAB_0c203b0c:
  iVar2 = ActStrView(unaff_r7 + 0x10);
  if (iVar2 != 0) goto LAB_0c203b18;
  goto LAB_0c203ac8;
LAB_0c203b18:
  unaff_r5 = *(int *)(unaff_r7 + 0x10);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x14);
  goto LAB_0c203c94;
}


