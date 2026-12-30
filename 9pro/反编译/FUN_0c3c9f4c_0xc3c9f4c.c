// FUN_0c3c9f4c @ 0xc3c9f4c  (thumb)

void FUN_0c3c9f4c(int *param_1)

{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    switch(*(undefined1 *)((int)param_1 + 0x25)) {
    case 1:
    case 4:
      FUN_0c3c7040();
      FUN_0c3c7080(param_1);
      FUN_0c3c9da0(param_1);
      break;
    case 2:
    case 7:
      FUN_0c3c7040();
      piVar1 = param_1;
      do {
        if ((code *)piVar1[0xc] != (code *)0x0) {
          (*(code *)piVar1[0xc])(param_1,10,0);
          return;
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
      break;
    default:
      FUN_0c06b0e8(3,0x2c74ece9,0x2c74ea2c,0x2c7511b9);
      break;
    case 5:
      FUN_0c3c7040();
      FUN_0c3c7080(param_1);
      break;
    case 6:
      FUN_0c3c7040();
    }
  }
  return;
}


