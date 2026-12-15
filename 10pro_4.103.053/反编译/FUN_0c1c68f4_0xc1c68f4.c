// FUN_0c1c68f4 @ 0xc1c68f4  (thumb)

undefined4 FUN_0c1c68f4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  piVar5 = param_1 + 8;
  FUN_0ca4584c(piVar5);
  if ((char)param_1[0x17] == '\0') {
    do {
      uVar4 = param_1[4];
      uVar1 = param_1[5];
      iVar3 = (param_1[6] + uVar4) - uVar1;
      if (*param_1 < 1) {
LAB_0c1c6956:
        FUN_0ca453e0(param_1 + 0xf,piVar5);
      }
      else {
        iVar2 = uVar1 - uVar4 * (uVar1 / uVar4);
        if (uVar4 < (uint)(iVar2 + iVar3)) {
          iVar3 = uVar4 - iVar2;
        }
        iVar3 = FUN_0ca28e80(*param_1,iVar2 + param_1[3],iVar3,param_1[3],param_4);
        if (iVar3 < 0) break;
        iVar2 = param_1[5];
        param_1[5] = iVar2 + iVar3;
        if (((iVar2 + iVar3 == param_1[4] + param_1[6]) || (*param_1 < 1)) || (iVar3 == 0))
        goto LAB_0c1c6956;
      }
    } while ((char)param_1[0x17] == '\0');
  }
  FUN_0ca458a8(piVar5);
  return 0;
}


