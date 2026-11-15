/* _z @ 0xc141fe0 */

void _z(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  byte unaff_r4;
  bool bVar5;
  
  bVar5 = (bool)isCurrentModePrivileged();
  if (bVar5) {
    setBasePriority(param_3);
  }
  piVar4 = *(int **)(param_4 + 0xc);
  if (piVar4 == (int *)0x0) {
    uVar2 = 0;
    iVar3 = 0;
  }
  else {
    uVar2 = 0;
    iVar3 = 0;
    do {
      bVar5 = CARRY4(uVar2,piVar4[0x29]);
      uVar2 = uVar2 + piVar4[0x29];
      piVar1 = piVar4 + 0x2a;
      piVar4 = (int *)*piVar4;
      iVar3 = iVar3 + *piVar1 + (uint)bVar5;
    } while (piVar4 != (int *)0x0);
  }
  bVar5 = (bool)isCurrentModePrivileged();
  if (bVar5) {
    setBasePriority((uint)unaff_r4);
  }
  func_0x0c0ee5a0(uVar2,iVar3);
  return;
}

