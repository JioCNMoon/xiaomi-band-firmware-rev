// FUN_0c023be8 @ 0xc023be8  (thumb)

int FUN_0c023be8(int param_1)

{
  int unaff_r4;
  int iVar1;
  undefined1 *unaff_r5;
  undefined1 *puVar2;
  int unaff_r7;
  
  do {
    if (param_1 != 0) {
      iVar1 = unaff_r4 * 0x100 + 2;
LAB_0c023bd0:
      FUN_0c0291b0(0);
      FUN_0c028cf6();
      return iVar1;
    }
    puVar2 = unaff_r5 + 4;
    iVar1 = FUN_0c0237f8(*unaff_r5,unaff_r5[3]);
    if (iVar1 != 0) {
      iVar1 = unaff_r4 * 0x100 + 3;
      goto LAB_0c023bd0;
    }
    unaff_r4 = unaff_r4 + 1;
    if (unaff_r4 == unaff_r7) {
      iVar1 = 0;
      goto LAB_0c023bd0;
    }
    iVar1 = FUN_0c023ab0(*puVar2,unaff_r5[5],1);
    if (iVar1 != 0) {
      iVar1 = unaff_r4 * 0x100 + 1;
      goto LAB_0c023bd0;
    }
    param_1 = FUN_0c0237dc(*puVar2,unaff_r5[6]);
    unaff_r5 = puVar2;
  } while( true );
}


