// FUN_0c2d6c00 @ 0xc2d6c00  (thumb)

undefined4 FUN_0c2d6c00(int param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte bVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iStack_48;
  int iStack_44;
  char cStack_3a;
  char cStack_39;
  undefined1 auStack_38 [20];
  
  iVar16 = *(int *)(param_2 + 0x38);
  cStack_3a = '\0';
  if (param_1 == 0) {
    iVar2 = FUN_0c2cc5d0(0x2cbf3720,1);
    if (iVar2 == 0) goto LAB_0c2d6cbe;
    iStack_44 = FUN_0ca46f2c(iVar2,0x2cc4f8ec);
    iStack_48 = iVar2;
    if (iStack_44 == 0) {
      FUN_0ca57f88(iVar2);
      return 1;
    }
  }
  else {
    iVar2 = func_0x0c597140(param_1,0x2cc47d74);
    if (iVar2 == 0) {
      iStack_44 = FUN_0ca47eb0();
    }
    else {
      iStack_44 = FUN_0ca46f2c(param_1,0x2cc4f8ec);
    }
    if (iStack_44 == 0) {
LAB_0c2d6cbe:
      iVar2 = 0;
      uVar7 = 1;
      goto LAB_0c2d6cc4;
    }
    iVar2 = 0;
    iStack_48 = param_1;
  }
  FUN_0c29e2c0(auStack_38,0xa00000);
  iVar15 = 0;
LAB_0c2d6c70:
  iVar3 = FUN_0c2d6b94(iStack_44,auStack_38,&cStack_39);
  if (iVar3 == 0) {
    uVar7 = 0;
  }
  else {
    pbVar4 = (byte *)FUN_0c29e4d4(auStack_38);
    iVar15 = iVar15 + 1;
    if (pbVar4 != (byte *)0x0) {
      bVar13 = *pbVar4;
      while (uVar14 = (uint)bVar13, uVar14 != 0) {
        if ((uVar14 != 0x20) && (4 < uVar14 - 9)) {
          uVar9 = uVar14 - 0x23 & 0xff;
          uVar10 = uVar14;
          pbVar8 = pbVar4;
          if ((0xc < uVar9) || (-1 < (int)((0x1081U >> uVar9) << 0x1f))) goto LAB_0c2d6cd8;
          break;
        }
        pbVar4 = pbVar4 + 1;
        bVar13 = *pbVar4;
      }
      goto LAB_0c2d6c68;
    }
LAB_0c2d6f6c:
    uVar7 = 1;
  }
  FUN_0c29e2d8(auStack_38);
  iVar16 = FUN_0ca47eb0(0);
  if (iStack_44 != iVar16) {
    FUN_0ca47014(iStack_44);
  }
  if (cStack_39 != '\0') {
    uVar7 = 1;
  }
LAB_0c2d6cc4:
  FUN_0ca57f88(iVar2);
  return uVar7;
LAB_0c2d6cd8:
  do {
    pbVar12 = pbVar8;
    if (uVar10 < 0xe) {
      if (8 < uVar10) {
LAB_0c2d6ce2:
        *pbVar12 = 0;
        break;
      }
    }
    else if ((uVar10 == 0x20) || ((uVar14 != 0x2d && ((uVar10 == 0x3d || (uVar10 == 0x3a))))))
    goto LAB_0c2d6ce2;
    uVar10 = (uint)pbVar12[1];
    pbVar8 = pbVar12 + 1;
  } while (uVar10 != 0);
  pbVar12 = pbVar12 + 1;
  uVar10 = (uint)*pbVar12;
  if (uVar10 != 0) {
LAB_0c2d6cec:
    if (((uVar10 == 0x20) || (uVar10 - 9 < 5)) ||
       ((uVar14 != 0x2d && ((uVar10 == 0x3d || (uVar10 == 0x3a)))))) goto LAB_0c2d6d04;
    if (uVar10 == 0x22) {
      pbVar8 = pbVar12 + 1;
      iVar5 = func_0x0c5975d8(pbVar8);
      pbVar11 = (byte *)FUN_0ca57fd4(iVar5 + 1);
      if (pbVar11 != (byte *)0x0) {
        bVar13 = pbVar12[1];
        pbVar12 = pbVar11;
        while (bVar13 != 0) {
          while( true ) {
            if (bVar13 == 0x22) goto LAB_0c2d6e28;
            if (bVar13 != 0x5c) break;
            bVar13 = pbVar8[1];
            if (bVar13 == 0) goto LAB_0c2d6e28;
            if (8 < (byte)(bVar13 + 0x92)) goto LAB_0c2d6eac;
            switch(bVar13) {
            case 0x6e:
              *pbVar12 = 10;
              bVar13 = pbVar8[2];
              break;
            case 0x72:
              bVar13 = 0xd;
            default:
LAB_0c2d6eac:
              *pbVar12 = bVar13;
              bVar13 = pbVar8[2];
              break;
            case 0x74:
              *pbVar12 = 9;
              bVar13 = pbVar8[2];
              break;
            case 0x76:
              *pbVar12 = 0xb;
              bVar13 = pbVar8[2];
            }
            pbVar12 = pbVar12 + 1;
            pbVar8 = pbVar8 + 2;
            if (bVar13 == 0) goto LAB_0c2d6e28;
          }
          *pbVar12 = bVar13;
          pbVar1 = pbVar8 + 1;
          pbVar8 = pbVar8 + 1;
          pbVar12 = pbVar12 + 1;
          bVar13 = *pbVar1;
        }
LAB_0c2d6e28:
        *pbVar12 = 0;
        goto LAB_0c2d6e2c;
      }
      goto LAB_0c2d6f6c;
    }
    goto LAB_0c2d6d0c;
  }
LAB_0c2d6d50:
  iVar5 = FUN_0c2ce40c(pbVar4,0,0,&cStack_3a,param_2,iVar16);
  iVar16 = *(int *)(param_2 + 0x38);
  if (iVar5 == 0) goto LAB_0c2d6c68;
  iVar3 = 0;
  pbVar11 = (byte *)0x0;
LAB_0c2d6d72:
  if (iVar5 == 0xf) {
    if ((*(int *)(iVar16 + 0x108) != 0) && (*(int *)(*(int *)(iVar16 + 0x108) + 4) != 0)) {
      iVar5 = FUN_0ca57fd4(0x310);
      *(int *)(iVar16 + 0x2c8) = iVar5;
      if (iVar5 == 0) {
        iVar5 = 0xe;
LAB_0c2d6e58:
        iVar6 = func_0x0c597140(iStack_48,0x2cc47d74);
        if (iVar6 == 0) {
          iStack_48 = 0x2cbefe14;
        }
        goto LAB_0c2d6e6c;
      }
      FUN_0c2cba60();
      *(int *)(*(int *)(iVar16 + 0x2c8) + 0x2c0) = param_2;
      iVar5 = *(int *)(iVar16 + 0x2c8);
      *(int *)(param_2 + 0x38) = iVar5;
      *(int *)(iVar5 + 0x2c4) = iVar16;
      iVar16 = *(int *)(iVar16 + 0x2c8);
    }
  }
  else {
    iVar6 = func_0x0c597140(iStack_48,0x2cc47d74);
    if (iVar6 == 0) {
      iStack_48 = 0x2cbefe14;
    }
    if (3 < iVar5 - 5U) {
LAB_0c2d6e6c:
      uVar7 = FUN_0c2d188c(iVar5);
      FUN_0c2d1c04(*(undefined4 *)(iVar16 + 0x2c0),0x2cbf3780,iStack_48,iVar15,pbVar4,uVar7);
    }
  }
LAB_0c2d6db0:
  if (iVar3 != 0) {
    FUN_0ca57f88(pbVar11);
  }
LAB_0c2d6c68:
  FUN_0c29e2f4(auStack_38);
  goto LAB_0c2d6c70;
LAB_0c2d6d04:
  pbVar12 = pbVar12 + 1;
  uVar10 = (uint)*pbVar12;
  if (uVar10 == 0) goto LAB_0c2d6d0c;
  goto LAB_0c2d6cec;
LAB_0c2d6d0c:
  bVar13 = *pbVar12;
  pbVar8 = pbVar12;
  if (bVar13 != 0) {
    do {
      if (bVar13 < 0xe) {
        if (8 < bVar13) {
LAB_0c2d6d1e:
          pbVar11 = pbVar8 + 1;
          *pbVar8 = 0;
          uVar14 = (uint)pbVar8[1];
          if (uVar14 == 0) goto LAB_0c2d6d4a;
          goto LAB_0c2d6d2a;
        }
      }
      else if (bVar13 == 0x20) goto LAB_0c2d6d1e;
      pbVar8 = pbVar8 + 1;
      bVar13 = *pbVar8;
    } while (bVar13 != 0);
    goto LAB_0c2d6dcc;
  }
  goto LAB_0c2d6d50;
LAB_0c2d6d2a:
  if ((uVar14 == 0x20) || (uVar14 - 9 < 5)) goto LAB_0c2d6dbe;
  if (uVar14 != 0x23) {
    FUN_0c2d1c04(*(undefined4 *)(iVar16 + 0x2c0),0x2cbf3728,iStack_48,iVar15,pbVar4);
  }
LAB_0c2d6d4a:
  bVar13 = *pbVar12;
  goto joined_r0x0c2d6dca;
LAB_0c2d6dbe:
  pbVar11 = pbVar11 + 1;
  uVar14 = (uint)*pbVar11;
  if (uVar14 == 0) goto code_r0x0c2d6dc6;
  goto LAB_0c2d6d2a;
code_r0x0c2d6dc6:
  bVar13 = *pbVar12;
joined_r0x0c2d6dca:
  if (bVar13 == 0) goto LAB_0c2d6d50;
LAB_0c2d6dcc:
  iVar3 = 0;
  pbVar11 = pbVar12;
LAB_0c2d6e2c:
  iVar5 = FUN_0c2ce40c(pbVar4,pbVar11,0,&cStack_3a,param_2,iVar16);
  iVar16 = *(int *)(param_2 + 0x38);
  if (iVar5 != 0) goto LAB_0c2d6d72;
  if ((*pbVar11 != 0) && (cStack_3a == '\0')) {
    iVar5 = 9;
    goto LAB_0c2d6e58;
  }
  goto LAB_0c2d6db0;
}


