// FUN_0c90d3e4 @ 0xc90d3e4  (thumb)

/* WARNING: Possible PIC construction at 0x0c90d452: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c90d456) */
/* WARNING: Removing unreachable block (ram,0x0c90d45e) */
/* WARNING: Removing unreachable block (ram,0x0c90d460) */

void FUN_0c90d3e4(int param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  
  FUN_0ca4ef40(6,0,0x2ccd9378,0x2ccd936c,0x2ce0627c);
  if ((((param_1 != 0) && (iVar3 = *(int *)(param_1 + 4), iVar3 != 0)) &&
      (*(int *)(param_1 + 8) != 0)) &&
     ((iVar1 = func_0x0c596168(iVar3,0x2ce06328), iVar1 != 0 ||
      (iVar1 = func_0x0c596168(iVar3,0x2ce06304), iVar1 != 0)))) {
    pbVar2 = *(byte **)(param_1 + 8);
    FUN_0ca4ef40(6,0,0x2ccd93ac,0x2ccd936c,0x2ce0627c,*pbVar2,*(undefined4 *)(pbVar2 + 4));
    *(byte *)(iVar3 + 0x6e) = *(byte *)(iVar3 + 0x6e) & 0xfe | *pbVar2 & 1;
    func_0x0c596820(iVar3);
    (*(code *)0x2c6af1)(iVar3,0x21,0);
    return;
  }
  return;
}


