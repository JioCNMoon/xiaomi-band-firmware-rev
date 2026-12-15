// FUN_0ca6d3c0 @ 0xca6d3c0  (thumb)

undefined4 FUN_0ca6d3c0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 extraout_r1;
  int iVar7;
  undefined1 auStack_a8 [132];
  
  if (cRam20138ab8 == '\0') {
    iVar1 = FUN_0c9e73f0();
    if (iVar1 == 0) {
      FUN_0ca4ef40(0xa03,0,0x2ccff944,0x2ce34110,param_1);
      return 0xffffffed;
    }
    iVar2 = FUN_0c9e7528();
    if (iVar2 == 0x100) {
      iRam200eec34 = 0x200eed94;
    }
    else {
      iRam200eec34 = 0x200eec38;
      if (iVar2 != 0x200) {
        iRam200eec34 = 0x200eeef0;
      }
    }
    iVar2 = FUN_0c9fffb4(0x2cc82d08,iVar1,0,iVar1);
    if (iVar2 != 0) {
      FUN_0ca4ef40(0xa03,0,0x2ccff980,0x2ce34110,iVar2);
    }
    uVar3 = FUN_0c9e7570(iVar1);
    uVar3 = uVar3 >> 0xb;
    FUN_0ca4ef40(0xa03,0,0x2ccff9ac,0x2ce34110,uVar3);
    iVar2 = 0;
    do {
      iVar7 = iRam200eec34 + iVar2;
      uVar6 = *(uint *)(iVar7 + 0x68) / uVar3;
      uVar4 = *(uint *)(iVar7 + 0x6c) / uVar3;
      *(uint *)(iVar7 + 0x68) = uVar6;
      *(uint *)(iVar7 + 0x6c) = uVar4;
      FUN_0ca4ef40(0xa04,0,0x2ccf6378,0x2ce3412c,iVar7,uVar6,uVar4);
      FUN_0ca46938(auStack_a8,0x20,0x2ccff938,iVar7);
      iVar2 = iVar2 + 0x74;
      FUN_0ca001f4(auStack_a8,0,0x2cc82d08,*(undefined4 *)(iVar7 + 0x68),
                   *(undefined4 *)(iVar7 + 0x68),0,*(undefined4 *)(iVar7 + 0x6c),0);
    } while (iVar2 != 0x15c);
    iVar2 = FUN_0c9e7528(iVar1);
    if (iVar2 == 0x100) {
      iVar7 = 0x200eeb4c;
    }
    else {
      iVar7 = 0x200eead8;
      if (iVar2 != 0x200) {
        iVar7 = 0x200eebc0;
      }
    }
    iRam200eead4 = iVar7;
    *(uint *)(iVar7 + 0x68) = *(uint *)(iVar7 + 0x68) / uVar3;
    *(uint *)(iVar7 + 0x6c) = *(uint *)(iVar7 + 0x6c) / uVar3;
    FUN_0ca468b8(auStack_a8,0x2ccf639c,iVar7);
    uVar5 = FUN_0c9ee72c(iVar1,extraout_r1,*(undefined4 *)(iVar7 + 0x68),0,
                         *(undefined4 *)(iVar7 + 0x6c),0);
    FUN_0c9ee060(auStack_a8,uVar5,3);
    FUN_0ca4ef40(0xa03,0,0x2ccff9d0,0x2ce34110,0,iVar7,*(undefined4 *)(iVar7 + 0x68),
                 *(undefined4 *)(iVar7 + 0x6c));
    cRam20138ab8 = '\x01';
  }
  return 0;
}


