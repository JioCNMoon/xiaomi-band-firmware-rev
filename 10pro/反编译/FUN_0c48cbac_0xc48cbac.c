// FUN_0c48cbac @ 0xc48cbac  (thumb)

undefined1 FUN_0c48cbac(uint param_1)

{
  undefined1 uVar1;
  
  if (param_1 < 6) {
    switch(param_1) {
    case 1:
      uVar1 = puRam20111bf4[3];
      break;
    case 2:
      uVar1 = puRam20111bf4[2];
      break;
    case 3:
      uVar1 = puRam20111bf4[1];
      break;
    case 4:
      uVar1 = puRam20111bf4[4];
      break;
    case 5:
      uVar1 = puRam20111bf4[6];
      break;
    default:
      uVar1 = *puRam20111bf4;
    }
  }
  else if (param_1 == 7) {
    uVar1 = puRam20111bf4[5];
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


