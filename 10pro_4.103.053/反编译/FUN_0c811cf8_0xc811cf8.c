// FUN_0c811cf8 @ 0xc811cf8  (thumb)

/* WARNING: Possible PIC construction at 0x0c811d4a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c811d90: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c811eee: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c811f10: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c811f6a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c811f14) */
/* WARNING: Removing unreachable block (ram,0x0c811ef2) */
/* WARNING: Removing unreachable block (ram,0x0c811d94) */
/* WARNING: Removing unreachable block (ram,0x0c811d4e) */
/* WARNING: Removing unreachable block (ram,0x0c811f6e) */

void FUN_0c811cf8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_2 + 0xc) = param_1;
  func_0x0c5975c0(param_1,0);
  func_0x0c595bc8(param_1,0);
  func_0x0c596568(param_1,0);
  func_0x0c595d88(param_1,0);
  uVar1 = FUN_0ca41974(0x2ccac26c);
  uVar1 = FUN_0c5f96d8(param_1,uVar1,0,0,0);
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  (*(code *)0x1c02afdd)(uVar1,1,0,0);
  return;
}


