// FUN_0c6644c6 @ 0xc6644c6  (thumb)

void FUN_0c6644c6(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  
  bVar1 = **(byte **)(param_2 + 8);
  if (0x16 < bVar1) {
    bVar1 = 0x17;
  }
  uRam20127e70 = 0;
  uRam20127e74 = 0;
  uRam20127e78 = 0;
  uRam20127e7c = 0;
  uRam20127e6c = 0;
  uRam20127e80 = 0;
  func_0x0c4c8db0(0x20127e6c,*(undefined4 *)(param_2 + 8),bVar1 + 1,0,param_4);
  puVar2 = (undefined4 *)0x20127fbc;
  do {
    puVar2 = puVar2 + 1;
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(0xe,0x20127e6c);
    }
  } while (puVar2 != (undefined4 *)0x20127fc8);
  return;
}


