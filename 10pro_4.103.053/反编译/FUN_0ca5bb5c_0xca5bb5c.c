// FUN_0ca5bb5c @ 0xca5bb5c  (thumb)

uint FUN_0ca5bb5c(int param_1)

{
  uint uVar1;
  
  if (*(code **)(param_1 + 100) == (code *)0x0) {
    uVar1 = 0xffffffda;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x28) & 2;
    if ((uVar1 != 0) && (uVar1 = (**(code **)(param_1 + 100))(), uVar1 == 0)) {
      uVar1 = *(uint *)(param_1 + 0x28) & 0xfffffff9;
      *(uint *)(param_1 + 0x28) = uVar1;
      FUN_0c9ef2d8(0x1a06,0,0x39482790,0x2ce2813c,param_1 + 4,*(undefined1 *)(param_1 + 0x2d),uVar1)
      ;
      FUN_0ca581ec(param_1,0x20000);
      return 0;
    }
  }
  return uVar1;
}


