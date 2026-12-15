// FUN_0c757080 @ 0xc757080  (thumb)

/* WARNING: Possible PIC construction at 0x0c7570b2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7570fa: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7570b6) */
/* WARNING: Removing unreachable block (ram,0x0c7570ec) */
/* WARNING: Removing unreachable block (ram,0x0c7570ee) */
/* WARNING: Removing unreachable block (ram,0x0c7570f0) */
/* WARNING: Removing unreachable block (ram,0x0c7570fe) */

void FUN_0c757080(undefined4 param_1)

{
  int iVar1;
  
  if (iRam2010d524 != 0) {
    func_0x0c596ec8(iRam2010d524);
    iRam2010d524 = 0;
  }
  iVar1 = func_0x0c596998(param_1);
  if (iVar1 != 7) {
    return;
  }
  func_0x0c596cf0(uRam2010d588,1);
  (*(code *)0x1c029345)(uRam2010d5a4,1);
  return;
}


