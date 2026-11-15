/* moduleName @ 0xc8a8f18 */

undefined4 moduleName(void)

{
  int iVar1;
  int *in_r3;
  int *unaff_r4;
  int unaff_r5;
  
  iVar1 = (**(code **)(*in_r3 + 8))(in_r3);
  unaff_r4[6] = iVar1;
  unaff_r4[1] = unaff_r5 + 0x260;
  iVar1 = *(int *)(unaff_r5 + 0x260);
  *unaff_r4 = iVar1;
  *(int **)(iVar1 + 4) = unaff_r4;
  *(int **)(unaff_r5 + 0x260) = unaff_r4;
  *(int *)(unaff_r5 + 0x268) = *(int *)(unaff_r5 + 0x268) + 1;
  return 0;
}

