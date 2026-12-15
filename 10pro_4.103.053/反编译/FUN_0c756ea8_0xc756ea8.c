// FUN_0c756ea8 @ 0xc756ea8  (thumb)

/* WARNING: Possible PIC construction at 0x0c756ed4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c756ed8) */
/* WARNING: Removing unreachable block (ram,0x0c756f34) */
/* WARNING: Removing unreachable block (ram,0x0c756f0c) */
/* WARNING: Removing unreachable block (ram,0x0c756f24) */

void FUN_0c756ea8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x0c596998();
  if (iVar1 == 7) {
    if (iRam2010d594 != 0) {
      FUN_0c87eda8();
      iRam2010d594 = 0;
    }
    func_0x0c596cf0(uRam2010d59c,1,param_3,0x2010d59c,param_4);
    (*(code *)0x1c029345)(uRam2010d590,1);
    return;
  }
  return;
}


