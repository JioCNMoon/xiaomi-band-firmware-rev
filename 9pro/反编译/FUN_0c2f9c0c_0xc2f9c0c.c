// FUN_0c2f9c0c @ 0xc2f9c0c  (thumb)

undefined4 FUN_0c2f9c0c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  
  uVar3 = CONCAT44(param_2,param_1);
  if (param_1 == 0) {
    uVar3 = FUN_0c064b8a(0x2c6f041c,0x2ae,0);
  }
  puVar2 = (undefined1 *)((ulonglong)uVar3 >> 0x20);
  if (*(short *)((int)uVar3 + 10) == 0) {
    *puVar2 = 8;
    FUN_0c0669c8(puVar2 + 1,0x2c6f0b13,0x61);
    *(undefined2 *)(param_1 + 10) = 1;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffe;
  }
  return uVar1;
}


