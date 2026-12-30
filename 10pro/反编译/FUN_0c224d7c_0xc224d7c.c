// FUN_0c224d7c @ 0xc224d7c  (thumb)

int FUN_0c224d7c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [64];
  undefined4 uStack_18;
  
  if (param_1 != 0) {
    uStack_18 = 0xf1072600;
    if (param_2 == 0) {
      iVar2 = -0x16;
    }
    else {
      func_0x0c4c8980(auStack_58,0,0x40);
      uVar1 = func_0x0c4c85b0(param_2);
      iVar2 = FUN_0c18444c(auStack_58,0x40,auStack_5c,param_2,uVar1);
      if (iVar2 == 0) {
        iVar2 = FUN_0c18a708(param_1 + 0x60,auStack_58 + param_3,param_4);
      }
    }
    return iVar2;
  }
  return -0x16;
}


