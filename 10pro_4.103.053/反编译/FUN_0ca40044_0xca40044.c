// FUN_0ca40044 @ 0xca40044  (thumb)

undefined4 FUN_0ca40044(char *param_1,byte *param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int unaff_r9;
  
  if (param_1 == (char *)0x0) {
LAB_0ca4016c:
    uVar6 = 0x16;
LAB_0ca4016e:
    puVar5 = (undefined4 *)FUN_0ca40254();
    uVar4 = 0xffffffff;
    *puVar5 = uVar6;
  }
  else {
    if ((param_2 == (byte *)0x0) || (param_4 = (uint)*param_2, param_4 == 0)) {
      if (param_3 != 0) {
        puVar5 = *(undefined4 **)(iRam200b8060 + 0x74);
        if (puVar5 != (undefined4 *)0x0) {
          puVar5 = (undefined4 *)*puVar5;
        }
        if ((((param_1 != (char *)0x0) && (*param_1 != '\0')) &&
            (iVar8 = FUN_0ca4edf8(param_1,0x3d,param_3,*param_1,param_4), iVar8 == 0)) &&
           (puVar5 != (undefined4 *)0x0)) {
          FUN_0ca42594(puVar5 + 7);
          iVar8 = FUN_0ca3fed0(puVar5,param_1);
          if (-1 < iVar8) {
            FUN_0ca3ff24(puVar5);
          }
          FUN_0ca42720(puVar5 + 7);
          return 0;
        }
        puVar5 = (undefined4 *)FUN_0ca40254();
        *puVar5 = 0x16;
        return 0xffffffff;
      }
    }
    else if ((*(int **)(iRam200b8060 + 0x74) == (int *)0x0) ||
            (iVar8 = **(int **)(iRam200b8060 + 0x74), iVar8 == 0)) {
      FUN_0ca3dfe4(0x2ccfc788,0x6a,0);
LAB_0ca4015a:
      FUN_0ca42720(unaff_r9);
    }
    else {
      unaff_r9 = iVar8 + 0x1c;
      FUN_0ca42594(unaff_r9);
      if ((*(int *)(iVar8 + 0x418) != 0) && (iVar1 = FUN_0ca3fed0(iVar8,param_1), -1 < iVar1)) {
        if (param_3 == 0) goto LAB_0ca4015a;
        FUN_0ca3ff24(iVar8);
      }
      if (*(int *)(iVar8 + 0x420) == 0x7fffffff) {
        FUN_0ca3dfe4(0x2ccfc788,0x86,0);
        goto LAB_0ca4016c;
      }
      iVar1 = func_0x0cbbb1f8(param_1);
      iVar2 = func_0x0cbbb1f8(param_2);
      iVar2 = iVar2 + iVar1 + 2;
      iVar1 = FUN_0ca57fd4(iVar2);
      if (iVar1 == 0) {
LAB_0ca40182:
        FUN_0ca42720(unaff_r9);
        uVar6 = 0xc;
        goto LAB_0ca4016e;
      }
      iVar3 = *(int *)(iVar8 + 0x418);
      iVar7 = *(int *)(iVar8 + 0x420);
      if (iVar3 == 0) {
        iVar3 = FUN_0ca57fd4(0x18);
        if (iVar3 == 0) {
LAB_0ca4017c:
          FUN_0ca57f88(iVar1);
          goto LAB_0ca40182;
        }
        *(int *)(iVar8 + 0x418) = iVar3;
        *(undefined4 *)(iVar8 + 0x41c) = 6;
      }
      else if (*(int *)(iVar8 + 0x41c) + -1 <= iVar7) {
        iVar3 = norflash_calib_magic_word_valid_3(iVar3,(iVar7 + 6) * 4);
        if (iVar3 == 0) goto LAB_0ca4017c;
        *(int *)(iVar8 + 0x418) = iVar3;
        *(int *)(iVar8 + 0x41c) = iVar7 + 6;
      }
      *(int *)(iVar3 + iVar7 * 4) = iVar1;
      *(undefined4 *)(*(int *)(iVar8 + 0x418) + iVar7 * 4 + 4) = 0;
      *(int *)(iVar8 + 0x420) = iVar7 + 1;
      FUN_0ca46938(iVar1,iVar2,0x2ccfc7b4,param_1,param_2);
      FUN_0ca42720(unaff_r9);
    }
    uVar4 = 0;
  }
  return uVar4;
}


