// FUN_0c12d83c @ 0xc12d83c  (thumb)

void FUN_0c12d83c(uint *param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  undefined4 uVar8;
  bool bVar9;
  byte bVar10;
  char cVar11;
  undefined8 unaff_d8;
  uint *puStack_30;
  
  if (param_1 != (uint *)0x0) {
    param_1[0x18] = param_2;
    if (param_2 != 0xd) {
      uVar6 = param_1[0x16];
      uVar5 = param_1[0x17];
      *(char *)((int)param_1 + uVar6 + 0x18) = (char)param_2;
      uVar1 = *param_1;
      uVar4 = uVar6 + 1;
      uVar5 = uVar5 + (0xfffffffe < uVar6);
      param_1[0x16] = uVar4;
      param_1[0x17] = uVar5;
      *param_1 = uVar1 + 1;
      param_1[1] = param_1[1] + (uint)(0xfffffffe < uVar1);
      if ((int)(uint)(uVar4 < 0x40) <= (int)uVar5) {
        while (iVar2 = FUN_0c0ed380(param_1 + 6,uVar4), iVar2 == -4) {
          uVar4 = param_1[0x16];
        }
        param_1[0x16] = 0;
        param_1[0x17] = 0;
        return;
      }
    }
    return;
  }
  puVar3 = (undefined4 *)FUN_0c124180(0x2cb2a264,0x91,0);
  bVar10 = 0;
  cVar11 = '\0';
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = &UNK_0c1ed83d;
    puVar3[3] = &UNK_0c1ed781;
    puVar3[0x16] = 0;
    puVar3[0x17] = 0;
    puVar3[0x18] = 0;
    puVar3[4] = &UNK_0c1ed72d;
    return;
  }
  uVar1 = FUN_0c124180(0x2cb2a264,0x104,0);
  if (cVar11 == '\0') {
    while( true ) {
      uRam00000058 = CONCAT44(param_4 + bVar10,uVar1);
      unaff_r5 = unaff_r5 + unaff_r10;
      if ((int)(uint)(uVar1 < 0x40) <= (int)(param_4 + bVar10)) {
        do {
          iVar2 = FUN_0c0ed380();
        } while (iVar2 == -4);
        uVar1 = 0;
        uRam00000058 = unaff_d8;
      }
      if (unaff_r6 <= unaff_r5) break;
      unaff_r10 = unaff_r6 - unaff_r5;
      if (0x40 - uVar1 <= unaff_r6 - unaff_r5) {
        unaff_r10 = 0x40 - uVar1;
      }
      func_0x0c4c8db0(uVar1 + unaff_r8,unaff_r9 + unaff_r5,unaff_r10);
      bVar10 = CARRY4(unaff_r10,(uint)uRam00000058);
      uVar1 = unaff_r10 + (uint)uRam00000058;
      param_4 = uRam00000058._4_4_;
    }
    bVar9 = CARRY4(uRam00000000,unaff_r6);
    uRam00000000 = uRam00000000 + unaff_r6;
    iRam00000004 = iRam00000004 + (uint)bVar9;
    return;
  }
  if ((param_4 >> 0xf & 1) != 0 && param_4 >> 0x10 != 0) {
    (**(code **)(uVar1 + 0x10))();
    (**(code **)(iRam00000018 + 0xc))(iRam00000018,param_4 >> 0x10);
    return;
  }
  iVar2 = 0;
  if (cVar11 != '\0') {
    if (uVar1 != 0) {
      iVar2 = *(int *)(uVar1 + 0x58);
      if ((int)(uint)(iVar2 == 0) <= *(int *)(uVar1 + 0x5c)) {
        puStack_30 = (uint *)0x0;
        while (iVar2 = FUN_0c0ed380(uVar1 + 0x18,iVar2), iVar2 == -4) {
          iVar2 = *(int *)(uVar1 + 0x58);
        }
      }
      *(undefined4 *)(uVar1 + 0x58) = 0;
      *(undefined4 *)(uVar1 + 0x5c) = 0;
      return;
    }
    uVar8 = 0xc12d91d;
    puStack_30 = param_1;
    iVar2 = FUN_0c124180(0x2cb2a264,0x127,0);
    pcVar7 = *(code **)(*(int *)(iVar2 + 0x18) + 0xc);
    (*pcVar7)(*(int *)(iVar2 + 0x18),iVar2 + 0x20,*(undefined4 *)(iVar2 + 0x1c),pcVar7,param_4,0,
              &puStack_30,uVar8);
  }
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  return;
}


