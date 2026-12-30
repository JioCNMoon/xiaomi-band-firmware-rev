// FUN_0c435f0c @ 0xc435f0c  (thumb)

void FUN_0c435f0c(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puStack_48;
  undefined *puStack_44;
  undefined *puStack_40;
  undefined1 auStack_3c [24];
  int iStack_24;
  
  if (iRam2010f2bc == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1e434,0x2cb936dc);
    return;
  }
  func_0x0c4c8a30();
  uRam2010f2b4 = 0;
  uRam2010f2b8 = 0;
  func_0x0c4c8090(iRam2010f2bc);
  uVar2 = func_0x0c4c81e0(iRam2010f2bc,0);
  chartDataSetsParse();
  func_0x0c4c8628(uVar2,0x150,0x1e0);
  func_0x0c4c8960(uVar2,0x10);
  func_0x0c4c8240(uVar2,0);
  FUN_0c130d20(6,0x2cb93a08,0x2cb93db8,0x2cd1e434);
  uRam2010f2b8 = FUN_0c9a0594(uVar2);
  FUN_0c9a141c(uRam2010f2b8,2);
  FUN_0c9a13dc(uRam2010f2b8,1);
  func_0x0c4c8980(auStack_3c,0,0x24);
  puStack_48 = &UNK_0c4f4525;
  puStack_44 = &UNK_0c4f4cf9;
  puStack_40 = &UNK_0c4f4d3d;
  if (iRam2010f2b0 != 0) {
    func_0x0c4c7aa8();
    iRam2010f2b0 = 0;
  }
  iRam2010f2b0 = func_0x0c4c7a40(0x1c);
  iVar1 = 0;
  do {
    iVar3 = iVar1;
    iStack_24 = iRam2010f2b0 + iVar3 * 4;
    *(int *)(iRam2010f2b0 + iVar3 * 4) = iVar3;
    FUN_0c9a05b0(uRam2010f2b8,&puStack_48);
    iVar1 = iVar3 + 1;
    iRam2010f2ac = iVar3;
  } while (iVar3 + 1 != 7);
  if (uRam2010f2a0 < 7) {
    iRam2010f2a4 = uRam2010f2a0 - 1;
    uRam2010f2a8 = uRam2010f2a0;
    if (uRam2010f2a0 == 0) {
      iRam2010f2a4 = 6;
    }
  }
  FUN_0c9a3894(uRam2010f2b8,1);
  FUN_0c9a0878(uRam2010f2b8);
  FUN_0c9a31d0(uRam2010f2b8,iRam2010f2a4,0);
  return;
}


