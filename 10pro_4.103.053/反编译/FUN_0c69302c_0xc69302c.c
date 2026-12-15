// FUN_0c69302c @ 0xc69302c  (thumb)

void FUN_0c69302c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*(short *)(param_1 + 8) != 0xd) {
    return;
  }
  if ((piRam201086cc != (int *)0x0) && (*piRam201086cc != 0)) {
    iVar1 = FUN_0c895d3c();
    iVar4 = piRam201086cc[4];
    if ((iVar4 != iVar1) && (iVar2 = piRam201086cc[5], iVar2 != 0)) {
      if (iVar4 != 0) {
        if (iVar4 == piRam201086cc[3]) {
          uVar3 = FUN_0c691894();
          iVar2 = piRam201086cc[5];
        }
        else if (iVar4 == piRam201086cc[1]) {
          uVar3 = FUN_0c690c94();
          iVar2 = piRam201086cc[5];
        }
        else {
          uVar3 = 6;
        }
        (**(code **)(iVar2 + 0x14))(iVar2,uVar3);
        iVar2 = piRam201086cc[5];
        if (iVar2 == 0) {
          return;
        }
      }
      (**(code **)(iVar2 + 0x10))();
      piRam201086cc[4] = iVar1;
    }
  }
  return;
}


