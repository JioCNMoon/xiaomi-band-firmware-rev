// FUN_0c1d2528 @ 0xc1d2528  (thumb)

bool FUN_0c1d2528(uint param_1)

{
  bool bVar1;
  
  if ((param_1 & 3) == 0) {
    if (param_1 == (param_1 / 100) * 100) {
      bVar1 = param_1 % 400 == 0;
    }
    else {
      bVar1 = true;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


