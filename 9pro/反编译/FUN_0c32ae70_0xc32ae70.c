//  @ 0xc32ae70  (thumb)

void FUN_0c32ae70(int param_1)

{
  undefined4 *puVar1;
  
  if (param_1 != 0) {
    func_0x0c310374(0x2c6f8104);
    func_0x0c31a0b8(0x1f,0);
    func_0x0c31a0b8(0x27,1);
    func_0x0c31a0b8(4);
    while( true ) {
      if (*(int *)(*piRam200d513c + 8) == 0) break;
      FUN_0c32ac3c();
    }
    while( true ) {
      if (*(int *)*piRam200d513c == 0) break;
      FUN_0c3293c0();
    }
    func_0x0c30e9e6((int *)*piRam200d513c + 4);
    func_0x0c30e9e6(*piRam200d513c + 0x18);
    while (puVar1 = (undefined4 *)func_0x0c30e9ca(*piRam200d513c + 0x38),
          puVar1 != (undefined4 *)0x0) {
      func_0x0c070790(*puVar1);
      func_0x0c070790(puVar1 + -1);
    }
    while( true ) {
      if (*(int *)(*piRam200d513c + 0x40) == 0) break;
      FUN_0c328dcc(*(int *)(*piRam200d513c + 0x40));
    }
    func_0x0c070790();
    func_0x0c30ed30(param_1);
    piRam200d513c = (int *)0x0;
  }
  return;
}


