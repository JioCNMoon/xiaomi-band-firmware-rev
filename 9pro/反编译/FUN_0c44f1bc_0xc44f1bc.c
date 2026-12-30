// FUN_0c44f1bc @ 0xc44f1bc  (thumb)

uint FUN_0c44f1bc(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = watch_spo2(param_1,0);
  watch_stress(param_1,0);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  return uVar1 & 0xff;
}


