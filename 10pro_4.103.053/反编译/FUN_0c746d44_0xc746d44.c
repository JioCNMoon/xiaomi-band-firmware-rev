// FUN_0c746d44 @ 0xc746d44  (thumb)

/* WARNING: Possible PIC construction at 0x0c746dc0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f9d94: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c746dc4) */
/* WARNING: Removing unreachable block (ram,0x0c746eb2) */
/* WARNING: Removing unreachable block (ram,0x0c746e04) */
/* WARNING: Removing unreachable block (ram,0x0c746e08) */
/* WARNING: Removing unreachable block (ram,0x0c746e18) */
/* WARNING: Removing unreachable block (ram,0x0c746eb6) */
/* WARNING: Removing unreachable block (ram,0x0c746e3c) */
/* WARNING: Removing unreachable block (ram,0x0c746e40) */
/* WARNING: Removing unreachable block (ram,0x0c746e50) */
/* WARNING: Removing unreachable block (ram,0x0c5f9d88) */
/* WARNING: Removing unreachable block (ram,0x0c5f9da6) */
/* WARNING: Removing unreachable block (ram,0x0c5f9d92) */
/* WARNING: Removing unreachable block (ram,0x0c5f9d98) */
/* WARNING: Removing unreachable block (ram,0x0c596cf0) */

void FUN_0c746d44(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (iRam2010d030 == 0) {
    iRam2010d030 = func_0x0c596910(0x18);
    if (iRam2010d030 == 0) {
      uVar1 = 0x2cc52434;
      goto LAB_0c746e94;
    }
  }
  iVar2 = iRam2010d030;
  uVar1 = FUN_0c735dec(0);
  iVar3 = iRam2010d030;
  *(undefined4 *)(iVar2 + 8) = uVar1;
  iVar2 = *(int *)(iVar3 + 8);
  if (iVar2 != 0) {
    uVar1 = (**(code **)(iVar2 + 0x18))(iVar2,0,param_2);
    iVar2 = iRam2010d030;
    *(undefined4 *)(iVar3 + 0xc) = uVar1;
    iVar3 = *(int *)(iVar2 + 8);
    uVar1 = (**(code **)(iVar3 + 0x34))(iVar3,0,param_2);
    iVar3 = iRam2010d030;
    *(undefined4 *)(iVar2 + 0x10) = uVar1;
    iVar2 = *(int *)(iVar3 + 8);
    uVar1 = (**(code **)(iVar2 + 0x38))(iVar2,0,param_2);
    *(undefined4 *)(iVar3 + 0x14) = uVar1;
    uVar1 = func_0x0c595bb0(param_2);
    func_0x0c596248(uVar1,0x150,0x1e0);
    (*(code *)0x1c029345)(uVar1,0x10);
    return;
  }
  uVar1 = 0x2cc6581c;
LAB_0c746e94:
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9b84,0x2cc87384,uVar1);
  return;
}


