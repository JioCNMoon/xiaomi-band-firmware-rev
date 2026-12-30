// FUN_0c107708 @ 0xc107708  (FUN_0c3a2658)

undefined4 FUN_0c107708(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  
  if (*(int **)(param_1 + 0x14) == (int *)0x0) {
    func_0x0c124180(0x2cb26390,0x221,0);
  }
  else {
    pcVar2 = *(code **)(*(int *)(**(int **)(param_1 + 0x14) + 4) + 0x10);
    if (pcVar2 != (code *)0x0) {
      uVar1 = (*pcVar2)();
      return uVar1;
    }
  }
  return 0xffffffda;
}


