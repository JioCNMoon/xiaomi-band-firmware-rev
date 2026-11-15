/* singlecwd @ 0xc6de694 */

/* WARNING: Possible PIC construction at 0x0c6de670: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6de674) */

void singlecwd(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *unaff_r5;
  
  *unaff_r5 = param_1;
  func_0x0c6de5e6();
  func_0x0c6de636();
  puVar2 = (undefined4 *)func_0x0c6dd0d0(0x18);
  unaff_r5[7] = puVar2;
  uVar1 = func_0x0c6dd0d0(0x50);
  *puVar2 = uVar1;
  *(undefined2 *)(puVar2 + 1) = 0;
  *(undefined2 *)((int)puVar2 + 6) = 0x14;
  return;
}

