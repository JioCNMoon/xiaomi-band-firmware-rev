/* cN @ 0xc174a54 */

/* WARNING: Removing unreachable block (ram,0x0c174a30) */

void cN(undefined4 param_1,uint *param_2,uint param_3,uint param_4)

{
  bool bVar1;
  byte bVar2;
  int unaff_r4;
  int *unaff_r7;
  undefined4 uVar3;
  
  *param_2 = param_4 & ~param_3;
  func_0x0c4c8c04();
  if (unaff_r4 != 0) {
    func_0x0c17499c();
  }
  bVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = getBasePriority();
    bVar2 = (byte)uVar3;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  *unaff_r7 = *unaff_r7 + -1;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return;
}

