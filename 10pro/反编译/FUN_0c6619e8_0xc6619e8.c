// FUN_0c6619e8 @ 0xc6619e8  (thumb)

undefined4 FUN_0c6619e8(byte *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 < 6) {
    uVar1 = (**(code **)((uint)*param_1 * 4 + 0x2cd5003c))();
  }
  else {
    uVar1 = 1;
  }
  if (pcRam20127c04 != (code *)0x0) {
    (*pcRam20127c04)(param_1);
  }
  return uVar1;
}


