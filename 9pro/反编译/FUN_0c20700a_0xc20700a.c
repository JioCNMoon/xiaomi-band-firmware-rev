// FUN_0c20700a @ 0xc20700a  (thumb)

int FUN_0c20700a(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int in_r12;
  int in_lr;
  char in_ZR;
  
  *unaff_r5 = in_r3;
  if (((in_ZR == '\0') || (in_lr == (in_lr / 100) * 100)) && (in_lr != (in_lr / 400) * 400)) {
    iVar1 = *(int *)(unaff_r7 + (in_r12 + -1) * 4);
  }
  else {
    iVar1 = *(int *)(unaff_r7 + (in_r12 + -1) * 4 + 0x34);
  }
  return iVar1 + unaff_r6;
}


