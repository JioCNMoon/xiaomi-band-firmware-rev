//  @ 0xc09fb76  (thumb)

int FUN_0c09fb76(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_2c [16];
  
  iVar2 = param_2 + 0x18;
  iVar1 = func_0x0c484b22(iVar2,0);
  if (iVar1 != 0) {
    func_0x0c484654(auStack_2c);
    iVar1 = func_0x0c485a2c(auStack_2c,iVar2,param_1 + 4);
    if (iVar1 == 0) {
      iVar3 = param_2 + 0xc;
      iVar1 = FUN_0c09fa98(param_1,iVar3,iVar3,auStack_2c);
      if (iVar1 == 0) {
        iVar1 = FUN_0c09fa98(param_1,auStack_2c,auStack_2c);
        if (((iVar1 == 0) && (iVar1 = FUN_0c09fa98(param_1,param_2,param_2,auStack_2c), iVar1 == 0))
           && (iVar1 = FUN_0c09fa98(param_1,iVar3,iVar3,auStack_2c), iVar1 == 0)) {
          iVar1 = func_0x0c4847dc(iVar2,1);
        }
      }
    }
    func_0x0c484664(auStack_2c);
  }
  return iVar1;
}


