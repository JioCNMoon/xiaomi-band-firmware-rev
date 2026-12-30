// FUN_0c13e414 @ 0xc13e414  (thumb)

uint FUN_0c13e414(int param_1,int *param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *extraout_r1;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  uint uVar8;
  undefined8 uVar9;
  int iStack_88;
  int *piStack_84;
  undefined1 *puStack_80;
  int iStack_7c;
  int iStack_78;
  undefined1 auStack_74 [12];
  undefined4 uStack_68;
  int iStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  undefined1 *puStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  
  if (param_2 == (int *)0x0) {
    FUN_0c124180(0x2cb2b23c,0x86,0);
LAB_0c13e524:
    FUN_0c124180(0x2cb2b23c,0x8d,unaff_r6);
LAB_0c13e52e:
    FUN_0c124180(0x2cb2b23c,0x93);
    piVar4 = extraout_r1;
    param_3 = unaff_r5;
LAB_0c13e536:
    iVar2 = piVar4[8];
    uVar3 = piVar4[6];
    param_1 = unaff_r8;
LAB_0c13e53a:
    unaff_r9 = uVar3 - param_2[9];
    *(int *)(unaff_r6 + 0x38) = iVar2 + param_2[9];
    if (*(ushort *)(unaff_r6 + 0x78) <= unaff_r9) {
      unaff_r9 = (uint)*(ushort *)(unaff_r6 + 0x78);
    }
    unaff_r10 = param_2[5] + param_2[9];
    uVar1 = FUN_0c13f6b8(unaff_r6);
    iVar2 = FUN_0c139450(param_1,unaff_r10,unaff_r9,uVar1);
    if (0 < iVar2) {
      return param_3;
    }
LAB_0c13e56e:
    param_2[7] = iVar2;
  }
  else {
    unaff_r6 = *param_2;
    if (unaff_r6 == 0) goto LAB_0c13e524;
    unaff_r5 = param_3;
    if (*(int *)(unaff_r6 + 0x90) == 0) goto LAB_0c13e52e;
    if (*(int *)(unaff_r6 + 0x90) != param_1) {
      return param_3;
    }
    if ((param_3 & 9) != 9) {
      if ((param_3 & 0x12c0) != 0) {
        if ((int)(param_3 << 0x1c) < 0) goto LAB_0c13e5c6;
        if ((int)(param_3 << 0x1f) < 0) goto LAB_0c13e4a8;
LAB_0c13e4e8:
        if ((int)((uint)*(byte *)(unaff_r6 + 0x24) << 0x19) < 0) goto LAB_0c13e5b0;
        goto LAB_0c13e4f0;
      }
      if ((int)(param_3 << 0x1f) < 0) {
LAB_0c13e4a8:
        unaff_r9 = *(int *)(param_1 + 0x2c) + *(byte *)(*(int *)(param_1 + 0x2c) + 5) + 0xc;
        unaff_r10 = FUN_0c13eda4(unaff_r9 + 0x1c);
        iVar2 = param_2[8];
        uVar3 = param_2[6];
        uVar7 = unaff_r10 - iVar2;
        param_2[9] = uVar7;
        if (uVar3 <= uVar7) goto LAB_0c13e4f6;
        if ((uVar7 < (uint)param_2[7]) && ((param_3 & 2) == 0)) {
          uVar8 = *(byte *)(unaff_r9 + 0x21) & 3;
          uVar7 = 0;
          if (((((*(byte *)(unaff_r9 + 0x21) & 3) == 0) && (uVar7 = uVar8, param_2[10] == unaff_r10)
               ) && (*(short *)(unaff_r6 + 0x80) == (short)param_2[0xb])) &&
             (uVar7 = param_2[0xc] + 1U, 2 < (int)(param_2[0xc] + 1U))) {
            param_3 = param_3 | 8;
            uVar7 = uVar8;
          }
        }
        else {
          uVar7 = 0;
        }
        param_2[0xc] = uVar7;
        param_2[10] = unaff_r10;
        *(undefined2 *)(param_2 + 0xb) = *(undefined2 *)(unaff_r6 + 0x80);
        if (-1 < (int)(param_3 << 0x1c)) {
          if ((param_3 & 0x12c0) == 0) goto LAB_0c13e454;
          goto LAB_0c13e4e8;
        }
        goto LAB_0c13e53a;
      }
      piVar4 = param_2;
      unaff_r8 = param_1;
      if ((int)(param_3 << 0x1c) < 0) goto LAB_0c13e536;
LAB_0c13e454:
      if ((int)(param_3 << 0x1e) < 0) {
        return param_3;
      }
      uVar3 = param_2[7];
      if ((uint)param_2[6] <= uVar3) {
        return param_3;
      }
      uVar7 = param_2[6] - uVar3;
      unaff_r9 = (uint)*(ushort *)(unaff_r6 + 0x78);
      if (uVar7 <= *(ushort *)(unaff_r6 + 0x78)) {
        unaff_r9 = uVar7;
      }
      if ((uint)*(ushort *)(unaff_r6 + 0x80) <= (uVar3 - param_2[9]) + unaff_r9) {
        return param_3;
      }
      unaff_r10 = param_2[5] + uVar3;
      uVar1 = FUN_0c13f6b8(unaff_r6);
      iVar2 = FUN_0c139450(param_1,unaff_r10,unaff_r9,uVar1);
      if (0 < iVar2) {
        param_2[7] = param_2[7] + unaff_r9;
        return param_3;
      }
      goto LAB_0c13e56e;
    }
    FUN_0c124180(0x2cb2b23c,0xa0,0);
LAB_0c13e5b0:
    FUN_0c1404a8(unaff_r6,param_2[1],param_3);
LAB_0c13e4f0:
    param_2[7] = -0x6b;
  }
LAB_0c13e4f6:
  if (param_2[1] != 0) {
    *(undefined2 *)(param_2[1] + 0x14) = 0;
    *(undefined4 *)(param_2[1] + 0x10) = 0;
    *(undefined4 *)(param_2[1] + 0xc) = 0;
    *(undefined2 *)(unaff_r6 + 0x8c) = 0;
    FUN_0c1470d0(param_2 + 2);
    return param_3;
  }
  FUN_0c124180(0x2cb2b23c,0x195);
LAB_0c13e5c6:
  iVar6 = 0;
  uVar9 = FUN_0c124180(0x2cb2b23c,0xa2);
  uVar1 = (undefined4)((ulonglong)uVar9 >> 0x20);
  iVar2 = (int)uVar9;
  iStack_44 = (int)(short)&stack0xffffffe0;
  if (((iVar2 == 0) || (*(char *)(iVar2 + 1) != '\x01')) ||
     (iVar2 = *(int *)(iVar2 + 4), iVar2 == 0)) {
    uVar3 = 0xfffffff7;
  }
  else {
    if ((int)((uint)*(byte *)(iVar2 + 0x24) << 0x19) < 0) {
      uStack_40 = param_3;
      iStack_3c = unaff_r6;
      puStack_38 = &stack0xffffffe0;
      iStack_34 = param_1;
      uStack_30 = unaff_r9;
      iStack_2c = unaff_r10;
      FUN_0c141b40();
      if ((int)((uint)*(byte *)(iVar2 + 0x24) << 0x19) < 0) {
        func_0x0c4c8980(&iStack_7c,0,0x34);
        FUN_0c12a25c(auStack_74,0);
        iStack_7c = iVar2;
        uStack_68 = uVar1;
        iStack_64 = iVar6;
        if (iVar6 == 0) {
          FUN_0c14690c(auStack_74);
          truncated();
          return uStack_60;
        }
        iStack_78 = FUN_0c13923c(*(undefined4 *)(iVar2 + 0x90),iVar2 + 8,iVar2 + 0xc);
        if (iStack_78 == 0) {
          FUN_0c14690c(auStack_74);
          truncated();
          if (-1 < (int)uStack_60) {
            uStack_60 = 0xfffffff4;
          }
          return uStack_60;
        }
        uStack_5c = FUN_0c13eda4(iVar2 + 0x34);
        *(undefined2 *)(iVar2 + 0x8c) = 0;
        *(int **)(iStack_78 + 0x10) = &iStack_7c;
        *(undefined2 *)(iStack_78 + 0x14) = 0x12d9;
        *(undefined **)(iStack_78 + 0xc) = &UNK_0c1fe415;
        FUN_0c13c6d4(*(undefined4 *)(iVar2 + 0x90));
        do {
          iVar6 = iStack_58;
          puStack_80 = auStack_74;
          iStack_88 = iVar2;
          piStack_84 = &iStack_78;
          uVar1 = FUN_0c135444();
          FUN_0c1355c4(uVar1,&UNK_0c200639,&iStack_88);
          if (*(ushort *)(iVar2 + 0x1a) == 0) {
            iVar5 = -1;
          }
          else {
            iVar5 = (uint)*(ushort *)(iVar2 + 0x1a) * 100;
          }
          uVar3 = FUN_0c141b60(auStack_74,iVar5);
          uVar1 = FUN_0c135444();
          ExU(uVar1,0);
          if (uVar3 != 0xffffff92) goto LAB_0c13e70a;
        } while (iStack_58 != iVar6);
        uVar3 = 0xfffffff5;
LAB_0c13e70a:
        FUN_0c1392cc(*(undefined4 *)(iVar2 + 0x90),iStack_78,iVar2 + 8,iVar2 + 0xc);
        FUN_0c14690c(auStack_74);
        truncated();
        uVar7 = uVar3 & ~((int)(uStack_60 | ~uVar3) >> 0x20);
        if ((int)(uStack_60 | ~uVar3) < 0) {
          uVar7 = uStack_60;
        }
        return uVar7;
      }
      truncated();
    }
    uVar3 = 0xffffff95;
  }
  return uVar3;
}


