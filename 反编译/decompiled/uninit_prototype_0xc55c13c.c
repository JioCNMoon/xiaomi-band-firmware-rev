/* uninit_prototype @ 0xc55c13c */

void uninit_prototype(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *unaff_r4;
  int iVar4;
  int *unaff_r6;
  int iVar5;
  int *piVar6;
  
  iVar2 = *unaff_r6;
  iVar3 = unaff_r6[1];
  iVar4 = unaff_r6[2];
  *param_2 = 0x10;
  param_2[1] = iVar3;
  param_2[2] = iVar4;
  param_2[3] = unaff_r6 + 3;
  iVar5 = *unaff_r4;
  piVar6 = unaff_r4 + 1;
  *(int **)(iVar3 + 0x38) = piVar6;
  *(undefined4 *)(iVar2 + 0x3c) = 0x11;
  *(char *)(iVar3 + 0x13) = (char)piVar6;
  uVar1 = *(undefined4 *)(iVar4 + 0x48);
  *(int **)(iVar5 + 0x30) = piVar6;
  *(undefined4 *)(iVar5 + 0x34) = uVar1;
  iVar2 = func_0x0c4c8264(uVar1,(uint)unaff_r4 >> 0x11);
  if (iVar2 != 7) {
    return;
  }
  func_0x0c9d98b4(0x290000);
  func_0x0c9dac10(*puRam0c55c18c,puRam0c55c18c[1],puRam0c55c18c[2]);
  return;
}

