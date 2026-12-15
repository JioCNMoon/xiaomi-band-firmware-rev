// FUN_0c6ea26a @ 0xc6ea26a  (thumb)

void FUN_0c6ea26a(undefined4 *param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  
  uRam201099a1 = param_2;
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc74eb0,0x2cc74620,0x2cdd3f44);
    }
    else {
      FUN_0c6ea070(puVar1[1]);
      FUN_0ca4ef40(6,0,0x2cc74ecc,0x2cc74620,0x2cdd3f44);
      if (*(char *)(puVar1 + 3) != '\0') {
        FUN_0c280bc0(0x201099a8,0xc6e8c51,30000,0,30000,0);
        FUN_0c6e96d4();
      }
      FUN_0ca57f88(puVar1[1]);
      puVar1[1] = 0;
      FUN_0ca57f88(puVar1[2]);
      puVar1[2] = 0;
      FUN_0c88ebc8(*puVar1);
      FUN_0ca57f88(puVar1);
    }
    (*(code *)0x1c066089)(param_1);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc74e98,0x2cc74620,0x2cdd3f44);
  return;
}


