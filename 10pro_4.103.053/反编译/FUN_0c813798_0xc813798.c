// FUN_0c813798 @ 0xc813798  (thumb)

/* WARNING: Possible PIC construction at 0x0c813814: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c813818) */
/* WARNING: Removing unreachable block (ram,0x0c81381c) */
/* WARNING: Removing unreachable block (ram,0x0c813830) */
/* WARNING: Removing unreachable block (ram,0x0c813926) */
/* WARNING: Removing unreachable block (ram,0x0c813844) */
/* WARNING: Removing unreachable block (ram,0x0c81392a) */
/* WARNING: Removing unreachable block (ram,0x0c8138da) */

void FUN_0c813798(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_2 + 0xc) = param_1;
  iVar1 = func_0x0c596478();
  if (iVar1 != 0) {
    func_0x0c5972e8(param_1);
  }
  func_0x0c5975c0(param_1,0);
  func_0x0c595bc8(param_1,0);
  func_0x0c596568(param_1,0);
  func_0x0c595d88(param_1,0);
  uVar2 = FUN_0ca41974(0x2ccac26c);
  uVar2 = FUN_0c5f96d8(param_1,uVar2,0,0,0);
  *(undefined4 *)(param_2 + 0x18) = uVar2;
  iVar1 = FUN_0c89a438(param_1);
  *(int *)(param_2 + 0x1c) = iVar1;
  if (iVar1 != 0) {
    FUN_0c909364(iVar1,0x2011a178,0xff,0);
    (*(code *)0x1c02afdd)(*(undefined4 *)(param_2 + 0x1c),2,0,0xaa);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccac298,0x2cdeb4ec,0x2ccad780);
  return;
}


