// FUN_0c33ab9c @ 0xc33ab9c  (thumb)

void FUN_0c33ab9c(undefined4 param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  
  do {
    (*param_4)(param_1);
    while( true ) {
      unaff_r4 = *(int *)(unaff_r4 + 4);
      if (unaff_r4 == unaff_r5) {
        return;
      }
      if ((*(int *)(unaff_r4 + 0xc) != 0) &&
         (param_4 = *(code **)(*(int *)(unaff_r4 + 0xc) + 0x58), param_4 != (code *)0x0)) break;
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        FUN_0c06b0e8(3);
      }
    }
    param_1 = *(undefined4 *)(unaff_r4 + 8);
  } while( true );
}


