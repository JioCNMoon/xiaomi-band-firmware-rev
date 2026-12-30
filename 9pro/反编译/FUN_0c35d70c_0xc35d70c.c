// FUN_0c35d70c @ 0xc35d70c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0c35d70c(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int unaff_r5;
  
  *param_1 = unaff_r5;
  param_1[1] = unaff_r5;
  param_1[2] = unaff_r5;
  param_1[3] = unaff_r5;
  param_1[4] = unaff_r5;
  *(char *)(param_1 + 5) = (char)unaff_r5;
  param_1[10] = param_4;
  puVar2 = (undefined4 *)FUN_0c4916d8(0x18);
  puVar2[3] = unaff_r5;
  puVar2[4] = unaff_r5;
  *puVar2 = &UNK_0c3db69d;
  uVar1 = _FUN_0c35d784;
  *(char *)(puVar2 + 2) = (char)unaff_r5;
  puVar2[1] = uVar1;
  puVar2[5] = unaff_r5;
  param_1[4] = (int)puVar2;
  piVar3 = (int *)FUN_0c4916d8(0x4c);
  *piVar3 = unaff_r5;
  piVar3[1] = (int)(piVar3 + 1);
  piVar3[2] = (int)(piVar3 + 1);
  piVar3[4] = (int)(piVar3 + 4);
  piVar3[5] = (int)(piVar3 + 4);
  piVar3[7] = (int)(piVar3 + 7);
  piVar3[8] = (int)(piVar3 + 7);
  piVar3[10] = (int)(piVar3 + 10);
  piVar3[0xb] = (int)(piVar3 + 10);
  piVar3[0xd] = (int)(piVar3 + 0xd);
  piVar3[0xe] = (int)(piVar3 + 0xd);
  piVar3[0x10] = (int)(piVar3 + 0x10);
  piVar3[0x11] = (int)(piVar3 + 0x10);
  piVar3[3] = unaff_r5;
  piVar3[6] = unaff_r5;
  piVar3[9] = unaff_r5;
  piVar3[0xc] = unaff_r5;
  piVar3[0xf] = unaff_r5;
  piVar3[0x12] = (int)param_1;
  *param_1 = (int)piVar3;
  return param_1;
}


