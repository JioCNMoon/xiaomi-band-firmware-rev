// FUN_0c847998 @ 0xc847998  (thumb)

/* WARNING: Possible PIC construction at 0x0c847a1e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c847a22) */
/* WARNING: Removing unreachable block (ram,0x0c847a52) */
/* WARNING: Removing unreachable block (ram,0x0c847a5a) */
/* WARNING: Removing unreachable block (ram,0x0c847bb4) */
/* WARNING: Removing unreachable block (ram,0x0c847a72) */
/* WARNING: Removing unreachable block (ram,0x0c847a82) */
/* WARNING: Removing unreachable block (ram,0x0c847adc) */
/* WARNING: Removing unreachable block (ram,0x0c847b94) */
/* WARNING: Removing unreachable block (ram,0x0c847b80) */
/* WARNING: Removing unreachable block (ram,0x0c847a9a) */
/* WARNING: Removing unreachable block (ram,0x0c847ac8) */
/* WARNING: Removing unreachable block (ram,0x0c847ab6) */

void FUN_0c847998(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,byte param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = func_0x0c597170();
  iVar3 = param_5 + 2;
  *(undefined4 *)(iRam20116254 + iVar3 * 4 + 4) = uVar1;
  func_0x0c5964c0(uVar1,0xa0);
  func_0x0c596ca0(uVar1,3);
  FUN_0c909364(uVar1,0x20119f5c,0x99,0);
  if ((iRam20116254 != 0) && (param_2 != 0)) {
    iVar3 = *(int *)(iVar3 * 4 + iRam20116254 + 4);
    if (iVar3 != 0) {
      iVar4 = iRam20116254 + (uint)param_5 * 0x40;
      iVar5 = iVar4 + 0x4f8;
      iVar2 = func_0x0c597140(iVar5,param_2);
      if (iVar2 != 0) {
        func_0x0c595c20(iVar3,param_2);
      }
      FUN_0ca4ee20(iVar5,param_2,0x3f);
      *(undefined1 *)(iVar4 + 0x537) = 0;
    }
  }
  (*(code *)0x1c02afdd)(uVar1,1,0x18,0x12);
  return;
}


