// FUN_0c65bfa8 @ 0xc65bfa8  (thumb)

undefined4 FUN_0c65bfa8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  FUN_0c130d20(7,0x2cc17c50,0x2cd4fda4,param_4,param_4);
  if (puRam20127764 == (undefined4 *)0x0) {
    puRam20127764 = (undefined4 *)FUN_0c660c8c(0x38);
    if (puRam20127764 == (undefined4 *)0x0) {
      FUN_0c130d20(7,0x2cc17c6c,0x2cd4fda4);
      return 0;
    }
  }
  func_0x0c4c8980(puRam20127764,0,0x38);
  puVar1 = puRam20127764;
  *puRam20127764 = param_1;
  uRam2012773c = 0x6987;
  FUN_0c130d20(7,0x2cc17c60,0x2cd4fda4,puVar1,param_4);
  return 1;
}


