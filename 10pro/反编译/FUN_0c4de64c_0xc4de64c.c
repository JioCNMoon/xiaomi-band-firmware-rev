// FUN_0c4de64c @ 0xc4de64c  (thumb)

void FUN_0c4de64c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (iRam20114be4 == 0) {
    FUN_0c130d20(3,0x2cbb9ec8,0x2cb7aa24,0x2cd2a62c,0x2ea);
  }
  else {
    if (*(char *)(param_2 + 2) == '\0') {
      iVar1 = func_0x0c4c81d8(param_1);
      param_2 = 0x2cb31d9c;
    }
    else {
      param_2 = param_2 + 2;
      iVar1 = func_0x0c4c81d8(param_1);
    }
    if (iVar1 == 0) {
      func_0x0c4c83f8(param_1,0xb2,0);
      uVar2 = func_0x0c4c8d58(param_1,0);
      iVar1 = iRam20114be4;
      *(undefined4 *)(iRam20114be4 + 0x28) = uVar2;
      uVar3 = FUN_0c4d5ce4(*(undefined1 *)(iVar1 + 0x48));
      func_0x0c4c7fa0(uVar2,uVar3);
      func_0x0c4c9188(uVar2,2,0,0x4a);
      uVar2 = func_0x0c4c8f30(param_1);
      *(undefined4 *)(iRam20114be4 + 0x2c) = uVar2;
      func_0x0c4c8830(uVar2,2,0);
      FUN_0c3ff898(uVar2,0x2010cf10,0xff,0);
      func_0x0c4c8628(uVar2,0xf4,0x2a);
      func_0x0c4c9490(uVar2,param_2);
      func_0x0c4c9188(uVar2,2,0,0x55);
      func_0x0c4c91b0(param_1,1);
      return;
    }
    iVar1 = *(int *)(iRam20114be4 + 0x28);
    if ((iVar1 != 0) && (iVar4 = *(int *)(iRam20114be4 + 0x2c), iVar4 != 0)) {
      uVar2 = FUN_0c4d5ce4(*(undefined1 *)(iRam20114be4 + 0x48));
      func_0x0c4c7fa0(iVar1,uVar2);
      func_0x0c4c9490(iVar4,param_2);
    }
  }
  return;
}


