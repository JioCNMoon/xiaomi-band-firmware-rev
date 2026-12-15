// FUN_0c6568a8 @ 0xc6568a8  (thumb)

void FUN_0c6568a8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int aiStack_70 [9];
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  
  iVar1 = (**(code **)(iRam200eade4 + 0x74))();
  if (((iVar1 == 0) || (*(short *)(iVar1 + 0x16) != 0x52)) &&
     (iVar1 = (**(code **)(iRam200eade4 + 100))(0x52,aiStack_70,9), iVar1 != 0)) {
    piVar4 = aiStack_70 + iVar1;
    do {
      piVar4 = piVar4 + -1;
      iVar3 = *piVar4;
      iVar1 = iVar1 + -1;
      iVar2 = (**(code **)(iRam200eade4 + 0x54))(*(undefined4 *)(iVar3 + 0x14),3);
      if (iVar2 != 0) {
        func_0x0c596e18(auStack_4c,0,0x2c);
        uStack_48 = *(undefined4 *)(iVar3 + 0x14);
        (*pcRam200eae90)(auStack_4c);
      }
    } while (iVar1 != 0);
  }
  return;
}


