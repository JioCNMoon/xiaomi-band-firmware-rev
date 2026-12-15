// miwear_notify_sar_data @ 0xc731c78  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c54cb2c) */

int miwear_notify_sar_data(void)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte bVar7;
  char cVar8;
  char *pcVar9;
  char cVar10;
  char acStack_118 [24];
  undefined1 uStack_100;
  
  uRam2010c9c8 = 2;
  FUN_0c8a9e68(0x2cc84708,0,1);
  FUN_0c731ba8(2);
  iVar4 = FUN_0c86f6d4();
  if (iVar4 != 0) {
    FUN_0c86fe60(0x2cc84750);
    FUN_0c870048(0x2cc84750);
  }
  uVar5 = FUN_0c20010c();
  FUN_0c1ffa50(uVar5,0x2cc4b99c,0);
  (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc4b9a4,uVar5);
  FUN_0c1feff0(uVar5);
  (*pcRam200eaea0)(0);
  uRam2010c9cc = 2;
  FUN_0c8d9428(1);
  iVar4 = FUN_0c8d8cd0();
  uRam2010c9d4 = (undefined1)iVar4;
  if (iVar4 != 3) {
    FUN_0c8d8c24(3);
  }
  uRam2010c9cd = FUN_0c8d8f18();
  FUN_0c8d8e68(0);
  uRam2010c9d0 = FUN_0c8d8c0c();
  FUN_0c8d8bb0(180000);
  FUN_0c8da2f4(0x2cc84760);
  pcVar9 = acStack_118;
  uVar2 = 0;
  pbVar6 = (byte *)0x2010c9cb;
  do {
    pbVar6 = pbVar6 + 1;
    bVar1 = *pbVar6;
    uVar2 = uVar2 + 2;
    bVar7 = bVar1 & 0xf;
    if (bVar1 < 0xa0) {
      cVar10 = (bVar1 >> 4) + 0x30;
    }
    else {
      cVar10 = (bVar1 >> 4) + 0x57;
    }
    if (bVar7 < 10) {
      cVar8 = bVar7 + 0x30;
    }
    else {
      cVar8 = bVar7 + 0x57;
    }
    *pcVar9 = cVar10;
    pcVar9[1] = cVar8;
    pcVar9 = pcVar9 + 2;
  } while (uVar2 < 0x18);
  uStack_100 = 0;
  iVar4 = FUN_0ca3ffd0(0x2cc84770);
  if (iVar4 == 0) {
    iVar4 = func_0x0c5975d8(acStack_118);
    iVar4 = FUN_0c54bd98(0x2cc84770,acStack_118,iVar4 + 1,0);
    return iVar4;
  }
  iVar4 = FUN_0ca40044(0x2cc84770,acStack_118,1);
  if (iVar4 < 0) {
    piVar3 = (int *)FUN_0ca40254();
    return -*piVar3;
  }
  return iVar4;
}


