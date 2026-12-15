// FUN_0c763884 @ 0xc763884  (thumb)

undefined4 FUN_0c763884(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(char *)(param_2 + 8) != 'K') {
    return 1;
  }
  uVar1 = FUN_0c763cec();
  switch(uVar1) {
  case 2:
    FUN_0c763ba8(1,0);
    break;
  case 3:
    FUN_0c763ba8(2,0);
    break;
  case 4:
    FUN_0c763ba8(3,0);
    break;
  case 0xb:
    FUN_0c763ba8(4,0);
    break;
  case 0xc:
    FUN_0c76602c();
  }
  return 1;
}


