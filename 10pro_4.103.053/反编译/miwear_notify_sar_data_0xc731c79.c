// miwear_notify_sar_data @ 0xc731c79  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c54cb2c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int miwear_notify_sar_data(void)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  byte bVar10;
  char cVar11;
  char *pcVar12;
  char cVar13;
  char acStack_118 [24];
  undefined1 uStack_100;
  
  uVar7 = _DAT_0c731d28;
  *_DAT_0c731d24 = 2;
  func_0x0c8a9e68(uVar7,0,1);
  func_0x0c731ba8(2);
  iVar6 = func_0x0c86f6d4();
  if (iVar6 != 0) {
    func_0x0c86fe60(_LAB_0c731d50);
    func_0x0c870048(_LAB_0c731d50);
  }
  uVar7 = func_0x0c20010c();
  func_0x0c1ffa50(uVar7,_DAT_0c731d2c,0);
  (**(code **)(*(int *)(_DAT_0c731d30 + 0x1c) + 0xb0))(_DAT_0c731d38,_DAT_0c731d34,uVar7);
  func_0x0c1feff0(uVar7);
  (**(code **)(_DAT_0c731d3c + 0x10))(0);
  puVar2 = _DAT_0c731d40;
  *_DAT_0c731d40 = 2;
  func_0x0c8d9428(1);
  iVar6 = func_0x0c8d8cd0();
  puVar2[8] = (char)iVar6;
  if (iVar6 != 3) {
    func_0x0c8d8c24(3);
  }
  uVar3 = func_0x0c8d8f18();
  puVar2[1] = uVar3;
  func_0x0c8d8e68(0);
  uVar8 = func_0x0c8d8c0c();
  uVar7 = _DAT_0c731d44;
  *(undefined4 *)(puVar2 + 4) = uVar8;
  func_0x0c8d8bb0(uVar7);
  func_0x0c8da2f4(_LAB_0c731d48);
  uVar7 = _LAB_0c731d4c;
  pcVar12 = acStack_118;
  uVar4 = 0;
  pbVar9 = _DAT_0c731d40 + -1;
  do {
    pbVar9 = pbVar9 + 1;
    bVar1 = *pbVar9;
    uVar4 = uVar4 + 2;
    bVar10 = bVar1 & 0xf;
    if (bVar1 < 0xa0) {
      cVar13 = (bVar1 >> 4) + 0x30;
    }
    else {
      cVar13 = (bVar1 >> 4) + 0x57;
    }
    if (bVar10 < 10) {
      cVar11 = bVar10 + 0x30;
    }
    else {
      cVar11 = bVar10 + 0x57;
    }
    *pcVar12 = cVar13;
    pcVar12[1] = cVar11;
    pcVar12 = pcVar12 + 2;
  } while (uVar4 < 0x18);
  uStack_100 = 0;
  iVar6 = func_0x0ca3ffd0(_LAB_0c731d4c);
  if (iVar6 == 0) {
    iVar6 = func_0x0c5975d8(acStack_118);
    iVar6 = func_0x0c54bd98(uVar7,acStack_118,iVar6 + 1,0);
    return iVar6;
  }
  iVar6 = func_0x0ca40044(uVar7,acStack_118,1);
  if (iVar6 < 0) {
    piVar5 = (int *)func_0x0ca40254();
    return -*piVar5;
  }
  return iVar6;
}


