// FUN_0c1acec4 @ 0xc1acec4  (thumb)

void FUN_0c1acec4(int param_1,int param_2,uint *param_3,int *param_4,undefined8 *param_5)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  int iVar8;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint unaff_r4;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  bool bVar15;
  bool bVar16;
  undefined8 uVar17;
  uint uStack_38;
  uint uStack_34;
  uint *puStack_30;
  int iStack_2c;
  
  cVar2 = (char)param_3[2];
  if (param_2 < 0xc) {
    if (6 < param_2) {
LAB_0c1acf16:
      if (cVar2 == '\x03') {
        uStack_38 = *param_3;
        uStack_34 = param_3[1];
      }
      else {
        iVar8 = FUN_0c1b42c0(param_3,&uStack_38,0);
        if (iVar8 == 0) goto LAB_0c1acf70;
      }
      if ((char)param_4[2] == '\x03') {
        puStack_30 = (uint *)*param_4;
        iStack_2c = param_4[1];
      }
      else {
        iVar8 = FUN_0c1b42c0(param_4,&puStack_30,0);
        if (iVar8 == 0) {
LAB_0c1acf70:
          uVar12 = param_2 + 6U & 0xff;
          uVar11 = (byte)param_3[2] & 0xf;
          iVar8 = *(int *)(param_1 + 0x10);
          if (uVar11 == 5) goto LAB_0c1b2c84;
          if (uVar11 == 7) {
            iVar4 = *(int *)(*param_3 + 0xc);
            if (iVar4 != 0) goto LAB_0c1b2bec;
            goto LAB_0c1b2c1c;
          }
          iVar4 = *(int *)(iVar8 + uVar11 * 4 + 0x10c);
LAB_0c1b2bea:
          if (iVar4 == 0) {
LAB_0c1b2c1c:
            bVar1 = *(byte *)(iVar8 + 0x40);
            puVar5 = (undefined8 *)(iVar8 + 0x38);
          }
          else {
LAB_0c1b2bec:
            puVar5 = (undefined8 *)FUN_0c1b1eec(iVar4,*(undefined4 *)(iVar8 + (uVar12 + 0x2a) * 4));
            bVar1 = *(byte *)(puVar5 + 1);
          }
          if ((bVar1 & 0xf) != 0) {
FUN_0c1b2b4c:
            puVar7 = *(undefined8 **)(param_1 + 0xc);
            iVar8 = *(int *)(param_1 + 0x20);
            *puVar7 = *puVar5;
            *(undefined1 *)(puVar7 + 1) = *(undefined1 *)(puVar5 + 1);
            puVar7[2] = *(undefined8 *)param_3;
            *(char *)(puVar7 + 3) = (char)param_3[2];
            puVar7[4] = *(undefined8 *)param_4;
            *(char *)(puVar7 + 5) = (char)param_4[2];
            *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x30;
            if ((*(ushort *)(*(int *)(param_1 + 0x14) + 0x22) & 6) == 0) {
              FUN_0c1a6e7c();
            }
            else {
              FUN_0c1a7178(param_1,puVar7,1);
            }
            iVar4 = *(int *)(param_1 + 0xc);
            *(int *)(param_1 + 0xc) = iVar4 + -0x10;
            puVar10 = (undefined4 *)((int)param_5 + (*(int *)(param_1 + 0x20) - iVar8));
            uVar3 = *(undefined4 *)(iVar4 + -0xc);
            *puVar10 = *(undefined4 *)(iVar4 + -0x10);
            puVar10[1] = uVar3;
            *(undefined1 *)(puVar10 + 2) = *(undefined1 *)(iVar4 + -8);
            return;
          }
          iVar8 = *(int *)(param_1 + 0x10);
          uVar11 = *(byte *)(param_4 + 2) & 0xf;
          if (uVar11 == 5) goto LAB_0c1b2caa;
          if (uVar11 == 7) {
            iVar4 = *(int *)(*param_4 + 0xc);
            if (iVar4 != 0) goto LAB_0c1b2c42;
            goto LAB_0c1b2c94;
          }
          iVar4 = *(int *)(iVar8 + uVar11 * 4 + 0x10c);
          do {
            if (iVar4 == 0) {
LAB_0c1b2c94:
              puVar5 = (undefined8 *)(iVar8 + 0x38);
            }
            else {
LAB_0c1b2c42:
              puVar5 = (undefined8 *)
                       FUN_0c1b1eec(iVar4,*(undefined4 *)(iVar8 + (uVar12 + 0x2a) * 4));
            }
            if ((*(byte *)(puVar5 + 1) & 0xf) != 0) goto FUN_0c1b2b4c;
            if (uVar12 < 0x12) {
              if (0xc < uVar12) goto LAB_0c1b2c62;
            }
            else if (uVar12 == 0x13) goto LAB_0c1b2c62;
            FUN_0c1a61d8(param_1,param_3,param_4,0x2cbbd828);
            iVar8 = extraout_r1_00;
LAB_0c1b2caa:
            iVar4 = *(int *)(*param_4 + 0x18);
          } while( true );
        }
      }
      uVar17 = FUN_0c1acb90(param_1,param_2,uStack_38,uStack_34,puStack_30,iStack_2c);
      *param_5 = uVar17;
      *(undefined1 *)(param_5 + 1) = 3;
      return;
    }
    if (1 < param_2 - 4U) goto LAB_0c1acf8e;
    if (cVar2 == '\x13') {
      uVar17 = *(undefined8 *)param_3;
    }
    else {
      if (cVar2 != '\x03') goto LAB_0c1acf70;
      uVar17 = FUN_0ca9d3b0(*param_3,param_3[1]);
    }
    cVar2 = (char)param_4[2];
joined_r0x0c1acfa2:
    if (cVar2 != '\x13') {
      if (cVar2 != '\x03') goto LAB_0c1acf70;
      uVar3 = FUN_0ca9d3b0(*param_4,param_4[1]);
      goto LAB_0c1acfb4;
    }
  }
  else {
    if (param_2 == 0xd) goto LAB_0c1acf16;
LAB_0c1acf8e:
    if (cVar2 != '\x03') {
      if (cVar2 != '\x13') goto LAB_0c1acf70;
      cVar2 = (char)param_4[2];
      uVar17 = *(undefined8 *)param_3;
      goto joined_r0x0c1acfa2;
    }
    if ((char)param_4[2] == '\x03') {
      uVar17 = FUN_0c1acb90(param_1,param_2,*param_3,param_3[1],*param_4,param_4[1]);
      *(undefined1 *)(param_5 + 1) = 3;
      *param_5 = uVar17;
      return;
    }
    if ((char)param_4[2] != '\x13') goto LAB_0c1acf70;
    uVar17 = FUN_0ca9d3b0();
  }
  uVar3 = (undefined4)*(undefined8 *)param_4;
LAB_0c1acfb4:
  uVar17 = FUN_0c1acc48((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar3,param_1,param_2);
  *param_5 = uVar17;
  *(undefined1 *)(param_5 + 1) = 0x13;
  return;
LAB_0c1b2c62:
  if ((param_3[2] & 0xf) == 3) {
    uVar11 = *(byte *)(param_4 + 2) & 0xf;
    bVar16 = 2 < uVar11;
    bVar15 = uVar11 == 3;
    if (bVar15) goto LAB_0c1b2cb2;
  }
  FUN_0c1a61d8();
  iVar8 = extraout_r1;
LAB_0c1b2c84:
  iVar4 = *(int *)(*param_3 + 0x18);
  goto LAB_0c1b2bea;
LAB_0c1b2cb2:
  uVar17 = FUN_0c1a6210(param_1,param_3);
  uVar6 = (uint)uVar17;
  uVar12 = uVar11;
  uVar13 = unaff_r4;
  puVar14 = param_3;
  if (!bVar16 || bVar15) {
    if (0xbb < unaff_r4) goto LAB_0c1b2d10;
    puVar14 = *(uint **)(uVar6 + 0xc);
    uVar12 = *(uint *)(uVar6 + 0x10);
    param_4 = (int *)(uint)(byte)puVar14[-6];
    uVar13 = uVar6;
    uStack_38 = uVar11;
    uStack_34 = unaff_r4;
    puStack_30 = param_3;
    iStack_2c = param_1;
  }
  uVar11 = (uint)param_4 & 0xf;
  if (uVar11 == 5) goto LAB_0c1b2da8;
  if (uVar11 == 7) {
    iVar8 = *(int *)(puVar14[-8] + 0xc);
    if (iVar8 != 0) goto LAB_0c1b2cea;
    goto LAB_0c1b2d68;
  }
  iVar8 = *(int *)(uVar12 + uVar11 * 4 + 0x10c);
  while( true ) {
    if (iVar8 == 0) {
LAB_0c1b2d68:
      puVar10 = (undefined4 *)(uVar12 + 0x38);
      bVar1 = *(byte *)(uVar12 + 0x40);
    }
    else {
LAB_0c1b2cea:
      puVar10 = (undefined4 *)FUN_0c1b1eec(iVar8,*(undefined4 *)(uVar12 + 0x100));
      bVar1 = *(byte *)(puVar10 + 2);
    }
    if ((bVar1 & 0xf) != 0) break;
    iVar8 = *(int *)(uVar13 + 0x10);
    uVar11 = (byte)puVar14[-2] & 0xf;
    if (uVar11 == 5) {
      iVar4 = *(int *)(puVar14[-4] + 0x18);
LAB_0c1b2d8c:
      if (iVar4 != 0) goto LAB_0c1b2d8e;
LAB_0c1b2dc0:
      puVar10 = (undefined4 *)(iVar8 + 0x38);
    }
    else {
      if (uVar11 != 7) {
        iVar4 = *(int *)(iVar8 + uVar11 * 4 + 0x10c);
        goto LAB_0c1b2d8c;
      }
      iVar4 = *(int *)(puVar14[-4] + 0xc);
      if (iVar4 == 0) goto LAB_0c1b2dc0;
LAB_0c1b2d8e:
      puVar10 = (undefined4 *)FUN_0c1b1eec(iVar4,*(undefined4 *)(iVar8 + 0x100));
    }
    uVar12 = (uint)*(byte *)(puVar10 + 2) << 0x1c;
    if (uVar12 != 0) break;
    FUN_0c1a61bc(uVar13,puVar14 + -8,puVar14 + -4);
LAB_0c1b2da8:
    iVar8 = *(int *)(puVar14[-8] + 0x18);
  }
  puVar9 = *(undefined4 **)(uVar13 + 0xc);
  uVar17 = CONCAT44(puVar9,uVar13);
  param_1 = (int)(puVar14 + -8) - *(int *)(uVar13 + 0x20);
  uVar3 = puVar10[1];
  *puVar9 = *puVar10;
  puVar9[1] = uVar3;
  *(undefined1 *)(puVar9 + 2) = *(undefined1 *)(puVar10 + 2);
  param_4 = (int *)puVar14[-8];
  uVar11 = puVar14[-7];
LAB_0c1b2d10:
  iVar8 = (int)((ulonglong)uVar17 >> 0x20);
  *(int **)(iVar8 + 0x10) = param_4;
  *(uint *)(iVar8 + 0x14) = uVar11;
  *(char *)(iVar8 + 0x18) = (char)puVar14[-6];
  uVar11 = puVar14[-3];
  *(uint *)(iVar8 + 0x20) = puVar14[-4];
  *(uint *)(iVar8 + 0x24) = uVar11;
  *(char *)(iVar8 + 0x28) = (char)puVar14[-2];
  *(int *)(uVar13 + 0xc) = *(int *)(uVar13 + 0xc) + 0x30;
  if ((*(ushort *)(*(int *)(uVar13 + 0x14) + 0x22) & 6) == 0) {
    FUN_0c1a6e7c();
  }
  else {
    FUN_0c1a7178((int)uVar17,iVar8,1);
  }
  iVar8 = *(int *)(uVar13 + 0xc);
  *(int *)(uVar13 + 0xc) = iVar8 + -0x10;
  puVar10 = (undefined4 *)(*(int *)(uVar13 + 0x20) + param_1);
  uVar3 = *(undefined4 *)(iVar8 + -0xc);
  *puVar10 = *(undefined4 *)(iVar8 + -0x10);
  puVar10[1] = uVar3;
  *(undefined1 *)(puVar10 + 2) = *(undefined1 *)(iVar8 + -8);
  return;
}


