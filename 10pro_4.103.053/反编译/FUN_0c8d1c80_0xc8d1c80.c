// FUN_0c8d1c80 @ 0xc8d1c80  (thumb)

undefined4 FUN_0c8d1c80(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint unaff_r6;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iStack_30;
  
  if (*param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2cdff8b4);
LAB_0c8d1df4:
    uVar2 = FUN_0ca4ef40(3,0,0x2cccbea0,0x2cc66bd0,0x2cdff794,param_2);
    return uVar2;
  }
  iVar1 = FUN_0c8cad34(*(undefined4 *)(*param_1 + 4),(char)param_1[2],param_2);
  if (iVar1 == 0) goto LAB_0c8d1df4;
  if ((*(byte *)(iVar1 + 0xb) < 0x10) && (*(char *)(iVar1 + 0x3d) != '\0')) {
    iVar8 = param_1[3];
    if (iVar8 == 0) {
      iStack_30 = ps_record_2(1,0x1c);
      if (iStack_30 != 0) {
        *(undefined4 *)(iStack_30 + 4) = 1;
        iVar7 = 0;
        goto LAB_0c8d1cde;
      }
      FUN_0ca4ef40(3,0,0x2cccbed0,0x2cc66bd0,0x2cdff794);
      iVar1 = *param_1;
    }
    else {
      iVar7 = *(int *)(iVar8 + 4);
      iStack_30 = norflash_calib_magic_word_valid_3(iVar8,(iVar7 + 1) * 0x14 + 8);
      if (iStack_30 != 0) {
        *(int *)(iStack_30 + 4) = iVar7 + 1;
LAB_0c8d1cde:
        iVar8 = *(int *)(iVar1 + 0x34);
        if (iVar8 != 0) {
          iVar8 = *(int *)(iVar8 + iVar7 * 4);
        }
        iVar7 = iStack_30 + iVar7 * 0x14;
        *(int *)(iVar7 + 0xc) = iVar8;
        *(uint *)(iVar7 + 0x14) = (uint)*(byte *)(iVar1 + 0x44);
        *(int *)(iVar7 + 8) = param_2;
        uVar2 = ps_record_2(*(undefined1 *)(iVar1 + 0x44),4);
        *(undefined4 *)(iVar7 + 0x18) = uVar2;
        uVar11 = (uint)*(byte *)(iVar1 + 0x44);
        uVar10 = *(uint *)(iVar1 + 0x48);
        if (uVar11 != 0) {
          iVar8 = 0;
          uVar9 = uVar10;
          do {
            while( true ) {
              if (uVar10 + *(byte *)(iVar1 + 0x3c) <= uVar9) break;
              uVar2 = FUN_0ca4e878(uVar9);
              *(undefined4 *)(*(int *)(iVar7 + 0x18) + iVar8 * 4) = uVar2;
              FUN_0ca4ef40(6,0,0x2cccbf04,0x2cc66bd0,0x2cdff794,uVar2);
              iVar3 = func_0x0c5975d8(uVar9);
              uVar11 = (uint)*(byte *)(iVar1 + 0x44);
              iVar8 = iVar8 + 1;
              uVar9 = uVar9 + iVar3 + 1;
              if ((int)uVar11 <= iVar8) goto LAB_0c8d1d6c;
            }
            FUN_0ca4ef40(3,0,0x2cccbf1c,0x2cc66bd0,0x2cdff794,iVar8,uVar11,
                         (uint)*(byte *)(iVar1 + 0x3c),uVar9 - uVar10);
            uVar11 = (uint)*(byte *)(iVar1 + 0x44);
            iVar8 = iVar8 + 1;
          } while (iVar8 < (int)uVar11);
        }
LAB_0c8d1d6c:
        iVar1 = *param_1;
        param_1[3] = iStack_30;
        goto joined_r0x0c8d1d7a;
      }
      iVar1 = *param_1;
      param_1[3] = iVar8;
    }
    if (iVar1 == 0) {
      uVar2 = FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0);
      return uVar2;
    }
  }
  else {
    iVar1 = *param_1;
joined_r0x0c8d1d7a:
    if (iVar1 == 0) {
      uVar2 = FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2cdff894);
      return uVar2;
    }
  }
  puVar4 = *(undefined4 **)(iVar1 + 4);
  if (puVar4 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccca92c,0x2cc66bd0,0x2cdfec50);
  }
  else {
    iVar1 = FUN_0c8cb63c(*puVar4,param_2,&stack0xffffffe7);
    if (-1 < iVar1) {
      iVar1 = (unaff_r6 >> 0x18) + 1;
      piVar6 = (int *)puVar4[iVar1 * 2];
      while( true ) {
        if (puVar4 + iVar1 * 2 == piVar6) {
          return 0;
        }
        if (param_2 == piVar6[2]) break;
        piVar6 = (int *)*piVar6;
      }
      iVar1 = piVar6[3];
      piVar6[3] = iVar1 + -1;
      if (iVar1 + -1 != 0) {
        return 0;
      }
      piVar5 = (int *)piVar6[1];
      *(int **)(*piVar6 + 4) = piVar5;
      *piVar5 = *piVar6;
      *piVar6 = 0;
      piVar6[1] = 0;
      FUN_0c8cbbb0(unaff_r6 >> 0x18,piVar6[4]);
      FUN_0ca57f88(piVar6);
      return 0;
    }
  }
  return 0xffffffff;
}


