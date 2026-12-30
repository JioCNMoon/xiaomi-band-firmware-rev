// FUN_0c1a2e1c @ 0xc1a2e1c  (thumb)

uint FUN_0c1a2e1c(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int *piVar5;
  char in_CY;
  
  if (in_CY != '\0') {
    param_4 = param_3;
  }
  if (param_4 < unaff_r6) {
LAB_0c1a2c0c:
    uVar4 = 0xffff9400;
  }
  else {
    param_4 = param_4 - unaff_r6;
    if ((int)param_4 < 0) {
      return param_4;
    }
    piVar5 = *(int **)(unaff_r4 + 0x48);
    uVar4 = *(int *)(unaff_r4 + 0xd4) - *(int *)(unaff_r4 + 200);
    if (piVar5 != (int *)0x0) {
      iVar3 = piVar5[0x15];
      if (iVar3 == 0) goto LAB_0c1a2c0c;
      bVar1 = *(byte *)(iVar3 + 1);
      if (bVar1 < 9) {
        if (5 < bVar1) goto LAB_0c1a2ea4;
        if (bVar1 != 2) goto LAB_0c1a2c0c;
        iVar3 = piVar5[3] + *(int *)(iVar3 + 0x14) * 2;
      }
      else {
        if (bVar1 != 0xb) goto LAB_0c1a2c0c;
LAB_0c1a2ea4:
        iVar3 = *piVar5;
      }
      if (*(char *)((int)piVar5 + 0xdd) != '\0') {
        iVar3 = iVar3 + 0x10;
      }
      uVar4 = uVar4 + iVar3;
    }
    if (-1 < (int)uVar4) {
      if (param_4 <= uVar4) {
        uVar4 = FUN_0c1a28c4();
        return uVar4;
      }
      uVar2 = unaff_r5 - unaff_r6;
      if (param_4 - uVar4 <= unaff_r5 - unaff_r6) {
        uVar2 = param_4 - uVar4;
      }
      uVar4 = uVar2 & (int)uVar2 >> 0x1f;
    }
  }
  return uVar4;
}


