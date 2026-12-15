// FUN_0c20f414 @ 0xc20f414  (thumb)

uint FUN_0c20f414(byte *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1 == (byte *)0x0) {
    uVar1 = 0x31b;
    uVar4 = 0x2cbdfd6c;
    uVar3 = 0x2cd861a8;
    goto LAB_0c20f458;
  }
  uVar2 = (uint)*param_1;
  if ((param_2 < uVar2) && (param_3 < uVar2)) {
    if (0x9c < uVar2 - 0x15) {
      do {
        uVar1 = 0x325;
        uVar4 = 0x2cbdfd7c;
        uVar3 = 0x2cd86218;
LAB_0c20f458:
        func_0x0c596c78(3,0x2cbdfac8,uVar1,uVar3,0x2cbda4e4,uVar4);
        func_0x0c595d28();
      } while( true );
    }
    param_2 = param_3 * uVar2 + param_2;
    uVar2 = (int)(uint)param_1[((int)param_2 >> 3) + 1] >> (param_2 & 7) & 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


