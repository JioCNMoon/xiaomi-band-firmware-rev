// FUN_0c226c18 @ 0xc226c18  (thumb)

undefined4
FUN_0c226c18(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,int *param_5,
            uint param_6,uint param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  int extraout_r1_00;
  int iVar4;
  ulonglong uVar5;
  
  if (param_2 == (int *)0x0) {
    if ((0xfffffff4 < param_6) && (iVar3 = *param_5, *param_5 = iVar3 + -1, iVar3 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
    }
    if (-1 < (int)(param_7 << 0x11)) {
      if ((param_7 & 0x8000) == 0) {
        return 0;
      }
      iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x8c);
      if (iVar3 == 0) {
        return 0;
      }
      if ((*(uint *)(iVar3 + 0x28) & 1) == 0) {
        return 0;
      }
    }
    FUN_0c22687c(param_1,0x2cbe22dc);
  }
  else {
    *param_2 = *param_2 + 1;
    uVar5 = FUN_0c21b9d8(param_1,1,param_2,0xffffffff,param_3,param_4,0x300000000,1,&param_5,2);
    iVar2 = (int)(uVar5 >> 0x20);
    piVar1 = (int *)uVar5;
    iVar4 = *param_2;
    *param_2 = iVar4 + -1;
    iVar3 = iVar2;
    if (iVar4 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar2,param_2,0xffffffff);
      iVar3 = extraout_r1_00;
    }
    if (0xfffffff4 < param_6) {
      iVar3 = *param_5 + -1;
      *param_5 = iVar3;
      if (iVar3 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
        iVar3 = extraout_r1;
      }
    }
    if (iVar2 != 6) {
      if ((0xfffffff4ffffffff < uVar5) && (iVar4 = *piVar1, *piVar1 = iVar4 + -1, iVar4 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar3,piVar1,iVar2);
      }
      return 1;
    }
  }
  return 0xffffffff;
}


