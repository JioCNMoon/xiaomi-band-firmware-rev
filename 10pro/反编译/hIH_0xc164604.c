// hIH @ 0xc164604  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c164640) */
/* WARNING: Removing unreachable block (ram,0x0c1646ac) */
/* WARNING: Removing unreachable block (ram,0x0c1646ca) */
/* WARNING: Removing unreachable block (ram,0x0c1646d4) */
/* WARNING: Removing unreachable block (ram,0x0c1646e6) */
/* WARNING: Removing unreachable block (ram,0x0c1646b4) */
/* WARNING: Removing unreachable block (ram,0x0c164654) */

int hIH(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar4 = param_1;
  uVar5 = param_2;
  iVar1 = FUN_0c000954();
  if ((iVar1 == 0) && (iVar1 = FUN_0c164490(param_1,param_2,1), iVar1 == 0)) {
    func_0x0c4c83c0(0x42,0x2cccd104,0x200b2860,0x109e0,uVar4,uVar5,param_3);
    iVar2 = FUN_0c16455c();
    if (iVar2 == 0xff) {
      iVar1 = -1;
    }
    else {
      iVar3 = FUN_0c1643e4(iVar2,0x200b2860,0x109e0,1,1);
      if (iVar3 == 0) {
        func_0x0c4c83c0(0x42,0x2cccd160,0x2015fec0,0);
      }
      else {
        FUN_0c1645c4(iVar2);
        func_0x0c4c83c0(0x42,0x2cccd14e,0x2ccd44a1,iVar3);
        iVar1 = iVar3;
      }
    }
  }
  return iVar1;
}


