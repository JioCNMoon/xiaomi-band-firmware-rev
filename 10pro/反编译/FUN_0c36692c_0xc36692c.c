// FUN_0c36692c @ 0xc36692c  (thumb)

void FUN_0c36692c(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  puVar1 = puRam00000010;
  iVar3 = puRam00000010[1];
  iVar5 = puRam00000010[8];
  if (iVar3 == 0x2ccf2fc4) {
    iVar3 = 10;
    uVar7 = 1;
    iVar5 = puRam00000010[0x2f] + 0x98;
    goto LAB_0c366980;
  }
  if ((iVar3 != 0x2ccf2e2c) && (iVar3 != 0x2ccf2efc)) {
    if ((iVar3 == 0x2ccf2e3c) && (puRam00000010[2] == 1)) {
      iVar3 = 0x10;
      iVar5 = puRam00000010[0x2f] + 0x98;
      uVar7 = 1;
      goto LAB_0c366980;
    }
    if (iVar3 == 0x2ccf2e5c) {
      iVar3 = 0x32;
      uVar7 = 1;
      iVar5 = puRam00000010[0x2f] + 0x98;
      goto LAB_0c366980;
    }
    if (iVar3 == 0x2cd46414) {
      iVar3 = 4;
      uVar7 = 1;
      iVar5 = puRam00000010[0x2f] + 0x98;
      goto LAB_0c366980;
    }
    if (iVar3 != 0x2cd1138c) {
      iVar3 = 1;
      uVar7 = 0;
      goto LAB_0c366980;
    }
  }
  iVar3 = 5;
  uVar7 = 1;
  iVar5 = puRam00000010[0x2f] + 0x98;
LAB_0c366980:
  iVar2 = FUN_0c11129c(*puRam00000010,iVar5,iVar3 * (uint)*(ushort *)(puRam00000010 + 5));
  uVar4 = (uint)*(ushort *)(puVar1 + 5);
  iVar6 = iVar2 / (int)uVar4;
  if (iVar6 < 1) {
    FUN_0c130d20(3,0x2cb71500,0x2cb71484,*(undefined4 *)puVar1[1],uVar4,iVar3,iVar2);
  }
  else {
    iVar3 = 0;
    while( true ) {
      iVar2 = iVar3 * uVar4;
      iVar3 = iVar3 + 1;
      FUN_0c36632c(puVar1,iVar2 + iVar5,uVar4,uVar7);
      if (iVar6 == iVar3) break;
      uVar4 = (uint)*(ushort *)(puVar1 + 5);
    }
  }
  if (puVar1[0x2e] == 0) {
    (**(code **)(*(int *)puVar1[0x2f] + 0x48))((int *)puVar1[0x2f],puVar1);
  }
  (**(code **)(*(int *)puVar1[0x2f] + 0x60))();
  return;
}


