/* LIIJ @ 0xc1472f4 */

int LIIJ(undefined4 param_1,undefined2 param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_r4;
  
  if (param_3 == 0) {
    *(undefined4 *)(param_4 + 8) = param_1;
  }
  else {
    *(undefined4 *)(param_3 + 4) = param_1;
  }
  *unaff_r4 = 0;
  unaff_r4[1] = 0;
  *(undefined2 *)((int)unaff_r4 + 0x46) = param_2;
  unaff_r4[0x1b] = 0;
  iVar2 = func_0x0c145658();
  if (iVar2 != 0) {
    uVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getCurrentExceptionNumber();
      uVar3 = uVar3 & 0x1f;
    }
    if ((uVar3 == 0) && (*pbRam0c147340 < 7)) {
      iVar2 = 2;
      software_interrupt(0);
    }
  }
  return iVar2;
}

