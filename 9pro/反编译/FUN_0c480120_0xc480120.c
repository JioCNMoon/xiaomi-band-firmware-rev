// FUN_0c480120 @ 0xc480120  (thumb)

void FUN_0c480120(undefined4 param_1,int param_2)

{
  uRam200bd27a = 0;
  if (param_2 == 2) {
    FUN_0c2fe1b4(param_1,0,1);
    FUN_0c06e82c(10000);
    FUN_0c2fe1b4(param_1,1);
    FUN_0c06e82c(10000);
    FUN_0c2fe1b4(param_1,0,0);
    FUN_0c06e82c(10000);
    FUN_0c2fe1b4(param_1,0,1);
    FUN_0c06e82c(10000);
    uRam200bd27a = 1;
  }
  else if (param_2 == 3) {
    FUN_0c2fe1b4(param_1,1,0);
    FUN_0c2fe1b4(param_1,0,0);
    FUN_0c06e82c(20000);
    FUN_0c2fe1b4(param_1,0,1);
    uRam200bd27a = 1;
    uRam200bd279 = 1;
  }
  else {
    if (param_2 == 1) {
      FUN_0c2fe1b4(param_1,1,0);
    }
    else {
      FUN_0c2fe1b4(param_1,1,0);
    }
    FUN_0c2fe1b4(param_1,0,param_2 == 1);
  }
  return;
}


