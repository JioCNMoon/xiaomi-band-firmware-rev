// FUN_0c6afe84 @ 0xc6afe84  (thumb)

void FUN_0c6afe84(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    FUN_0ca4ef40(6,0,0x2cc68a90,0x2cc68e54,0x2cdd0568);
    piVar3 = *(int **)(param_1 + 0x44);
    if (piVar3 != (int *)0x0) {
      iVar1 = FUN_0c6b54d0();
      if (iVar1 != 0) {
        func_0x0c5963f0(iVar1,param_2);
        func_0x0c5964b8(iVar1,1);
      }
      iVar1 = FUN_0c6b54bc();
      piVar3[10] = iVar1;
      iVar1 = FUN_0c89472c();
      piVar3[0x11] = iVar1;
      FUN_0c895e30(iVar1,0);
      FUN_0c895e70(iVar1,2);
      iVar2 = *piVar3;
      if (iVar2 != 0) {
        (**(code **)(iVar2 + 0xac))(iVar2,&UNK_0c6b0751,param_2,0);
        (**(code **)(*piVar3 + 0xb8))(*piVar3,0xc6af7d9,param_2,0);
      }
      FUN_0c6af310(iVar1);
      func_0x0c595e50(iVar1,0xc6af8d1,0);
      if (*piVar3 != 0) {
        (**(code **)(*piVar3 + 0xc))();
        iVar1 = *piVar3;
        if (iVar1 != 0) {
          (**(code **)(iVar1 + 0xa4))(iVar1,0xc6af851,param_2,0);
          (**(code **)(*piVar3 + 0xa8))(*piVar3,&UNK_0c6b03c5,param_2,piVar3);
          *(undefined1 *)((int)piVar3 + 9) = 0;
          (**(code **)(*piVar3 + 0xb4))(*piVar3,&UNK_0c6b0015,param_2,piVar3);
          *(undefined2 *)((int)piVar3 + 9) = 1;
          (**(code **)(*piVar3 + 0xbc))(*piVar3,0xc6af2e1,param_2,piVar3);
          *(undefined1 *)((int)piVar3 + 10) = 1;
        }
      }
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc68ab0,0x2cc68e54,0x2cdd0568);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc68a78,0x2cc68e54,0x2cdd0568);
  return;
}


