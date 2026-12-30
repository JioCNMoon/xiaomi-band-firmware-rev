// FUN_0c748c80 @ 0xc748c80  (thumb)

void FUN_0c748c80(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined2 *puVar1;
  undefined2 unaff_r6;
  int unaff_r7;
  undefined2 unaff_r9;
  
  *(undefined4 *)(param_4 + 8) = param_2;
  *(undefined4 *)(param_4 + 0xc) = param_3;
  *(undefined4 *)(unaff_r7 + 2) = 0x80011;
  *(undefined2 *)(unaff_r7 + 0xe) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  puVar1 = (undefined2 *)ctrl_data_init(0x2c);
  if (puVar1 == (undefined2 *)0x0) {
    FUN_0c748adc();
    status_init(*(undefined4 *)(unaff_r7 + 0x10));
  }
  else {
    *(undefined4 *)(puVar1 + 2) = 1;
    *puVar1 = unaff_r6;
    puVar1[1] = unaff_r9;
    puVar1[4] = 0;
    FUN_0c74a418(4);
    if (*(int *)(unaff_r7 + 0x10) != 0) {
      status_init();
    }
    if (*(int *)(unaff_r7 + 0x14) != 0) {
      status_init();
    }
    FUN_0c72a308(0x18,0x2cd9fa90);
  }
  FUN_0c72a308(0x18,0x2cd9fa24);
  return;
}


