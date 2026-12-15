// FUN_0c7bac08 @ 0xc7bac08  (thumb)

/* WARNING: Possible PIC construction at 0x0c7bac40: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7bac54: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7bac88: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7bac9e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7bac8c) */
/* WARNING: Removing unreachable block (ram,0x0c7bac58) */
/* WARNING: Removing unreachable block (ram,0x0c7bac44) */
/* WARNING: Removing unreachable block (ram,0x0c7baca2) */
/* WARNING: Removing unreachable block (ram,0x0c7bac62) */

void FUN_0c7bac08(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c7b0cb0();
  if ((((iVar1 != 0) && (param_1 != 0)) && (param_2 != 0)) && (*(int *)(param_2 + 0x18) != 0)) {
    if (*(char *)(iVar1 + 0x1c) == '\x03') {
      func_0x0c5963e8(param_2,0x2cc9c360);
      uVar2 = 0x2b;
    }
    else {
      func_0x0c5963e8(param_2,0x2cc9c3f0);
      uVar2 = 0x143;
    }
    (*(code *)0x1c02afdd)(param_2,2,0,uVar2);
    return;
  }
  return;
}


