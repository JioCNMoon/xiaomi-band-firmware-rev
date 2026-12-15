// FUN_0c6e6ba4 @ 0xc6e6ba4  (thumb)

/* WARNING: Possible PIC construction at 0x0c6e6bda: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6e6c4c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6e6c90: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6e6d22: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6e6c94) */
/* WARNING: Removing unreachable block (ram,0x0c6e6ca0) */
/* WARNING: Removing unreachable block (ram,0x0c6e6d1a) */
/* WARNING: Removing unreachable block (ram,0x0c6e6d1e) */
/* WARNING: Removing unreachable block (ram,0x0c6e6c50) */
/* WARNING: Removing unreachable block (ram,0x0c6e6c5c) */
/* WARNING: Removing unreachable block (ram,0x0c6e6bde) */
/* WARNING: Removing unreachable block (ram,0x0c6e6be8) */
/* WARNING: Removing unreachable block (ram,0x0c6e6d26) */
/* WARNING: Removing unreachable block (ram,0x0c6e6d32) */
/* WARNING: Removing unreachable block (ram,0x0c6e6d6c) */
/* WARNING: Removing unreachable block (ram,0x0c6e6da8) */
/* WARNING: Removing unreachable block (ram,0x0c6e6db6) */
/* WARNING: Removing unreachable block (ram,0x0c6e6c1a) */

void FUN_0c6e6ba4(undefined4 param_1,int param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_3 == (char *)0x0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  if (*param_3 == '\0') {
    iVar1 = func_0x0c5965a8(param_2);
    if (iVar1 == 0) {
      return;
    }
    func_0x0c5963e8(iVar1,0x2cc73e30);
    uVar2 = 0x5a;
  }
  else {
    if (*param_3 != '\x01') {
      return;
    }
    iVar1 = func_0x0c5965a8(param_2);
    if (iVar1 == 0) {
      return;
    }
    func_0x0c5963e8(iVar1,0x2cc73e30);
    uVar2 = 0x94;
  }
  (*(code *)0x1c02afdd)(iVar1,2,0,uVar2);
  return;
}


