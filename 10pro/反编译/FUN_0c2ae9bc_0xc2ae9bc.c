// FUN_0c2ae9bc @ 0xc2ae9bc  (thumb)

undefined4 FUN_0c2ae9bc(void)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  int *unaff_r6;
  undefined4 *unaff_r8;
  uint uVar7;
  int unaff_r9;
  int unaff_r10;
  
  iVar3 = *unaff_r6;
  pbVar5 = (byte *)*unaff_r8 + 1;
  iVar4 = unaff_r8[1] + -1;
  unaff_r6[9] = (uint)*(byte *)*unaff_r8;
  *(int *)(iVar3 + 0x18) = unaff_r6[0x68];
  *(int *)(iVar3 + 0x1c) = unaff_r6[7];
  *(int *)(iVar3 + 0x20) = unaff_r6[8];
  *(int *)(iVar3 + 0x24) = unaff_r6[9];
  *(undefined4 *)(*unaff_r6 + 0x14) = 100;
  (**(code **)(*unaff_r6 + 4))();
  if (*(int *)(unaff_r6[0x6e] + 0x10) != 0) {
    *(undefined4 *)(*unaff_r6 + 0x14) = 0x3a;
    (**(code **)*unaff_r6)();
  }
  if (((unaff_r6[8] == 0) || (unaff_r6[7] == 0)) || (iVar3 = unaff_r6[9], iVar3 < 1)) {
    *(undefined4 *)(*unaff_r6 + 0x14) = 0x20;
    (**(code **)*unaff_r6)();
    iVar3 = unaff_r6[9];
  }
  if (iVar3 * 3 != unaff_r10 + unaff_r9 * 0x100 + -8) {
    *(undefined4 *)(*unaff_r6 + 0x14) = 0xb;
    (**(code **)*unaff_r6)();
    iVar3 = unaff_r6[9];
  }
  puVar2 = (uint *)unaff_r6[0x36];
  if (puVar2 == (uint *)0x0) {
    puVar2 = (uint *)(**(code **)unaff_r6[1])();
    iVar3 = unaff_r6[9];
    unaff_r6[0x36] = (int)puVar2;
  }
  if (0 < iVar3) {
    uVar7 = 0;
    do {
      puVar2[1] = uVar7;
      if (iVar4 == 0) {
        iVar3 = (*(code *)unaff_r8[3])();
        if (iVar3 == 0) {
          return 0;
        }
        pbVar5 = (byte *)*unaff_r8;
        iVar4 = unaff_r8[1];
      }
      iVar4 = iVar4 + -1;
      *puVar2 = (uint)*pbVar5;
      if (iVar4 == 0) {
        iVar3 = (*(code *)unaff_r8[3])();
        if (iVar3 == 0) {
          return 0;
        }
        pbVar6 = (byte *)*unaff_r8;
        iVar4 = unaff_r8[1];
      }
      else {
        pbVar6 = pbVar5 + 1;
      }
      bVar1 = *pbVar6;
      iVar4 = iVar4 + -1;
      puVar2[2] = (int)(uint)bVar1 >> 4;
      puVar2[3] = bVar1 & 0xf;
      if (iVar4 == 0) {
        iVar3 = (*(code *)unaff_r8[3])();
        if (iVar3 == 0) {
          return 0;
        }
        pbVar6 = (byte *)*unaff_r8;
        iVar4 = unaff_r8[1];
      }
      else {
        pbVar6 = pbVar6 + 1;
      }
      pbVar5 = pbVar6 + 1;
      puVar2[4] = (uint)*pbVar6;
      iVar3 = *unaff_r6;
      *(uint *)(iVar3 + 0x18) = *puVar2;
      *(uint *)(iVar3 + 0x1c) = puVar2[2];
      uVar7 = uVar7 + 1;
      *(uint *)(iVar3 + 0x20) = puVar2[3];
      iVar4 = iVar4 + -1;
      *(uint *)(iVar3 + 0x24) = puVar2[4];
      *(undefined4 *)(*unaff_r6 + 0x14) = 0x65;
      (**(code **)(*unaff_r6 + 4))();
      puVar2 = puVar2 + 0x15;
    } while ((int)uVar7 < unaff_r6[9]);
  }
  *(undefined4 *)(unaff_r6[0x6e] + 0x10) = 1;
  *unaff_r8 = pbVar5;
  unaff_r8[1] = iVar4;
  return 1;
}


