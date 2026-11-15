/* notify_disk_space_insufficient @ 0xc88b3f8 */

undefined4 notify_disk_space_insufficient(void)

{
  int iVar1;
  int *piVar2;
  code *in_r3;
  int iVar3;
  int unaff_r4;
  int *unaff_r7;
  
  iVar1 = (*in_r3)();
  if (iVar1 != 0) {
    if (*(char *)(unaff_r4 + 0x264) != '\0') {
      iVar1 = *(int *)(unaff_r4 + 4);
      iVar3 = *(int *)(unaff_r4 + 0x25c);
      *unaff_r7 = iRam0c88b448;
      unaff_r7[1] = iVar3;
      unaff_r7[4] = (int)unaff_r7;
      func_0x0c88e3c8(iVar1 + 0x4c);
      piVar2 = (int *)unaff_r7[4];
      if (piVar2 == unaff_r7) {
        (**(code **)(*unaff_r7 + 0x10))();
      }
      else if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x14))();
      }
    }
    (**(code **)(**(int **)(unaff_r4 + 0x25c) + 0x38))(*(int **)(unaff_r4 + 0x25c),0);
  }
  return 0;
}

