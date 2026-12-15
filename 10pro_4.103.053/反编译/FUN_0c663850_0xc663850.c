// FUN_0c663850 @ 0xc663850  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c664320) */
/* WARNING: Removing unreachable block (ram,0x0c66432a) */
/* WARNING: Removing unreachable block (ram,0x0c664310) */
/* WARNING: Removing unreachable block (ram,0x0c66431c) */
/* WARNING: Removing unreachable block (ram,0x0c66431e) */

int FUN_0c663850(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((piRam20106e90 == (int *)0x0) || (param_1 = FUN_0c8a1664(piRam20106e90[1]), param_1 == 0)) {
    return param_1;
  }
  iVar1 = FUN_0ca4803c();
  if (piRam20106e90 == (int *)0x0) {
    iVar1 = 0;
  }
  else if ((uint)piRam20106e90[5] < 4) {
    iVar1 = iVar1 * (uint)*(byte *)((int)piRam20106e90 + piRam20106e90[5] + 0x1cU);
  }
  else {
    iVar1 = 0;
  }
  iVar3 = piRam20106e90[3];
  uVar2 = FUN_0ca41990(piRam20106e90[8],piRam20106e90[9],iVar1,piRam20106e90,param_4);
  func_0x0c5973b8(iVar3,uVar2,iVar1);
  iVar1 = *piRam20106e90;
  if (iVar1 == 0) {
    FUN_0ca4ef40(6,0,0x2cc59950,0x2cc59350,0x2cdcbc70);
    return -1;
  }
                    /* WARNING: Could not recover jumptable at 0x0c66430e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(iVar1 + 0x30))(iVar1,0x2cbc4d90);
  return iVar1;
}


