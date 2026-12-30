// FUN_0c468bcc @ 0xc468bcc  (thumb)

void FUN_0c468bcc(undefined4 param_1,int param_2)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  if (*(int **)(param_2 + 0x240) == (int *)0x0) {
    FUN_0c1d97ec(3,0x2c74281b,0x7b,0x2c65e94f);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  iVar1 = (**(code **)(**(int **)(param_2 + 0x240) + 8))();
  if (iVar1 == 1) {
    iVar1 = unaff_r4 + 0x10;
  }
  else {
    iVar1 = (**(code **)(**(int **)(unaff_r5 + 0x240) + 8))();
    if (iVar1 != 2) {
      return;
    }
    iVar1 = unaff_r4 + 0x1c;
  }
  create_zoon_view(iVar1,unaff_r7 + 4);
  return;
}


