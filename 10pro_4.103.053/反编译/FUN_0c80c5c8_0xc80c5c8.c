// FUN_0c80c5c8 @ 0xc80c5c8  (thumb)

/* WARNING: Possible PIC construction at 0x0c80c662: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c80c6aa: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c80c666) */
/* WARNING: Removing unreachable block (ram,0x0c80c79e) */
/* WARNING: Removing unreachable block (ram,0x0c80c672) */
/* WARNING: Removing unreachable block (ram,0x0c80c7be) */
/* WARNING: Removing unreachable block (ram,0x0c80c7ec) */
/* WARNING: Removing unreachable block (ram,0x0c80c7ee) */
/* WARNING: Removing unreachable block (ram,0x0c80c7f0) */
/* WARNING: Removing unreachable block (ram,0x0c80c8ae) */
/* WARNING: Removing unreachable block (ram,0x0c80c8d0) */
/* WARNING: Removing unreachable block (ram,0x0c80c9c4) */
/* WARNING: Removing unreachable block (ram,0x0c80c9d8) */
/* WARNING: Removing unreachable block (ram,0x0c80c9dc) */
/* WARNING: Removing unreachable block (ram,0x0c80c9e0) */
/* WARNING: Removing unreachable block (ram,0x0c80c9ea) */
/* WARNING: Removing unreachable block (ram,0x0c80ca06) */
/* WARNING: Removing unreachable block (ram,0x0c80ca0e) */
/* WARNING: Removing unreachable block (ram,0x0c80ca98) */
/* WARNING: Removing unreachable block (ram,0x0c80ca14) */
/* WARNING: Removing unreachable block (ram,0x0c80ca40) */
/* WARNING: Removing unreachable block (ram,0x0c80ca50) */
/* WARNING: Removing unreachable block (ram,0x0c80ca54) */
/* WARNING: Removing unreachable block (ram,0x0c80ca90) */
/* WARNING: Removing unreachable block (ram,0x0c80ca94) */
/* WARNING: Removing unreachable block (ram,0x0c80c9c6) */
/* WARNING: Removing unreachable block (ram,0x0c80c828) */
/* WARNING: Removing unreachable block (ram,0x0c80c968) */
/* WARNING: Removing unreachable block (ram,0x0c80c97a) */
/* WARNING: Removing unreachable block (ram,0x0c80c832) */
/* WARNING: Removing unreachable block (ram,0x0c80c9a6) */
/* WARNING: Removing unreachable block (ram,0x0c80c84a) */
/* WARNING: Removing unreachable block (ram,0x0c80c688) */
/* WARNING: Removing unreachable block (ram,0x0c80c696) */
/* WARNING: Removing unreachable block (ram,0x0c80c8a2) */
/* WARNING: Removing unreachable block (ram,0x0c80c69e) */
/* WARNING: Removing unreachable block (ram,0x0c80c6a4) */
/* WARNING: Removing unreachable block (ram,0x0c80c6ae) */
/* WARNING: Removing unreachable block (ram,0x0c80c6b0) */
/* WARNING: Removing unreachable block (ram,0x0c80c6c0) */
/* WARNING: Removing unreachable block (ram,0x0c80c8f8) */
/* WARNING: Removing unreachable block (ram,0x0c80c6dc) */
/* WARNING: Removing unreachable block (ram,0x0c80c6fe) */
/* WARNING: Removing unreachable block (ram,0x0c80c91c) */
/* WARNING: Removing unreachable block (ram,0x0c80c72e) */
/* WARNING: Removing unreachable block (ram,0x0c80c764) */
/* WARNING: Recovered jumptable eliminated as dead code */

void FUN_0c80c5c8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 4) != 0) {
    func_0x0c5972e8();
    func_0x0c5974f0(*(undefined4 *)(param_1 + 4));
    if (*(int *)(param_1 + 0xc) == 0) {
      uVar2 = *(undefined4 *)(param_1 + 4);
      uVar1 = FUN_0ca41974(0x2ccabd14);
      uVar1 = FUN_0c889fb8(uVar2,uVar1,1,0,0);
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 4);
      uVar1 = FUN_0ca41974(0x2ccabd28);
      uVar1 = FUN_0c889fb8(uVar2,uVar1,1,0,0);
    }
    FUN_0c5f9860(uVar1,0xffffff);
    uVar1 = func_0x0c595bb0(*(undefined4 *)(param_1 + 4));
    FUN_0c909258();
    func_0x0c596248(uVar1,0x150,0x13c);
    func_0x0c5964b8(uVar1,0x10);
    func_0x0c5975c0(uVar1,0);
    func_0x0c595bc8(uVar1,0);
    func_0x0c596568(uVar1,0);
    func_0x0c595d88(uVar1,0);
    (*(code *)0x1c02afdd)(uVar1,2,0,0x40);
    return;
  }
  return;
}


