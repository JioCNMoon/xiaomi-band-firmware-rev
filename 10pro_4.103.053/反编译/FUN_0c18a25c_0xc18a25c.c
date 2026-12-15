// FUN_0c18a25c @ 0xc18a25c  (thumb)

void FUN_0c18a25c(int param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  float fVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined4 uStack_90;
  float fStack_78;
  undefined4 uStack_74;
  float fStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined2 uStack_58;
  byte bStack_3c;
  byte bStack_2c;
  
  if ((int)((uint)*(byte *)(param_1 + 0x6c) << 0x1c) < 0) {
    return;
  }
  FUN_0c13fc14();
  iVar6 = FUN_0c17a228(*(undefined4 *)(param_1 + 0x34));
  iVar7 = FUN_0c17a228(param_3);
  iVar6 = FUN_0c17a358(*(undefined4 *)(param_1 + 0x34),iVar7 + iVar6 + 1);
  *(int *)(param_1 + 0x34) = iVar6;
  if (iVar6 == 0) {
    return;
  }
  if (param_2 == 0xffff) {
    param_2 = (*pcRam2cd86ae0)();
    iVar6 = *(int *)(param_1 + 0x34);
  }
  FUN_0c178580(iVar6,param_2,param_3);
  FUN_0c13fc14();
  iVar7 = *(int *)(param_1 + 0x34);
  uVar5 = FUN_0c1789c0(iVar7);
  iVar6 = *(int *)(param_1 + 0x34);
  if (iVar6 == iVar7) {
    if ((int)((uint)*(byte *)(param_1 + 0x6c) << 0x1c) < 0) goto LAB_0c189906;
    iVar6 = FUN_0c17a358(iVar7,uVar5);
    *(int *)(param_1 + 0x34) = iVar6;
    if (iVar6 == 0) {
      return;
    }
    FUN_0c178ab4(iVar6,iVar6);
  }
  else {
    if ((iVar6 != 0) && (bVar8 = *(byte *)(param_1 + 0x6c), (bVar8 & 8) == 0)) {
      FUN_0c17a334(iVar6);
      *(uint *)(param_1 + 0x34) = bVar8 & 8;
    }
LAB_0c189906:
    iVar6 = FUN_0c17a2c4(uVar5);
    *(int *)(param_1 + 0x34) = iVar6;
    if (iVar6 == 0) {
      return;
    }
    FUN_0c178ab4(iVar7,iVar6);
    *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) & 0xf7;
  }
  if (*(int *)(param_1 + 0x34) == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) | 0x80;
  FUN_0c13f5b8(param_1,&iStack_b0);
  iVar10 = iStack_a8 - iStack_b0;
  iVar6 = func_0x0c195d2c(param_1,0,0x5a);
  iStack_a0 = iVar6;
  iVar7 = func_0x0c195d2c(param_1,0,0x5c);
  iStack_a0 = iVar7;
  iVar4 = func_0x0c195d2c(param_1,0,0x5b);
  uVar12 = (((uint)*(byte *)(param_1 + 0x6c) << 0x1b) >> 0x1f) << 3;
  if ((int)((uint)*(byte *)(param_1 + 0x6c) << 0x1a) < 0) {
    uVar12 = uVar12 | 1;
  }
  iStack_a0 = iVar4;
  iStack_a0 = func_0x0c195d2c(param_1,0,1);
  if (((iStack_a0 == 0x200007d1) &&
      (iStack_a0 = func_0x0c195d2c(param_1,0,5), iStack_a0 == 0x1fffffff)) &&
     (-1 < (int)((uint)*(byte *)(param_1 + 0x33) << 0x1c))) {
    uVar12 = uVar12 | 2;
  }
  FUN_0c178108(&iStack_b8,*(undefined4 *)(param_1 + 0x34),iVar6,iVar4,iVar7,iVar10 + 1,uVar12);
  *(int *)(param_1 + 0x40) = iStack_b8;
  *(int *)(param_1 + 0x44) = iStack_b4;
  FUN_0c13f6c4(param_1);
  bVar8 = *(byte *)(param_1 + 0x6c) & 7;
  if (bVar8 == 2) {
    iVar4 = func_0x0c195d2c(param_1,0,99);
    iStack_a0 = iVar4;
    iVar7 = func_0x0c195d2c(param_1,0,100);
    iStack_a0 = iVar7;
    if (iVar7 == 0) {
      iVar7 = FUN_0c1726cc(0x28,300,10000);
    }
    FUN_0c1723e0(&iStack_a0);
    uStack_64 = 300;
    uStack_58 = 0xffff;
    uStack_5c = 300;
    if (iStack_b8 <= (iStack_a8 - iStack_b0) + 1) {
      iStack_a0 = param_1;
      FUN_0c172504(param_1,0x1c074781);
      *(undefined4 *)(param_1 + 100) = 0;
      iVar10 = (iStack_a4 - iStack_ac) + 1;
      if (iStack_b4 <= iVar10) goto LAB_0c1893c8;
      fStack_70 = (float)(longlong)((iVar10 - iStack_b4) - *(int *)(iVar6 + 0xc));
      uStack_74 = 0xcf000000;
      fStack_78 = 0.0;
      iStack_9c = 0x1c074769;
      iVar6 = FUN_0c17267c(param_1);
      fVar9 = fStack_70;
      if (iVar6 == 0) {
        if (0 < iStack_6c) {
          bStack_3c = bStack_3c & 0xfe;
          iStack_68 = 0;
        }
      }
      else {
        iVar10 = *(int *)(iVar6 + 0x38);
        if ((iVar10 < iStack_6c) &&
           (bStack_3c = bStack_3c & 0xfe, iStack_68 = iVar10,
           (int)((uint)*(byte *)(iVar6 + 0x74) << 0x1e) < 0)) {
          bStack_2c = bStack_2c | 2;
          fStack_70 = fStack_78;
          fStack_78 = fVar9;
        }
      }
      iStack_6c = iVar7;
      iStack_60 = iVar7;
      if (iVar4 != 0) {
LAB_0c18948e:
        bVar8 = *(byte *)(param_1 + 0x6c) & 7;
        if (bVar8 == 2) {
          if (iStack_68 < 1) {
            iStack_68 = *(int *)(iVar4 + 0x38);
          }
          uStack_58 = *(undefined2 *)(iVar4 + 0x48);
          uStack_5c = *(undefined4 *)(iVar4 + 0x44);
          uStack_90 = *(undefined4 *)(iVar4 + 0x10);
          uStack_64 = *(undefined4 *)(iVar4 + 0x3c);
        }
        else if (bVar8 == 3) {
          if (iStack_68 < 1) {
            iStack_68 = *(int *)(iVar4 + 0x38);
          }
          uStack_58 = *(undefined2 *)(iVar4 + 0x48);
          uStack_5c = *(undefined4 *)(iVar4 + 0x44);
          uStack_90 = *(undefined4 *)(iVar4 + 0x10);
        }
      }
LAB_0c1894c0:
      FUN_0c172428(&iStack_a0);
      goto LAB_0c1892a4;
    }
    iStack_a0 = param_1;
    uStack_bc = func_0x0c195d2c(param_1,0,0x27);
    uVar12 = uStack_bc & 0xff;
    if (uVar12 == 2) {
      uVar12 = FUN_0c1743e4(*(undefined4 *)(param_1 + 0x34));
    }
    iStack_b8 = ((iStack_a8 - iStack_b0) + 1) - iStack_b8;
    if (uVar12 == 1) {
      fStack_78 = (float)(longlong)iStack_b8;
      fStack_70 = 0.0;
    }
    else {
      fStack_78 = 0.0;
      fStack_70 = (float)(longlong)iStack_b8;
    }
    iStack_9c = 0x1c074781;
    uStack_74 = 0xcf000000;
    iVar6 = FUN_0c17267c(param_1);
    if (iVar6 == 0) {
      if (0 < iStack_6c) {
        bStack_3c = bStack_3c & 0xfe;
        iStack_68 = 0;
      }
    }
    else {
      iVar10 = *(int *)(iVar6 + 0x38);
      if ((iVar10 < iStack_6c) &&
         (bStack_3c = bStack_3c & 0xfe, iStack_68 = iVar10,
         (int)((uint)*(byte *)(iVar6 + 0x74) << 0x1e) < 0)) {
        fVar9 = fStack_78;
        bStack_2c = bStack_2c | 2;
        fStack_78 = fStack_70;
        fStack_70 = fVar9;
      }
    }
    iStack_6c = iVar7;
    iStack_60 = iVar7;
    if (iVar4 != 0) {
LAB_0c1893ae:
      bVar8 = *(byte *)(param_1 + 0x6c) & 7;
      if (bVar8 == 2) {
        if (iStack_68 < 1) {
          iStack_68 = *(int *)(iVar4 + 0x38);
        }
        uStack_58 = *(undefined2 *)(iVar4 + 0x48);
        uStack_5c = *(undefined4 *)(iVar4 + 0x44);
        uStack_90 = *(undefined4 *)(iVar4 + 0x10);
        uStack_64 = *(undefined4 *)(iVar4 + 0x3c);
      }
      else if (bVar8 == 3) {
        if (iStack_68 < 1) {
          iStack_68 = *(int *)(iVar4 + 0x38);
        }
        uStack_58 = *(undefined2 *)(iVar4 + 0x48);
        uStack_5c = *(undefined4 *)(iVar4 + 0x44);
        uStack_90 = *(undefined4 *)(iVar4 + 0x10);
      }
    }
  }
  else {
    if (bVar8 != 3) {
      if (bVar8 != 1) goto LAB_0c1892a4;
      if (((iStack_b4 <= (iStack_a4 - iStack_ac) + 1) || (iStack_b4 <= *(int *)(iVar6 + 0xc))) ||
         (uVar12 = (*pcRam2cd86ae0)(*(undefined4 *)(param_1 + 0x34)), uVar12 < 4)) {
        *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
        FUN_0c13fc14(param_1);
        return;
      }
      iVar10 = FUN_0c166b58(iVar6,0x2e);
      iStack_a0 = (iVar10 + iVar4) * -3 + (iStack_a8 - iStack_b0) + 1;
      iStack_9c = *(int *)(iVar6 + 0xc);
      iVar4 = (iStack_a4 - iStack_ac) + 1;
      iVar6 = iVar4 - (iVar7 + iStack_9c) * (iVar4 / (iVar7 + iStack_9c));
      if (iVar6 < iStack_9c) {
        iStack_9c = -iVar7;
      }
      iStack_9c = (iVar4 - iVar6) + iStack_9c;
      iVar6 = FUN_0c188e10(param_1,&iStack_a0,0);
      uVar12 = FUN_0c17a228(*(undefined4 *)(param_1 + 0x34));
      uStack_bc = (*pcRam2cd86ae8)(*(undefined4 *)(param_1 + 0x34),iVar6);
      pcVar1 = pcRam2cd86aec;
      uVar13 = uStack_bc + 3;
      if (uVar12 < uVar13) {
        do {
          (*pcVar1)(*(undefined4 *)(param_1 + 0x34),&uStack_bc);
          iVar6 = iVar6 + -1;
          uVar13 = uStack_bc + 3;
        } while (uVar12 < uVar13);
      }
      uVar3 = uStack_bc;
      pcVar2 = pcRam2cd86af8;
      pcVar1 = pcRam2cd86af0;
      uVar11 = 0;
      iVar7 = 4;
      do {
        iVar4 = (*pcVar2)(*(int *)(param_1 + 0x34) + uStack_bc);
        uVar11 = iVar4 + uVar11 & 0xff;
        (*pcVar1)(*(undefined4 *)(param_1 + 0x34),&uStack_bc);
        if (3 < uVar11) {
          iVar7 = *(int *)(param_1 + 0x34) + uVar3;
          if (-1 < (int)((uint)*(byte *)(param_1 + 0x6c) << 0x19)) goto LAB_0c18986e;
          goto LAB_0c189866;
        }
      } while ((uStack_bc <= uVar12) && (iVar7 = iVar7 + -1, iVar7 != 0));
      iVar7 = *(int *)(param_1 + 0x34) + uVar3;
      bVar8 = *(byte *)(param_1 + 0x6c);
      if ((bVar8 & 0x40) == 0) {
        *(uint *)(param_1 + 0x38) = bVar8 & 0x40;
        *(byte *)(param_1 + 0x6c) = bVar8 & 0xbf;
LAB_0c18975c:
        FUN_0c17a1e8(param_1 + 0x38,iVar7,uVar11);
      }
      else {
LAB_0c189866:
        if (*(int *)(param_1 + 0x38) != 0) {
          FUN_0c17a334();
        }
LAB_0c18986e:
        *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) & 0xbf;
        *(undefined4 *)(param_1 + 0x38) = 0;
        if (uVar11 < 5) goto LAB_0c18975c;
        iVar4 = FUN_0c17a2c4(uVar11 + 1);
        *(int *)(param_1 + 0x38) = iVar4;
        if (iVar4 == 0) {
          FUN_0c175ce8(3,0x2cbe1414,0x4c7,0x2cd8781c,0x2cbe1450);
          goto LAB_0c1892a4;
        }
        FUN_0c17a1e8(iVar4,iVar7,uVar11);
        *(undefined1 *)(*(int *)(param_1 + 0x38) + uVar11) = 0;
        *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) | 0x40;
      }
      *(undefined1 *)(*(int *)(param_1 + 0x34) + uVar3) = 0x2e;
      *(undefined1 *)(*(int *)(param_1 + 0x34) + uVar3 + 1) = 0x2e;
      *(undefined1 *)(*(int *)(param_1 + 0x34) + uVar3 + 2) = 0x2e;
      *(undefined1 *)(*(int *)(param_1 + 0x34) + uVar13) = 0;
      *(int *)(param_1 + 0x3c) = iVar6 + 3;
LAB_0c1892a4:
      FUN_0c13fc14(param_1);
      return;
    }
    iVar4 = func_0x0c195d2c(param_1,0,99);
    iStack_a0 = iVar4;
    iVar7 = func_0x0c195d2c(param_1,0,100);
    iStack_a0 = iVar7;
    if (iVar7 == 0) {
      iVar7 = FUN_0c1726cc(0x28,300,10000);
    }
    FUN_0c1723e0(&iStack_a0);
    uStack_58 = 0xffff;
    if (iStack_b8 <= (iStack_a8 - iStack_b0) + 1) {
      iStack_a0 = param_1;
      FUN_0c172504(param_1,0x1c074781);
      *(undefined4 *)(param_1 + 100) = 0;
      if (iStack_b4 <= (iStack_a4 - iStack_ac) + 1) goto LAB_0c1893c8;
      fStack_70 = (float)(longlong)(-*(int *)(iVar6 + 0xc) - iStack_b4);
      iStack_9c = 0x1c074769;
      fStack_78 = 0.0;
      uStack_74 = 0xcf000000;
      iStack_6c = iVar7;
      iVar6 = FUN_0c17267c(param_1);
      if (iVar6 != 0) {
        iVar6 = *(int *)(iVar6 + 0x38);
      }
      if (iVar4 != 0) goto LAB_0c18948e;
      if (iVar6 < iStack_6c) {
        bStack_3c = bStack_3c & 0xfe;
        iStack_68 = iVar6;
      }
      goto LAB_0c1894c0;
    }
    iStack_a0 = param_1;
    uStack_bc = func_0x0c195d2c(param_1,0,0x27);
    uVar12 = uStack_bc & 0xff;
    if (uVar12 == 2) {
      uVar12 = FUN_0c1743e4(*(undefined4 *)(param_1 + 0x34));
    }
    if (uVar12 == 1) {
      iVar6 = FUN_0c166b58(iVar6,0x20);
      fStack_70 = 0.0;
      fStack_78 = (float)(longlong)(iVar6 * -3 - iStack_b8);
    }
    else {
      iVar6 = FUN_0c166b58(iVar6,0x20);
      fStack_78 = 0.0;
      fStack_70 = (float)(longlong)(iVar6 * -3 - iStack_b8);
    }
    iStack_9c = 0x1c074781;
    uStack_74 = 0xcf000000;
    iStack_6c = iVar7;
    iVar6 = FUN_0c17267c(param_1);
    if (iVar6 != 0) {
      iVar6 = *(int *)(iVar6 + 0x38);
    }
    if (iVar4 != 0) goto LAB_0c1893ae;
    if (iVar6 < iStack_6c) {
      bStack_3c = bStack_3c & 0xfe;
      iStack_68 = iVar6;
    }
  }
  FUN_0c172428(&iStack_a0);
LAB_0c1893c8:
  FUN_0c172504(param_1,0x1c074769);
  *(undefined4 *)(param_1 + 0x68) = 0;
  FUN_0c13fc14(param_1);
  return;
}


