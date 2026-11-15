/* bool_val @ 0xc2fde94 */

undefined4 bool_val(void)

{
  int iVar1;
  int iVar2;
  undefined4 *in_r3;
  undefined4 unaff_r4;
  int iVar3;
  int iVar4;
  
  *in_r3 = unaff_r4;
  iVar1 = iRam0c2fdee0;
  iVar3 = 0;
  do {
    iVar4 = *(int *)(iVar1 + iVar3 * 8);
    if (iVar4 != 0) {
      if (*(code **)(iVar4 + 0x38) == (code *)0x0) {
        iVar2 = func_0x0c3042f8(3);
        if (iVar2 != 0) {
          func_0x0c130d74(3,uRam0c2fdee4,*(undefined4 *)(iVar4 + 4));
        }
      }
      else {
        (**(code **)(iVar4 + 0x38))();
      }
      *(undefined4 *)(iVar1 + iVar3 * 8) = 0;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x14);
  return 0;
}

