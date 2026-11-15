/* hDh @ 0xc1775b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 hDh(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_38 [40];
  
  if ((param_1 == 0) || (iVar1 = func_0x0c10ad88(2,_DAT_0c177604,0), iVar1 < 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    func_0x0c4c89d4(auStack_38,0,0x28);
    func_0x0c130b0c(auStack_38,param_1,0x10);
    uVar2 = func_0x0c1101f8(iVar1,0x71a,auStack_38);
    func_0x0c0f9e9c(iVar1);
  }
  return uVar2;
}

