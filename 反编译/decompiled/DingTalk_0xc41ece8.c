/* DingTalk @ 0xc41ece8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DingTalk(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_r4;
  
  func_0x0c130d74(param_1,_DAT_0c41ed24,_DAT_0c41ed20);
  piVar1 = _DAT_0c41ed28;
  if (unaff_r4 == 0) {
    func_0x0c130d74(3,uRam0c41ed38,uRam0c41ed34,uRam0c41ed1c);
  }
  else {
    iVar2 = *_DAT_0c41ed28;
    *_DAT_0c41ed2c = 0;
    if (iVar2 != 0) {
      func_0x0c4c8c5c();
      *piVar1 = 0;
    }
  }
  return;
}

