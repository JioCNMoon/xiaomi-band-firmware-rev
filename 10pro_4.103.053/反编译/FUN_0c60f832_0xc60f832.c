// FUN_0c60f832 @ 0xc60f832  (thumb)

/* WARNING: Possible PIC construction at 0x0c60f866: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c60f8f6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c60f93e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c60f95c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c60f942) */
/* WARNING: Removing unreachable block (ram,0x0c60f8fa) */
/* WARNING: Removing unreachable block (ram,0x0c60f924) */
/* WARNING: Removing unreachable block (ram,0x0c60f9be) */
/* WARNING: Removing unreachable block (ram,0x0c60f928) */
/* WARNING: Removing unreachable block (ram,0x0c60f936) */
/* WARNING: Removing unreachable block (ram,0x0c60f86a) */
/* WARNING: Removing unreachable block (ram,0x0c60f8e2) */
/* WARNING: Removing unreachable block (ram,0x0c60f89a) */
/* WARNING: Removing unreachable block (ram,0x0c60f9b2) */
/* WARNING: Removing unreachable block (ram,0x0c60f9ba) */
/* WARNING: Removing unreachable block (ram,0x0c60f8a2) */
/* WARNING: Removing unreachable block (ram,0x0c60f8a4) */
/* WARNING: Removing unreachable block (ram,0x0c60f8a6) */
/* WARNING: Removing unreachable block (ram,0x0c60f8a8) */
/* WARNING: Removing unreachable block (ram,0x0c60f8ee) */
/* WARNING: Removing unreachable block (ram,0x0c60f960) */
/* WARNING: Removing unreachable block (ram,0x0c60f97c) */
/* WARNING: Removing unreachable block (ram,0x0c60f964) */
/* WARNING: Removing unreachable block (ram,0x0c60f96c) */
/* WARNING: Removing unreachable block (ram,0x0c5964b8) */

void FUN_0c60f832(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 == (int *)0x0) {
    iVar1 = func_0x0c596478();
    if (iVar1 != 0) {
      func_0x0c5972e8(param_1);
    }
  }
  else {
    iVar3 = *param_2;
    iVar1 = func_0x0c596478();
    if (iVar1 != 0) {
      func_0x0c5972e8(param_1);
    }
    if (iVar3 != 0) {
      uVar2 = func_0x0c5965a8(param_1);
      func_0x0c5963e8(uVar2,0x2cc491d4);
      goto SUB_0c597290;
    }
  }
  uVar2 = func_0x0c5965a8(param_1);
  func_0x0c5963e8(uVar2,0x2cc491a0);
SUB_0c597290:
  (*(code *)0x1c02afdd)(uVar2,9,0);
  return;
}


