// FUN_0c7b19b0 @ 0xc7b19b0  (thumb)

void FUN_0c7b19b0(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c7b0cb0();
  if (iVar1 == 0) {
    uVar3 = 0x2cde4a94;
  }
  else {
    (**(code **)(*(int *)(iVar1 + 4) + 0x20))(*(int *)(iVar1 + 4),0);
    piVar2 = (int *)FUN_0c7b0cb0();
    if (piVar2 != (int *)0x0) {
      if (*piVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde4a7c);
        return;
      }
      if (piVar2[0xb] == 0) {
        return;
      }
      (*(code *)0x1c02f83d)();
      return;
    }
    uVar3 = 0x2cde4a7c;
  }
  FUN_0ca4ef40(3,0,0x2cc9b1ac,0x2cc93848,uVar3);
  return;
}


