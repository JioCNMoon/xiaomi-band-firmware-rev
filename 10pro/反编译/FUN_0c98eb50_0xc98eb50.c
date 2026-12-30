// FUN_0c98eb50 @ 0xc98eb50  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c98ec5a */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c98eb50(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  int iVar13;
  int iVar14;
  short sVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  iVar3 = func_0x0ca00358(0x2cdb9f8c);
  if (iVar3 != 1) {
    return;
  }
  iVar3 = func_0x0ca01068(param_2);
  iVar4 = func_0x0ca004b0(param_2);
  if (iVar3 == 0x2d) {
    if (*(char *)(iVar4 + 0x59) != '\0') {
      return;
    }
    *(undefined1 *)(iVar4 + 0x59) = 1;
    func_0x0ca009d8(&UNK_0ca4ffe5,iVar4);
    return;
  }
  if (iVar3 == 0x2f) {
    piVar5 = (int *)func_0x0ca00b80(param_2);
    iVar3 = *piVar5;
    if (*piVar5 < *(int *)(iVar4 + 0x50)) {
      iVar3 = *(int *)(iVar4 + 0x50);
    }
    *piVar5 = iVar3;
    iVar3 = piVar5[1];
    if (piVar5[1] < *(int *)(iVar4 + 0x54)) {
      iVar3 = *(int *)(iVar4 + 0x54);
    }
    piVar5[1] = iVar3;
    return;
  }
  if (iVar3 != 0x13) {
    return;
  }
  sVar15 = *(short *)(iVar4 + 0x62);
  for (sVar1 = *(short *)(iVar4 + 0x60); sVar1 < 0; sVar1 = sVar1 + 0x168) {
  }
  for (; sVar15 < 0; sVar15 = sVar15 + 0x168) {
  }
  piVar5 = (int *)func_0x0ca00b80(param_2);
  iVar10 = *(int *)(iVar4 + 0x1c);
  iVar13 = *(int *)*piVar5;
  iVar11 = ((int *)*piVar5)[1];
  iVar14 = *(int *)(iVar4 + 0x20);
  iVar3 = func_0x0ca00438(iVar4);
  iVar6 = func_0x0ca009b8(iVar4);
  uVar16 = FUN_0c67ddd8((iVar13 - iVar10) - iVar3 / 2);
  uVar8 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar9 = (undefined4)uVar16;
  uVar7 = FUN_0c67ddd8((iVar11 - iVar14) - iVar6 / 2);
  uVar16 = _fusion_async_cb();
  uVar17 = _fusion_async_cb(uVar9,uVar8,uVar9,uVar8);
  uVar8 = fusion_center_subscribe_all
                    ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                     (int)((ulonglong)uVar17 >> 0x20));
  uVar16 = FUN_0c681464(uVar8);
  uVar8 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iVar3 = FUN_0c67e40c((int)uVar16,uVar8);
  if ((iVar3 < *(short *)(iVar4 + 0x5c)) || (*(short *)(iVar4 + 0x5e) < iVar3)) {
    *(undefined1 *)(piVar5 + 1) = 0;
    return;
  }
  if ((sVar1 == sVar15) || (0x167 < *(short *)(iVar4 + 100))) {
LAB_0c98ece6:
    bVar12 = true;
  }
  else {
    uVar16 = FUN_0c681230(uVar7,uVar8,uVar9);
    uVar7 = (undefined4)((ulonglong)uVar16 >> 0x20);
    uVar16 = _fusion_center_update_image((int)uVar16,uVar7,0x54442d11,0x400921fb);
    uVar16 = _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40668000);
    uVar9 = fusion_center_subscribe_all((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40768000);
    uVar16 = FUN_0c6813f8(uVar9,uVar7,0);
    sVar2 = FUN_0c67e40c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
    if (sVar1 < sVar15) {
      if (sVar2 < sVar1) {
        bVar12 = false;
        goto LAB_0c98ec9c;
      }
    }
    else if (sVar1 <= sVar2) goto LAB_0c98ece6;
    bVar12 = sVar2 <= sVar15;
  }
LAB_0c98ec9c:
  *(bool *)(piVar5 + 1) = bVar12;
  return;
}


