// FUN_0c639bd6 @ 0xc639bd6  (thumb)

int FUN_0c639bd6(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int aiStack_1c [2];
  
  aiStack_1c[0] = param_4;
  iVar1 = FUN_0c313318(param_1,0x2ccbbda8);
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = func_0x0c4c85b0();
    iVar2 = iVar2 + 1;
  }
  iVar3 = FUN_0c313318(param_1,0x2cca7fb0);
  if (iVar3 == 0) {
    iVar3 = 0x2cb42b3c;
  }
  iVar2 = FUN_0c314480(0,iVar1,iVar2,aiStack_1c,iVar3);
  if (-1 < iVar2) {
    if (iVar1 == 0) {
      iVar1 = 0x2cb498d0;
    }
    FUN_0c12a810(0x2cc0d62c,iVar1,(int)*(uint *)(aiStack_1c[0] + 8) >> 0x10,
                 *(uint *)(aiStack_1c[0] + 8) & 0xffff);
    FUN_0c314b7c(aiStack_1c[0]);
    return iVar2;
  }
  FUN_0c12a810(0x2cc0d5fc,iVar1);
  return iVar2;
}


