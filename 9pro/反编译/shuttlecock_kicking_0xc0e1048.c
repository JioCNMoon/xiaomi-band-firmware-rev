// shuttlecock_kicking @ 0xc0e1048  (thumb)

undefined4 shuttlecock_kicking(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (undefined1 *)0x0) {
    uVar1 = 0;
  }
  else {
    *param_2 = (char)param_1;
    param_2[1] = 0;
    if (param_1 == 0) {
      uVar1 = 1;
      param_2[1] = uRam200ba51a;
    }
    else if (param_1 == 1) {
      param_2[1] = uRam200ba519;
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


