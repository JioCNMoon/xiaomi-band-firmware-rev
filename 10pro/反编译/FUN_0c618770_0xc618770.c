// FUN_0c618770 @ 0xc618770  (thumb)

int FUN_0c618770(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
                undefined4 param_7)

{
  int extraout_r1;
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  iVar2 = *param_4;
  if (param_3 < iVar2) {
    return param_2;
  }
  if (iVar2 < param_6 / 2) {
    param_6 = iVar2 * 2;
    if (param_6 < 4) {
      param_6 = 4;
    }
  }
  else if (param_6 <= iVar2) {
    FUN_0c611ff0(param_1,0x2cc050dc,param_7,param_6);
    return extraout_r1;
  }
  uVar6 = param_5 * iVar2;
  uVar1 = param_6 * param_5;
  puVar3 = *(undefined4 **)(param_1 + 0x10);
  iVar2 = (*(code *)*puVar3)(puVar3[1],param_2,uVar6);
  if (iVar2 == 0) {
    if (uVar1 != 0) {
      if ((uVar6 < uVar1) &&
         (puVar5 = *(undefined4 **)(param_1 + 0x10), (*(byte *)(puVar5 + 0x10) & 0xf) == 0)) {
        FUN_0c616b98(param_1,1);
        iVar2 = (*(code *)*puVar5)(puVar5[1],param_2,uVar6,uVar1);
        if (iVar2 != 0) goto LAB_0c6187b4;
      }
      iVar2 = FUN_0c61230c(param_1,4);
    }
    iVar4 = puVar3[3] - uVar6;
  }
  else {
LAB_0c6187b4:
    iVar4 = uVar1 + (puVar3[3] - uVar6);
  }
  puVar3[3] = iVar4;
  *param_4 = param_6;
  return iVar2;
}


