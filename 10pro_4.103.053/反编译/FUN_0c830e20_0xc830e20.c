// FUN_0c830e20 @ 0xc830e20  (thumb)

void FUN_0c830e20(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 auStack_4c [4];
  undefined2 uStack_48;
  undefined2 uStack_46;
  undefined1 uStack_44;
  uint uStack_40;
  undefined *puStack_38;
  undefined *puStack_2c;
  
  if (iRam201159f8 == 0) {
    uVar3 = 0x2ccbe4d8;
LAB_0c830f32:
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded6a4,uVar3);
    return;
  }
  iVar2 = FUN_0c895d3c();
  iVar2 = *(int *)(iVar2 + 0x28);
  if (iVar2 == 0) {
    uVar3 = 0x2ccb2f94;
    goto LAB_0c830f32;
  }
  bVar1 = *(byte *)(iVar2 + 0x93);
  if (*(char *)(iVar2 + 0x92) == '\0') {
    FUN_0ca4ef40(3,0,0x2ccb2afc,0x2ccb1358,0x2cded6a4,iVar2 + 8);
    return;
  }
  puVar7 = (undefined4 *)0x20115990;
  puVar8 = (undefined4 *)(iVar2 + 8);
  do {
    uVar3 = *puVar8;
    uVar4 = puVar8[1];
    uVar5 = puVar8[2];
    uVar6 = puVar8[3];
    puVar8 = puVar8 + 4;
    *puVar7 = uVar3;
    puVar7[1] = uVar4;
    puVar7[2] = uVar5;
    puVar7[3] = uVar6;
    puVar7 = puVar7 + 4;
  } while (puVar8 != (undefined4 *)(iVar2 + 0x48));
  cRam201159d0 = cRam20115ae8;
  FUN_0ca46938(0x20115b6c,0x40,0x2cbe8de4,(undefined4 *)(iVar2 + 8));
  func_0x0c596e18(auStack_4c,0,0x2c);
  if (bVar1 == 0) {
    if (iRam2011598c != 0) {
      (**(code **)(iRam2011598c + 0x158))(iRam2011598c,0);
    }
  }
  else if (iRam2011598c != 0) {
    (**(code **)(iRam2011598c + 0x158))(iRam2011598c,1);
  }
  FUN_0ca4ef40(6,0,0x2ccb2b1c,0x2ccb1358,0x2cded6a4,cRam20115ae8,cRam201159d1);
  if (cRam20115ae8 == '\0') {
    if (cRam201159d1 == '\0') {
      uStack_48 = 3;
      uStack_40 = (uint)bVar1;
      goto LAB_0c830ed8;
    }
    puStack_38 = &UNK_0c831141;
    puStack_2c = &UNK_0c831d75;
  }
  else if ((piRam20115ad4 != (int *)0x0) && (*piRam20115ad4 != 0)) {
    func_0x0c596cf0(*piRam20115ad4,1);
  }
  uStack_48 = 2;
LAB_0c830ed8:
  uStack_46 = 2;
  uStack_44 = 9;
  (*pcRam200eae94)(auStack_4c);
  return;
}


