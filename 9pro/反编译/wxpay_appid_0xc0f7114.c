// wxpay_appid @ 0xc0f7114  (thumb)

int wxpay_appid(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  
  iVar8 = *(int *)(param_1 + 0x40);
  if (iVar8 == 0) {
    iVar2 = -1;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x24);
    if ((iVar2 == 0) || (piVar7 = *(int **)(param_1 + 0x44), param_2 < *piVar7)) {
      iVar4 = -1;
      iVar2 = *(int *)(param_1 + 0x28);
    }
    else {
      uVar6 = iVar2 - 1;
      if (param_2 < piVar7[(iVar2 + 0x1fffffff) * 2]) {
        uVar3 = uVar6;
        uVar6 = 0;
        do {
          uVar1 = uVar3;
          uVar3 = uVar6;
          do {
            uVar6 = uVar3;
            if (uVar1 - 1 <= uVar6) goto LAB_0c0f7154;
            uVar3 = uVar6 + uVar1 >> 1;
          } while (piVar7[uVar3 * 2] <= param_2);
        } while( true );
      }
LAB_0c0f7154:
      iVar2 = piVar7[uVar6 * 2 + 1];
      iVar4 = piVar7[uVar6 * 2];
    }
    pcVar5 = (char *)(iVar4 + iVar8);
    while ((int)pcVar5 - iVar8 < param_2) {
      pcVar5 = pcVar5 + 1;
      iVar2 = iVar2 + *pcVar5;
    }
  }
  return iVar2;
}


