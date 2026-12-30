// FUN_0c3155b8 @ 0xc3155b8  (thumb)

bool FUN_0c3155b8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  iVar1 = FUN_0c42872c(param_2,8,param_3,param_4,param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_0c06674e(param_1,param_2,6);
    bVar4 = false;
    if (iVar1 == 0) {
      uVar3 = (uint)*(byte *)(param_1 + 6);
      uVar2 = (uint)*(byte *)(param_2 + 6);
      if ((uVar3 == uVar2) || (uVar3 + 2 == uVar2)) {
        bVar4 = true;
      }
      else {
        bVar4 = uVar3 - 2 == uVar2;
      }
    }
  }
  else {
    bVar4 = false;
  }
  return bVar4;
}


