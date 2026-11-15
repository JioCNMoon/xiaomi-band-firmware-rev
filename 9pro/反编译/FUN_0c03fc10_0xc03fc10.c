//  @ 0xc03fc10  (thumb)

int FUN_0c03fc10(int param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = (undefined1 *)func_0x0c071140(0x20);
  if (puVar1 == (undefined1 *)0x0) {
    func_0x0c06b0e8(3,0x2c5d9ad7,0x2c5da2e2);
    iVar2 = -0xc;
  }
  else {
    *(undefined1 **)(param_1 + 4) = puVar1;
    *(int *)(puVar1 + 0x1c) = param_1;
    *puVar1 = param_3;
    *(undefined1 **)(puVar1 + 0x14) = puVar1 + 0x14;
    *(undefined1 **)(puVar1 + 0x18) = puVar1 + 0x14;
    func_0x0c064c94(puVar1 + 4);
    iVar2 = func_0x0c4703f0(param_2,0x2c5da6b0,puVar1);
    if (iVar2 < 0) {
      func_0x0c069d9c(puVar1 + 4);
      func_0x0c0707a4(puVar1);
    }
  }
  return iVar2;
}


