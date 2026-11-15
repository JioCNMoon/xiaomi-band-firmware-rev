/* never @ 0xc177768 */

undefined4 never(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_40 [20];
  int iStack_2c;
  
  if (((param_2 == 0) || (param_2 == 0)) || (iVar1 = func_0x0c10ad88(2,uRam0c1777b8,0), iVar1 < 0))
  {
    uVar2 = 0xffffffff;
  }
  else {
    func_0x0c130b0c(auStack_40,param_2,0x10);
    iStack_2c = param_2;
    uVar2 = func_0x0c1101f8(iVar1,0x733,auStack_40);
    func_0x0c0f9e9c(iVar1);
  }
  return uVar2;
}

