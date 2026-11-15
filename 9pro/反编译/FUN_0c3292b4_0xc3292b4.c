//  @ 0xc3292b4  (thumb)

void FUN_0c3292b4(uint *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  
  func_0x0c30ea04(*piRam200d513c + 0x28,param_1);
  bVar1 = *(byte *)((int)param_1 + 10);
  if ((bVar1 & 1) == 0) {
    puVar2 = puRam200d5358;
    if (*param_1 != 0) {
      func_0x0c30ebf8();
      *param_1 = bVar1 & 1;
      puVar2 = puRam200d5358;
    }
  }
  else {
    func_0x0c070790();
    puVar2 = puRam200d5358;
  }
  do {
    if (puVar2 == (undefined4 *)0x0) {
LAB_0c3292f2:
      func_0x0c070790(param_1 + -1);
      return;
    }
    if (param_1 == (uint *)*puVar2) {
      func_0x0c46a6f2(0x200d5358,puVar2);
      func_0x0c070790(puVar2 + -2);
      goto LAB_0c3292f2;
    }
    puVar2 = (undefined4 *)puVar2[-2];
  } while( true );
}


