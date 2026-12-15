// FUN_0c9e2ed8 @ 0xc9e2ed8  (thumb)

undefined4 * FUN_0c9e2ed8(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *extraout_r1;
  uint uVar6;
  byte bVar7;
  undefined4 uVar8;
  
  func_0x0cbbb510(0x2012bb88,0,0x34);
  iVar4 = FUN_0c9e3194(0x2012bb88,100,param_2);
  if (iVar4 < 0) {
    FUN_0ca4ef40(0x2f03,0,0x2ccf5c14,0x2ce24a0c);
    FUN_0ca3dfe4(0x2ccf5c40,0x94,0x2cbbc434);
    if ((uRam2012bb98 & 0xff) != 0) goto LAB_0c9e2efe;
LAB_0c9e2f46:
    FUN_0ca3dfe4(0x2ccf5c40,0x97);
  }
  else {
    if ((uRam2012bb98 & 0xff) == 0) goto LAB_0c9e2f46;
LAB_0c9e2efe:
    uVar3 = uRam2012bb94;
    uVar2 = uRam2012bb90;
    uVar8 = uRam2012bb8c;
    *param_1 = uRam2012bb88;
    param_1[1] = uVar8;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
    uVar2 = uRam2012bba0;
    uVar8 = uRam2012bb9c;
    param_1[4] = uRam2012bb98;
    param_1[5] = uVar8;
    param_1[6] = uVar2;
    puVar5 = (undefined4 *)FUN_0c9e32e4(0x2012bba4,100);
    if (-1 < (int)puVar5) goto LAB_0c9e2f1e;
  }
  FUN_0ca4ef40(0x2f03,0,0x2ccf5c6c,0x2ce24a0c);
  puVar5 = (undefined4 *)FUN_0ca3dfe4(0x2ccf5c40,0xa1,0x2cbbc434);
LAB_0c9e2f1e:
  if (bRam2012bbb0 != 0) {
    return puVar5;
  }
  puVar5 = (undefined4 *)FUN_0ca3dfe4(0x2ccf5c40,0xa3);
  if (puVar5 != (undefined4 *)0x0) {
    return puVar5;
  }
  puVar5 = (undefined4 *)(uint)bRamb9b4f012;
  *puVar5 = 0xb9b4f000;
  puVar5[1] = puVar5;
  puVar5[2] = 0x2012bb88;
  if (bRam2012bbb0 == 0) {
    return (undefined4 *)0x0;
  }
  uVar6 = (uint)bRam2012bbb0;
  if (uVar6 == 0) {
    FUN_0ca3dfe4(0x2ccf5d58,0x7b,0);
    bVar7 = *(byte *)(uVar6 + 0x2012bb88);
    *(undefined4 *)(uint)bVar7 = 0x3c273e40;
    *extraout_r1 = 0x1d3afc0;
    return (undefined4 *)(uint)bVar7;
  }
  bVar7 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar8 = getBasePriority();
    bVar7 = (byte)uVar8;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  puVar5 = (undefined4 *)FUN_0c9ca85c();
  if (puVar5 < puRam2012bc10) {
    iRam2012bba8 = iRam2012bba8 + 1;
  }
  puRam2012bc10 = puVar5;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar7);
  }
  return puVar5;
}


