// FUN_0c607edc @ 0xc607edc  (thumb)

/* WARNING: Possible PIC construction at 0x0c607f24: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c607f6e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c607f8a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c607f72) */
/* WARNING: Removing unreachable block (ram,0x0c607f28) */
/* WARNING: Removing unreachable block (ram,0x0c607f8e) */
/* WARNING: Removing unreachable block (ram,0x0c6080c8) */
/* WARNING: Removing unreachable block (ram,0x0c6080ce) */
/* WARNING: Removing unreachable block (ram,0x0c60826e) */
/* WARNING: Removing unreachable block (ram,0x0c6080d8) */
/* WARNING: Removing unreachable block (ram,0x0c608110) */
/* WARNING: Removing unreachable block (ram,0x0c608120) */
/* WARNING: Removing unreachable block (ram,0x0c608124) */
/* WARNING: Removing unreachable block (ram,0x0c60812a) */
/* WARNING: Removing unreachable block (ram,0x0c60825e) */
/* WARNING: Removing unreachable block (ram,0x0c608134) */
/* WARNING: Removing unreachable block (ram,0x0c608166) */
/* WARNING: Removing unreachable block (ram,0x0c608176) */
/* WARNING: Removing unreachable block (ram,0x0c60817c) */
/* WARNING: Removing unreachable block (ram,0x0c608182) */
/* WARNING: Removing unreachable block (ram,0x0c60824c) */
/* WARNING: Removing unreachable block (ram,0x0c60818a) */
/* WARNING: Removing unreachable block (ram,0x0c6081bc) */
/* WARNING: Removing unreachable block (ram,0x0c6081cc) */

void FUN_0c607edc(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_0ca4ef40(6,0,0x2cc47b4c,0x2cc454b0,0x2cdc59cc);
  if (param_2 == 0) {
    return;
  }
  func_0x0c596f60(param_2,0);
  func_0x0c5972e8(param_2);
  if (*(int *)(param_1 + 0x48) == 0) {
    iVar2 = func_0x0c596910(0x18);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc479d0,0x2cc454b0,0x2cdc59ec);
      return;
    }
    *(int *)(param_1 + 0x48) = iVar2;
  }
  uVar1 = func_0x0c5965a8(param_2);
  (*(code *)0x1c02afdd)(uVar1,9,0);
  return;
}


