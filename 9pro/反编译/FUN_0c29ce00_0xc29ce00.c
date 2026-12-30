// FUN_0c29ce00 @ 0xc29ce00  (thumb)

void FUN_0c29ce00(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  uint unaff_r5;
  int iVar3;
  char in_CY;
  
  if ((in_CY != '\0') && ((int)param_4 < param_1)) {
    uRam200a9fae = 1;
    return;
  }
  iVar3 = param_2 + (unaff_r5 >> 1);
  if ((param_1 <= (int)param_4) && ((int)param_4 < iVar3)) {
    uRam200a9fae = 2;
    return;
  }
  iVar1 = (unaff_r5 * 5) / 6 + param_2;
  if ((iVar3 <= (int)param_4) && ((int)param_4 < iVar1)) {
    uRam200a9fae = 3;
    return;
  }
  if ((iVar1 <= (int)param_4) && ((int)param_4 < (int)(param_2 + unaff_r5))) {
    uRam200a9fae = 4;
    return;
  }
  iVar3 = (uint)(unaff_r4 * 0x13) / 0x24 + unaff_r5;
  if (((int)(param_2 + unaff_r5) <= (int)param_4) && ((int)param_4 < iVar3)) {
    uRam200a9fae = 5;
    return;
  }
  iVar1 = (uint)(unaff_r4 * 7) / 0xc + unaff_r5;
  if ((int)param_4 < iVar3) {
    if ((int)param_4 < iVar1) goto LAB_0c29ce68;
  }
  else if ((int)param_4 < iVar1) {
    uRam200a9fae = 6;
    return;
  }
  if ((int)param_4 <= (int)(unaff_r5 + unaff_r4)) {
    uRam200a9fae = 7;
    return;
  }
LAB_0c29ce68:
  uVar2 = param_4;
  if (param_4 < param_3) {
    uVar2 = 7;
  }
  uRam200a9fae = (undefined2)uVar2;
  if (param_3 <= param_4) {
    uRam200a9fae = 0;
  }
  return;
}


