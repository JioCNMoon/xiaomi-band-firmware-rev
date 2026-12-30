// FUN_0c3461b8 @ 0xc3461b8  (thumb)

int FUN_0c3461b8(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char cStack_19;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb6c654);
    iVar2 = -0x16;
  }
  else {
    FUN_0c130d20(6,0x2cb6c66c);
    if (param_3 == 0xa69) {
      iVar2 = 3;
      do {
        iVar1 = FUN_0c345fa8(param_1,0,&cStack_19);
        if ((-1 < iVar1) && (cStack_19 == -0x80)) {
          FUN_0c130d20(6,0x2cb6c6a0,0x80,iVar1);
          return iVar1;
        }
        FUN_0c130d20(3,0x2cb6c688);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      iVar2 = -0x13;
    }
    else {
      FUN_0c130d20(3,0x2cb6c6c0,0xffffffe7);
      iVar2 = -0x19;
    }
  }
  return iVar2;
}


