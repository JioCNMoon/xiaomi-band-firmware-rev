// FUN_0c65c3d4 @ 0xc65c3d4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c65c3d4(uint param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  
  if (param_1 == 0xf) {
    if (uRam201278bc != 0xf) {
      return;
    }
  }
  else if (param_1 == 0x13) {
    if (param_2[1] != -0x40) {
      uRam201278bc = 0xff;
      return;
    }
    if (uRam201278bc != 0x13) {
      return;
    }
  }
  else if (param_1 == 0xe) {
    if (((undefined4 *)*_FUN_0c65c458 != (undefined4 *)0x0) &&
       (pcVar1 = *(code **)*_FUN_0c65c458, pcVar1 != (code *)0x0)) {
      (*pcVar1)(param_2,0xe,param_3,pcVar1,param_4);
    }
    if (uRam201278bc != 0xe) {
      return;
    }
  }
  else if (uRam201278bc != param_1) {
    if (cRam2012790a == '\0') {
      return;
    }
    if (param_1 != 3) {
      return;
    }
  }
  uRam20127958 = *param_2;
  uRam201278bc = 0xff;
  FUN_0c660cf0(uRam201278c8);
  return;
}


