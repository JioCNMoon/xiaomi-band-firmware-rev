// FUN_0c6d0770 @ 0xc6d0770  (thumb)

/* WARNING: Possible PIC construction at 0x0c6d0790: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6d07ae: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6d07cc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6d07b2) */
/* WARNING: Removing unreachable block (ram,0x0c6d0794) */
/* WARNING: Removing unreachable block (ram,0x0c6d07d0) */

void FUN_0c6d0770(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = *(char *)(param_1 + 0x70);
  if (cVar1 == '\x01') {
    func_0x0c5964b8(*(undefined4 *)(param_1 + 0x6c),1);
    uVar2 = *(undefined4 *)(param_1 + 0x68);
  }
  else if (cVar1 == '\x02') {
    func_0x0c5964b8(*(undefined4 *)(param_1 + 0x68),1);
    uVar2 = *(undefined4 *)(param_1 + 100);
  }
  else {
    if (cVar1 != '\0') {
      return;
    }
    func_0x0c5964b8(*(undefined4 *)(param_1 + 100),1);
    uVar2 = *(undefined4 *)(param_1 + 0x68);
  }
  (*(code *)0x1c029299)(uVar2,1);
  return;
}


