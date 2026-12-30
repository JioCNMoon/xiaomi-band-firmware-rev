// FUN_0c2fcdea @ 0xc2fcdea  (thumb)

int FUN_0c2fcdea(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_3 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0x41;
  }
  iVar1 = FUN_0c2fcdc4(param_1 + 0x28,param_2,uVar2);
  if (iVar1 < 0) {
    if (iVar1 == -2) {
      iVar1 = -0xe;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


