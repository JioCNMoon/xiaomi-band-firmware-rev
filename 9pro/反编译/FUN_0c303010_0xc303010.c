// FUN_0c303010 @ 0xc303010  (thumb)

undefined4 FUN_0c303010(void)

{
  int iVar1;
  undefined1 in_r3;
  int *piVar2;
  int unaff_r5;
  
  *(undefined1 *)(unaff_r5 + 0xee) = in_r3;
  iVar1 = *(int *)(unaff_r5 + 0xe4);
  piVar2 = *(int **)(unaff_r5 + 0xe8);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  FUN_0c302580();
  FUN_0c070790();
  return 0;
}


