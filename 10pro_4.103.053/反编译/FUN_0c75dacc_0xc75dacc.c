// FUN_0c75dacc @ 0xc75dacc  (thumb)

void FUN_0c75dacc(int param_1)

{
  char cVar1;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  
  cVar1 = *(char *)(param_1 + 0xc);
  if (cVar1 == '\x02') {
    (**(code **)(*(int *)(iRam2010d84c + 4) + 0x34))();
  }
  else if (cVar1 == '\x03') {
    (**(code **)(*(int *)(iRam2010d84c + 4) + 0x38))();
  }
  else if (cVar1 == '\0') {
    (**(code **)(*(int *)(iRam2010d84c + 4) + 0x30))();
  }
  func_0x0c596e18(auStack_3c,0,0x2c);
  uStack_38 = 0x35;
  uStack_36 = 0x16;
  (*pcRam200eae90)(auStack_3c);
  return;
}


