// FUN_0c712354 @ 0xc712354  (thumb)

/* WARNING: Possible PIC construction at 0x0c712380: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c712384) */
/* WARNING: Removing unreachable block (ram,0x0c7123e6) */
/* WARNING: Removing unreachable block (ram,0x0c7123bc) */
/* WARNING: Removing unreachable block (ram,0x0c7123ca) */

void FUN_0c712354(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = func_0x0c5965a8(*(undefined4 *)(param_1 + 0x14));
  func_0x0c596248(uVar1,0x70);
  if (*(char *)(param_1 + 0x2d) == '\0') {
    func_0x0c5963e8(uVar1,0x2cc7b760);
  }
  else {
    func_0x0c5963e8(uVar1,0x2cc7b73c);
  }
  (*(code *)0x1c02afdd)(uVar1,2,0,0x9e);
  return;
}


