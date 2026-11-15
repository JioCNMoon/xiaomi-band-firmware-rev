// on_hidd_register_changed_callback @ 0xc211094  (thumb)

void on_hidd_register_changed_callback(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar3 = 0x2c68e968;
  }
  else {
    if (iRam200ba2a0 != 0) {
      if (*(int *)(param_1 + 4) != 0x2c67306c) {
        return;
      }
      cVar1 = *(char *)(*(int *)(param_1 + 0x18) + 8);
      if (cVar1 == '\0') {
        uVar3 = 0x2c697e74;
      }
      else {
        if (cVar1 != '\x02') {
          return;
        }
        uVar3 = 0x2c697e98;
      }
      uVar2 = 6;
      goto LAB_0c2110a2;
    }
    uVar3 = 0x2c697c42;
  }
  uVar2 = 3;
LAB_0c2110a2:
  func_0x0c06b0e8(uVar2,uVar3,0x2c697b8a,0x2c699155);
  return;
}


