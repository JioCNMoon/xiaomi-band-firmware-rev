// dump_stack @ 0xc0038d0  (thumb)

/* WARNING: Possible PIC construction at 0x0c003904: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c003946: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c00394a) */
/* WARNING: Removing unreachable block (ram,0x0c003908) */
/* WARNING: Removing unreachable block (ram,0x0c00394c) */
/* WARNING: Removing unreachable block (ram,0x0c003914) */
/* WARNING: Removing unreachable block (ram,0x0c00395a) */
/* WARNING: Removing unreachable block (ram,0x0c003916) */

int dump_stack(int param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined1 auStack_148 [254];
  undefined2 uStack_4a;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  undefined2 uStack_14;
  byte bStack_12;
  byte bVar2;
  
  if (param_1 == 0) {
    uStack_28 = (uint)bRam2008195b;
    uStack_14 = uRam20081959;
    uVar7 = uStack_14;
    uStack_1c = (uint)bRam2008195e;
    bStack_12 = bRam2008195b;
    uStack_20 = (uint)bRam2008195d;
    uVar3 = 0x46;
    uStack_24 = (uint)bRam2008195c;
    uVar6 = 0x2007fa7c;
    uStack_14._1_1_ = (byte)((ushort)uRam20081959 >> 8);
    uStack_14._0_1_ = (byte)uRam20081959;
    bVar1 = (byte)uStack_14;
    bVar2 = uStack_14._1_1_;
    uStack_14 = uVar7;
  }
  else {
    btn_read(param_1,&uStack_14,3);
    uStack_28 = (uint)bStack_12;
    uVar6 = 0x2007faa6;
    uVar3 = 0x43;
    bVar1 = (byte)uStack_14;
    bVar2 = uStack_14._1_1_;
  }
  uStack_2c = (uint)bVar2;
  uStack_30 = (uint)bVar1;
  uStack_44 = 0x20081958;
  iStack_48 = param_1;
  uStack_40 = param_2;
  iVar4 = func_0x0c00b164();
  if (iVar4 == 0) {
    if (bRam200b0e6c < 4) {
      iVar4 = func_0x0c0082c4(uVar3 >> 4,0,auStack_148,0x100);
      iVar5 = func_0x0c008134(uVar3,auStack_148 + iVar4,0x100 - iVar4,uVar6,&uStack_30);
      iVar4 = iVar4 + iVar5;
      func_0x0c008430(auStack_148,iVar4);
    }
    else {
      iVar4 = func_0x0c00b74c(auStack_148,0x100,0x2c706304);
      uVar7 = (undefined2)uVar6;
      if (0xfe < iVar4) {
        uVar7 = 10;
      }
      if (0xfe < iVar4) {
        uStack_4a = uVar7;
      }
      func_0x0c00b754((uVar3 >> 4) + 1,auStack_148,&uStack_30);
    }
  }
  else {
    iVar4 = 0;
  }
  return iVar4;
}


