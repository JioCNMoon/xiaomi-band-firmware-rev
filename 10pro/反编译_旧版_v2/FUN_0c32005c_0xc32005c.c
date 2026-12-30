// FUN_0c32005c @ 0xc32005c  (FUN_0c3a2658)

void FUN_0c32005c(int param_1,uint param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  if (param_1 == 0) {
    func_0x0c130d20(3,0x2cb5fd28);
  }
  else {
    uRam20105504 = param_2 & 0xffff;
    if (cRam20105509 != '\0') {
      uVar1 = is_null();
      puVar2 = (undefined1 *)func_0x0c13903c(1);
      if (puVar2 == (undefined1 *)0x0) {
        func_0x0c130d20(3,0x2cb5fd08);
      }
      *puVar2 = uVar1;
      func_0x0c16520c(&UNK_0c3dd6b9,0);
      func_0x0c130d20(5,0x2cb5fd38);
      return;
    }
    uRam20105508 = is_null();
    func_0x0c130d20(5,0x2cb5fd50);
  }
  return;
}


