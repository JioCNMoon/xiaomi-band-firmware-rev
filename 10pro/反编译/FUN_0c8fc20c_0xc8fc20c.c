// FUN_0c8fc20c @ 0xc8fc20c  (thumb)

void FUN_0c8fc20c(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar4;
  uint unaff_r9;
  int *piVar5;
  int iVar6;
  int unaff_r10;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  
  do {
    iVar1 = param_1 + unaff_r6 + *(int *)(param_2 + 0x78);
    uVar2 = unaff_r9 + 1;
    uVar11 = param_4 + unaff_r9;
    if ((bool)in_ZR || in_NG != in_OV) {
      if ((bool)in_ZR != false) goto LAB_0c8fc262;
    }
    else {
      iVar3 = *(int *)(unaff_r5 + 0x26c);
      piVar5 = (int *)(unaff_r8 + unaff_r9 * 4);
      *(int *)(unaff_r7 + 0x14) = unaff_r10;
      uVar8 = uVar2;
      do {
        uVar9 = uVar8 + 1;
        if ((uint)(iVar3 - unaff_r8 >> 2) <= uVar8) break;
        piVar5 = piVar5 + 1;
        iVar4 = *piVar5;
        iVar4 = *(int *)(iVar4 + 0xbc) + *(int *)(iVar4 + 0x74) + *(int *)(iVar4 + 0x78);
        if (iVar1 < iVar4) {
          iVar1 = iVar4;
        }
        uVar8 = uVar9;
      } while ((int)uVar9 < (int)uVar11);
      unaff_r10 = *(int *)(unaff_r7 + 0x14);
LAB_0c8fc262:
      iVar10 = 0;
      iVar4 = *(int *)(unaff_r7 + 4);
      iVar7 = *(int *)(unaff_r7 + 8);
      iVar3 = *unaff_r4;
      while( true ) {
        iVar6 = uVar2 * 0x10 + -0x10;
        *(int *)(iVar3 + iVar6) = unaff_r6 + unaff_r10;
        iVar3 = iVar3 + iVar6;
        *(int *)(iVar3 + 4) = *(int *)(param_2 + 0x7c) + iVar10;
        iVar6 = *(int *)(param_2 + 0xc0);
        if (iVar6 == 0) {
          iVar6 = *(int *)(unaff_r7 + 0x24);
        }
        *(int *)(iVar3 + 0xc) = iVar6;
        if (iVar4 == iVar1) {
          iVar6 = *(int *)(unaff_r7 + 0x1c);
        }
        else {
          iVar6 = (iVar1 - *(int *)(param_2 + 0x74)) - *(int *)(param_2 + 0x78);
        }
        *(int *)(iVar3 + 8) = iVar6;
        iVar3 = *unaff_r4;
        iVar10 = iVar10 + iVar7;
        unaff_r9 = uVar2;
        if (((uint)(unaff_r4[1] - iVar3 >> 4) <= uVar2) || (uVar2 == uVar11)) break;
        param_2 = *(int *)(*(int *)(unaff_r5 + 0x268) + uVar2 * 4);
        uVar2 = uVar2 + 1;
        unaff_r6 = *(int *)(param_2 + 0x74);
      }
    }
    iVar3 = *(int *)(unaff_r7 + 0x18) + 1;
    *(int *)(unaff_r7 + 0x18) = iVar3;
    unaff_r10 = unaff_r10 + iVar1;
    if (*(int *)(unaff_r7 + 0x10) == iVar3) {
      return;
    }
    unaff_r8 = *(int *)(unaff_r5 + 0x268);
    param_4 = *(int *)(unaff_r7 + 0xc);
    param_2 = *(int *)(unaff_r8 + unaff_r9 * 4);
    in_OV = SBORROW4(param_4,1);
    in_NG = param_4 + -1 < 0;
    in_ZR = param_4 == 1;
    unaff_r6 = *(int *)(param_2 + 0x74);
    param_1 = *(int *)(param_2 + 0xbc);
  } while( true );
}


