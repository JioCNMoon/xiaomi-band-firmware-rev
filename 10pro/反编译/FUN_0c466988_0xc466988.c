// FUN_0c466988 @ 0xc466988  (thumb)

void FUN_0c466988(undefined4 param_1)

{
  int unaff_r4;
  int unaff_r5;
  undefined4 *puVar1;
  
  FUN_0c130d20(param_1,0x2cb9dc0c,0x2cb9d7e0);
  puVar1 = *(undefined4 **)(unaff_r4 + 0x18);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd217a8);
    return;
  }
  if (unaff_r5 < 0x70) {
    func_0x0c4c84c8();
    if ((unaff_r5 == 0) || (cRam20110ed0 != '\0')) {
      cRam20110ed0 = 0;
      return;
    }
    func_0x0c4c9508();
    cRam20110ed0 = 1;
  }
  else {
    cRam20110ed0 = 0;
    func_0x0c4c84c8();
    FUN_0c9dab6c(*puVar1,puVar1[1]);
  }
  return;
}


