/* setKeepScreenOn @ 0xc145578 */

int setKeepScreenOn(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int *unaff_r4;
  undefined4 uVar5;
  
  if (param_1 == 0) {
    func_0x0c1241d4(uRam0c1455c8,0x14f,0);
  }
  else {
    iVar2 = func_0x0c126cd4(param_1 + 8);
    if (iVar2 != 0) {
      return -iVar2;
    }
    iVar3 = *piRam0c1455c4;
    if (*unaff_r4 == 0) {
      bVar4 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar5 = getBasePriority();
        bVar4 = (byte)uVar5;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      *unaff_r4 = *(int *)(iVar3 + 0x94);
      *(int **)(iVar3 + 0x94) = unaff_r4;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar4);
      }
      return -iVar2;
    }
  }
  func_0x0c1241d4(uRam0c1455c8,0x40);
  return 0xb;
}

