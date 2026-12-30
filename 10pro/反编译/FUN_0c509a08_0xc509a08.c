// FUN_0c509a08 @ 0xc509a08  (thumb)

void FUN_0c509a08(undefined4 param_1,int param_2)

{
  int *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *puVar1;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  
  do {
    FUN_0c9a40c8(param_1,param_2);
    puVar1 = unaff_r6;
    while( true ) {
      unaff_r8 = unaff_r8 + 1;
      unaff_r5 = unaff_r5 + 1;
      if (unaff_r9 == puVar1) {
        return;
      }
      unaff_r6 = puVar1 + 1;
      func_0x0c4c91b0(*puVar1,1);
      unaff_r4 = unaff_r4 + 1;
      if (0 < *unaff_r4) break;
      func_0x0c4c91b0(*unaff_r8,1);
      func_0x0c4c8960(*unaff_r5,1);
      puVar1 = unaff_r6;
    }
    func_0x0c4c8960();
    func_0x0c4c91b0(*unaff_r5,1);
    param_2 = *unaff_r4;
    param_1 = *unaff_r5;
  } while( true );
}


