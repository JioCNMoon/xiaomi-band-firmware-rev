// FUN_0c80d2ac @ 0xc80d2ac  (thumb)

/* WARNING: Possible PIC construction at 0x0c80d300: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c80d304) */
/* WARNING: Removing unreachable block (ram,0x0c80d308) */
/* WARNING: Removing unreachable block (ram,0x0c80d310) */
/* WARNING: Removing unreachable block (ram,0x0c80d314) */
/* WARNING: Removing unreachable block (ram,0x0c80d368) */
/* WARNING: Removing unreachable block (ram,0x0c80d38a) */
/* WARNING: Removing unreachable block (ram,0x0c80d390) */
/* WARNING: Removing unreachable block (ram,0x0c80d378) */
/* WARNING: Removing unreachable block (ram,0x0c80d37c) */
/* WARNING: Removing unreachable block (ram,0x0c80d318) */
/* WARNING: Removing unreachable block (ram,0x0c80d31a) */
/* WARNING: Removing unreachable block (ram,0x0c80d34a) */
/* WARNING: Removing unreachable block (ram,0x0c80d326) */
/* WARNING: Removing unreachable block (ram,0x0c80d336) */
/* WARNING: Removing unreachable block (ram,0x0c80d350) */
/* WARNING: Removing unreachable block (ram,0x0c80d33a) */
/* WARNING: Removing unreachable block (ram,0x0c80d344) */

void FUN_0c80d2ac(int param_1)

{
  int iVar1;
  int iVar2;
  
  func_0x0c5964c0(param_1,0x148);
  if (*(int *)(param_1 + 0x34) == 0) {
    iVar1 = 0x70;
  }
  else {
    iVar1 = func_0x0c596100(*(int *)(param_1 + 0x34),0,2);
    if (*(int *)(param_1 + 0x3c) != 0) {
      iVar2 = func_0x0c596100(*(int *)(param_1 + 0x3c),0,2);
      if (iVar2 < 0x26) {
        iVar2 = 0x25;
      }
      else {
        iVar2 = 0x4a;
      }
      iVar1 = iVar1 + iVar2;
    }
    if (*(int *)(param_1 + 0x48) != 0) {
      iVar1 = iVar1 + 0x25;
    }
    iVar1 = iVar1 + 0x20;
    if (iVar1 < 0x70) {
      iVar1 = 0x70;
    }
  }
  (*(code *)0x1c02ad15)(param_1,0x148,iVar1);
  return;
}


