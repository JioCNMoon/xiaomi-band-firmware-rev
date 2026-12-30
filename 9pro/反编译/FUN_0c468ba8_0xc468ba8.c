// FUN_0c468ba8 @ 0xc468ba8  (thumb)

void FUN_0c468ba8(int param_1,int param_2)

{
  int iVar1;
  int iStack_14;
  
  iStack_14 = param_2;
  if (param_2 == 0) {
    FUN_0c1d97ec(3,0x2c74281b,0x7a,0x2c65e94f,0x2c681931,0x2c799111);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (*(int **)(param_2 + 0x240) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_2 + 0x240) + 8))();
    if (iVar1 == 1) {
      param_1 = param_1 + 0x10;
    }
    else {
      iVar1 = (**(code **)(**(int **)(param_2 + 0x240) + 8))();
      if (iVar1 != 2) {
        return;
      }
      param_1 = param_1 + 0x1c;
    }
    create_zoon_view(param_1,&iStack_14);
    return;
  }
  FUN_0c1d97ec(3,0x2c74281b,0x7b,0x2c65e94f,0x2c681931,0x2c74283a);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


