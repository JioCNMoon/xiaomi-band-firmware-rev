/* Tb @ 0xc0f9fb8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Tb(undefined4 param_1,int param_2)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r9;
  int in_r12;
  
  do {
    if (0xff < in_r12) {
      return -0x24;
    }
    func_0x0c12a910(param_2 + (int)unaff_r6,0x100 - unaff_r5,_DAT_0c0fa008,unaff_r9);
    iVar1 = func_0x0c0f9f84(*(undefined4 *)(unaff_r4 + 8));
    *(undefined1 *)((int)unaff_r6 + unaff_r5 + 8) = 0;
    if (iVar1 != 0) {
      return iVar1;
    }
    do {
      unaff_r4 = *(int *)(unaff_r4 + 4);
      if (unaff_r4 == 0) {
        return 0;
      }
      iVar1 = (*(code *)*unaff_r6)(unaff_r4);
      if (iVar1 != 0) {
        return iVar1;
      }
    } while (*(int *)(unaff_r4 + 8) == 0);
    unaff_r5 = func_0x0c4c8604();
    unaff_r9 = unaff_r4 + 0x1c;
    iVar1 = func_0x0c4c8604(unaff_r9);
    in_r12 = iVar1 + 1 + unaff_r5;
    param_2 = unaff_r5 + 8;
  } while( true );
}

