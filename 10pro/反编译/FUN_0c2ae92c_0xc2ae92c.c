// FUN_0c2ae92c @ 0xc2ae92c  (thumb)

undefined4 FUN_0c2ae92c(void)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int *unaff_r6;
  undefined4 *unaff_r8;
  uint uVar9;
  int unaff_r9;
  
  iVar4 = (*(code *)unaff_r8[3])();
  if (iVar4 == 0) {
LAB_0c2ae924:
    uVar6 = 0;
  }
  else {
    iVar4 = unaff_r8[1] + -1;
    bVar2 = *(byte *)*unaff_r8;
    if (iVar4 == 0) {
      iVar4 = (*(code *)unaff_r8[3])();
      if (iVar4 == 0) goto LAB_0c2ae924;
      pbVar8 = (byte *)*unaff_r8;
      iVar4 = unaff_r8[1];
    }
    else {
      pbVar8 = (byte *)*unaff_r8 + 1;
    }
    iVar4 = iVar4 + -1;
    unaff_r6[0x35] = (uint)*pbVar8;
    if (iVar4 == 0) {
      iVar4 = (*(code *)unaff_r8[3])();
      if (iVar4 == 0) goto LAB_0c2ae924;
      pbVar8 = (byte *)*unaff_r8;
      iVar4 = unaff_r8[1];
    }
    else {
      pbVar8 = pbVar8 + 1;
    }
    bVar1 = *pbVar8;
    unaff_r6[8] = (uint)bVar1 << 8;
    if (iVar4 == 1) {
      iVar4 = (*(code *)unaff_r8[3])();
      if (iVar4 == 0) goto LAB_0c2ae924;
      pbVar7 = (byte *)*unaff_r8;
      iVar4 = unaff_r8[1] + -1;
      unaff_r6[8] = unaff_r6[8] + (uint)*pbVar7;
    }
    else {
      iVar4 = iVar4 + -2;
      pbVar7 = pbVar8 + 1;
      unaff_r6[8] = (uint)CONCAT11(bVar1,pbVar8[1]);
    }
    if (iVar4 == 0) {
      iVar4 = (*(code *)unaff_r8[3])();
      if (iVar4 == 0) goto LAB_0c2ae924;
      pbVar7 = (byte *)*unaff_r8;
      iVar4 = unaff_r8[1];
      iVar5 = (uint)*pbVar7 << 8;
      unaff_r6[7] = iVar5;
    }
    else {
      iVar5 = (uint)pbVar7[1] << 8;
      pbVar7 = pbVar7 + 1;
      unaff_r6[7] = iVar5;
    }
    if (iVar4 == 1) {
      iVar4 = (*(code *)unaff_r8[3])();
      if (iVar4 == 0) goto LAB_0c2ae924;
      pbVar8 = (byte *)*unaff_r8;
      iVar4 = unaff_r8[1] + -1;
      unaff_r6[7] = unaff_r6[7] + (uint)*pbVar8;
      if (iVar4 == 0) goto LAB_0c2ae9b0;
LAB_0c2ae7ee:
      pbVar8 = pbVar8 + 1;
    }
    else {
      iVar4 = iVar4 + -2;
      pbVar8 = pbVar7 + 1;
      unaff_r6[7] = iVar5 + (uint)pbVar7[1];
      if (iVar4 != 0) goto LAB_0c2ae7ee;
LAB_0c2ae9b0:
      iVar4 = (*(code *)unaff_r8[3])();
      if (iVar4 == 0) goto LAB_0c2ae924;
      pbVar8 = (byte *)*unaff_r8;
      iVar4 = unaff_r8[1];
    }
    iVar5 = *unaff_r6;
    pbVar7 = pbVar8 + 1;
    iVar4 = iVar4 + -1;
    unaff_r6[9] = (uint)*pbVar8;
    *(int *)(iVar5 + 0x18) = unaff_r6[0x68];
    *(int *)(iVar5 + 0x1c) = unaff_r6[7];
    *(int *)(iVar5 + 0x20) = unaff_r6[8];
    *(int *)(iVar5 + 0x24) = unaff_r6[9];
    *(undefined4 *)(*unaff_r6 + 0x14) = 100;
    (**(code **)(*unaff_r6 + 4))();
    if (*(int *)(unaff_r6[0x6e] + 0x10) != 0) {
      *(undefined4 *)(*unaff_r6 + 0x14) = 0x3a;
      (**(code **)*unaff_r6)();
    }
    if (((unaff_r6[8] == 0) || (unaff_r6[7] == 0)) || (iVar5 = unaff_r6[9], iVar5 < 1)) {
      *(undefined4 *)(*unaff_r6 + 0x14) = 0x20;
      (**(code **)*unaff_r6)();
      iVar5 = unaff_r6[9];
    }
    if (iVar5 * 3 != (uint)bVar2 + unaff_r9 * 0x100 + -8) {
      *(undefined4 *)(*unaff_r6 + 0x14) = 0xb;
      (**(code **)*unaff_r6)();
      iVar5 = unaff_r6[9];
    }
    puVar3 = (uint *)unaff_r6[0x36];
    if (puVar3 == (uint *)0x0) {
      puVar3 = (uint *)(**(code **)unaff_r6[1])();
      iVar5 = unaff_r6[9];
      unaff_r6[0x36] = (int)puVar3;
    }
    if (0 < iVar5) {
      uVar9 = 0;
      do {
        puVar3[1] = uVar9;
        if (iVar4 == 0) {
          iVar4 = (*(code *)unaff_r8[3])();
          if (iVar4 == 0) goto LAB_0c2ae924;
          pbVar7 = (byte *)*unaff_r8;
          iVar4 = unaff_r8[1];
        }
        iVar4 = iVar4 + -1;
        *puVar3 = (uint)*pbVar7;
        if (iVar4 == 0) {
          iVar4 = (*(code *)unaff_r8[3])();
          if (iVar4 == 0) goto LAB_0c2ae924;
          pbVar8 = (byte *)*unaff_r8;
          iVar4 = unaff_r8[1];
        }
        else {
          pbVar8 = pbVar7 + 1;
        }
        bVar2 = *pbVar8;
        iVar4 = iVar4 + -1;
        puVar3[2] = (int)(uint)bVar2 >> 4;
        puVar3[3] = bVar2 & 0xf;
        if (iVar4 == 0) {
          iVar4 = (*(code *)unaff_r8[3])();
          if (iVar4 == 0) goto LAB_0c2ae924;
          pbVar8 = (byte *)*unaff_r8;
          iVar4 = unaff_r8[1];
        }
        else {
          pbVar8 = pbVar8 + 1;
        }
        pbVar7 = pbVar8 + 1;
        puVar3[4] = (uint)*pbVar8;
        iVar5 = *unaff_r6;
        *(uint *)(iVar5 + 0x18) = *puVar3;
        *(uint *)(iVar5 + 0x1c) = puVar3[2];
        uVar9 = uVar9 + 1;
        *(uint *)(iVar5 + 0x20) = puVar3[3];
        iVar4 = iVar4 + -1;
        *(uint *)(iVar5 + 0x24) = puVar3[4];
        *(undefined4 *)(*unaff_r6 + 0x14) = 0x65;
        (**(code **)(*unaff_r6 + 4))();
        puVar3 = puVar3 + 0x15;
      } while ((int)uVar9 < unaff_r6[9]);
    }
    uVar6 = 1;
    *(undefined4 *)(unaff_r6[0x6e] + 0x10) = 1;
    *unaff_r8 = pbVar7;
    unaff_r8[1] = iVar4;
  }
  return uVar6;
}


