// FUN_0c9e3314 @ 0xc9e3314  (thumb)

void FUN_0c9e3314(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *extraout_r1;
  byte bVar4;
  int unaff_r5;
  undefined4 uVar5;
  
  if ((param_1 != 0) && (param_4 = (uint)*(byte *)(param_1 + 0xc), param_4 != 0)) {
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
    uVar2 = FUN_0c9ca85c();
    iVar3 = *(int *)(param_1 + 4);
    if (uVar2 < uRam2012bc10) {
      iVar3 = iVar3 + 1;
    }
    if (uVar2 < uRam2012bc10) {
      *(int *)(param_1 + 4) = iVar3;
    }
    uRam2012bc10 = uVar2;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar4);
    }
    return;
  }
  FUN_0ca3dfe4(0x2ccf5d58,0x7b,0);
  *(undefined4 *)(uint)*(byte *)(param_4 + unaff_r5) = 0x3c273e40;
  *extraout_r1 = 0x1d3afc0;
  return;
}


