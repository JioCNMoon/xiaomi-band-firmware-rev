// FUN_0c244944 @ 0xc244944  (thumb)

undefined4 FUN_0c244944(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (*(char *)(param_2 + 8) == '6') {
    piVar2 = piRam200cbb88;
    if (piRam200cbb88 == (int *)0x0) {
      FUN_0c064b8a(0x2c6a6091,0x45);
    }
    (**(code **)(*piVar2 + 0x18))(piVar2);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


