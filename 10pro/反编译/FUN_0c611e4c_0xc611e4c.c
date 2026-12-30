// FUN_0c611e4c @ 0xc611e4c  (thumb)

void FUN_0c611e4c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r5;
  int unaff_r6;
  
  do {
    if (param_3 == -0x80) {
      FUN_0c611788();
      FUN_0c61e548();
      if (*(int *)(unaff_r6 + 0x18) <= unaff_r5 + 1) {
        return;
      }
    }
    else {
      FUN_0c61e548();
      if (*(int *)(unaff_r6 + 0x18) <= unaff_r5 + 1) {
        return;
      }
    }
    unaff_r5 = unaff_r5 + 1;
    param_3 = (int)*(char *)(*(int *)(unaff_r6 + 0x40) + unaff_r5);
  } while( true );
}


