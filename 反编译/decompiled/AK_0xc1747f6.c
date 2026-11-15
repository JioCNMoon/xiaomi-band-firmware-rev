/* AK @ 0xc1747f6 */

void AK(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iStack_c;
  undefined4 uStack_8;
  
  uVar4 = 0x10;
  iStack_c = 0;
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = getCurrentExceptionNumber();
    uVar3 = uVar3 & 0x1f;
  }
  if ((uVar3 == 0) && (uStack_8 = param_3, iVar2 = func_0x0c145fb4(), iVar2 == 0)) {
    func_0x0c12a35c(uRam0c174840,&iStack_c);
    if ((iStack_c < 1) && (iVar2 = func_0x0c12a440(uRam0c174840), iVar2 < 0)) {
      func_0x0c130d74(2,uRam0c174844,iVar2,iStack_c,uVar4);
    }
  }
  return;
}

