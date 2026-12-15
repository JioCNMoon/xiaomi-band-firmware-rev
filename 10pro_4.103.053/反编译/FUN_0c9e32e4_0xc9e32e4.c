// FUN_0c9e32e4 @ 0xc9e32e4  (thumb)

undefined4 * FUN_0c9e32e4(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *extraout_r1;
  byte bVar5;
  int unaff_r5;
  undefined4 uVar6;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    puRam2012bc10 = (undefined4 *)FUN_0c9ca85c();
    *(undefined1 *)(param_1 + 0xc) = 1;
    return (undefined4 *)0x0;
  }
  FUN_0ca3dfe4(0x2ccf5d58,0x5d,0);
  uVar2 = (uint)*(byte *)(param_4 + unaff_r5);
  if ((uVar2 != 0) && (param_4 = (uint)*(byte *)(uVar2 + 0xc), param_4 != 0)) {
    bVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar6 = getBasePriority();
      bVar5 = (byte)uVar6;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    puVar3 = (undefined4 *)FUN_0c9ca85c();
    iVar4 = *(int *)(uVar2 + 4);
    if (puVar3 < puRam2012bc10) {
      iVar4 = iVar4 + 1;
    }
    if (puVar3 < puRam2012bc10) {
      *(int *)(uVar2 + 4) = iVar4;
    }
    puRam2012bc10 = puVar3;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar5);
    }
    return puVar3;
  }
  FUN_0ca3dfe4(0x2ccf5d58,0x7b,0);
  bVar5 = *(byte *)(param_4 + unaff_r5);
  *(undefined4 *)(uint)bVar5 = 0x3c273e40;
  *extraout_r1 = 0x1d3afc0;
  return (undefined4 *)(uint)bVar5;
}


