// FUN_0c2c03bc @ 0xc2c03bc  (thumb)

undefined4
FUN_0c2c03bc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
  
  piVar8 = (int *)*param_1;
  iVar5 = *(int *)*piVar8;
  iVar7 = ((int *)*piVar8)[1];
  FUN_0c2cabd4(iVar5,1,0,0xffffffff,param_4);
  FUN_0c2cabd4(iVar5,0,0x2ccfdc64,6);
  if (param_1[10] == 0) {
    iVar3 = FUN_0c2cae38(iVar5);
  }
  else {
    iVar3 = 0;
  }
  if (iVar5 != 0) {
    if (*(int *)(iVar5 + 0xa4) << 0x19 < 0) {
      FUN_0c2be5c4(iVar5,0x2cb4f3dc);
    }
    else {
      FUN_0c2c9ca8(iVar5);
      FUN_0c2c390c(iVar5,iVar7);
    }
  }
  switch(param_1[10]) {
  case 0:
    if (((*(char *)(iVar7 + 0x19) == '\x03') || (*(char *)(iVar7 + 0x19) == '\0')) &&
       (*(char *)(iVar7 + 0x18) == '\b')) goto LAB_0c2c043c;
    break;
  case 1:
  case 2:
    if (((*(short *)(iVar7 + 0x18) == 0x408) && (*(int *)(iVar5 + 0x1b4) == 220000)) &&
       (piVar8[6] == 0x100)) goto LAB_0c2c043c;
    break;
  case 3:
    goto code_r0x0c2c04bc;
  case 4:
    if (((*(short *)(iVar7 + 0x18) == 0x608) && (*(int *)(iVar5 + 0x1b4) == 220000)) &&
       (piVar8[6] == 0xf4)) goto LAB_0c2c043c;
  }
  do {
    FUN_0c2be4d4(iVar5,0x2cb4f418);
code_r0x0c2c04bc:
  } while (((*(short *)(iVar7 + 0x18) != 0x208) || (*(int *)(iVar5 + 0x1b4) != 220000)) ||
          (piVar8[6] != 0xd8));
LAB_0c2c043c:
  iVar4 = param_1[1];
  iVar6 = param_1[2];
  if (iVar6 < 0) {
    iVar4 = (1 - piVar8[3]) * iVar6 + iVar4;
  }
  param_1[6] = iVar4;
  param_1[7] = iVar6;
  if (iVar3 != 0) {
    iVar3 = iVar3 + -1;
    if (-1 < iVar3) {
      iVar7 = piVar8[3];
      while (iVar7 != 0) {
        do {
          FUN_0c2bee58(iVar5,iVar4);
          iVar7 = iVar7 + -1;
          iVar4 = iVar4 + iVar6;
        } while (iVar7 != 0);
        bVar9 = iVar3 == 0;
        iVar3 = iVar3 + -1;
        if (bVar9) {
          return 1;
        }
        iVar4 = param_1[6];
        iVar7 = piVar8[3];
      }
    }
    return 1;
  }
  uVar1 = FUN_0c2be87c(iVar5,iVar7);
  uVar1 = FUN_0c2bea2c(iVar5,uVar1);
  param_1[5] = uVar1;
  uVar2 = FUN_0c2be81c(piVar8,&UNK_0c37f06d,param_1);
  param_1[5] = 0;
  FUN_0c2bea8c(iVar5,uVar1);
  return uVar2;
}


