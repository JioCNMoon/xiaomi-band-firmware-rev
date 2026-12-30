// FUN_0c178d18 @ 0xc178d18  (thumb)

void FUN_0c178d18(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_2 + 4) & 0x7fffffff;
  if ((param_3 < (int)uVar3) && (iVar1 = FUN_0c14b04c(param_2,param_3), iVar1 == 0x25)) {
    if ((param_3 + 2 < (int)uVar3) && (iVar1 = FUN_0c178cb8(param_2,param_3 + 1,2), -1 < iVar1)) {
      return;
    }
    uVar2 = 0x2c66557c;
  }
  else {
    uVar2 = 0x2c66556f;
  }
  FUN_0c178cee(param_1,uVar2);
  return;
}


