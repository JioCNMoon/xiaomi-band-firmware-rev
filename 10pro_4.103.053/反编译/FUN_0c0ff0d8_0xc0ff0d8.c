// FUN_0c0ff0d8 @ 0xc0ff0d8  (thumb)

void FUN_0c0ff0d8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  int unaff_r5;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  uVar1 = *(undefined4 *)(unaff_r5 + 4);
  iVar2 = *(int *)(unaff_r5 + 8);
  puVar3 = *(undefined4 **)(unaff_r5 + 0xc);
  uVar4 = *(undefined4 *)(unaff_r5 + 0x10);
  *puVar3 = param_2;
  puVar3[1] = uVar1;
  puVar3[2] = unaff_r4;
  puVar3[3] = iVar2 + -0xc1;
  puVar3[4] = uVar4;
  return;
}


