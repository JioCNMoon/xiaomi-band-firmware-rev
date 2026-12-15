// FUN_0c768fa8 @ 0xc768fa8  (thumb)

/* WARNING: Possible PIC construction at 0x0c768fda: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c768fde) */

void FUN_0c768fa8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c597408();
  uVar2 = func_0x0c5971f8(param_1);
  if (iVar1 != 0xff) {
    return;
  }
  iVar1 = func_0x0c596998(param_1);
  if (iVar1 == 2) {
    uVar3 = 0xff;
  }
  else {
    uVar3 = 0x66;
  }
  (*(code *)0x2c578d)(uVar2,uVar3,0);
  return;
}


