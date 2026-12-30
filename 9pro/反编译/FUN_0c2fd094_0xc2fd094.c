// FUN_0c2fd094 @ 0xc2fd094  (thumb)

int FUN_0c2fd094(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_3 == 0) {
    uVar2 = 2;
  }
  else {
    uVar2 = 0x42;
  }
  iVar1 = FUN_0c2fcdc4(param_1 + 0x40,param_2,uVar2);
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


