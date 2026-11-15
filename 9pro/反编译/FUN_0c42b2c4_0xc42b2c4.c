//  @ 0xc42b2c4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c42b23c) */
/* WARNING: Removing unreachable block (ram,0x0c42b286) */

void FUN_0c42b2c4(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r6;
  int iVar2;
  
  while (func_0x0c1bc8b8(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 8),param_3,0),
        unaff_r4 == 0) {
    unaff_r4 = 1;
    iVar2 = *unaff_r5;
    uVar1 = func_0x0c1f02b4(*unaff_r6);
    *(undefined4 *)(iVar2 + 0xc) = uVar1;
    func_0x0c1f5ad4(*(undefined4 *)(*unaff_r5 + 0xc),0,uRam200cc524);
    iVar2 = *(int *)(*(int *)(*unaff_r5 + 0xc) + 0x60);
    if (iVar2 == 0) {
      func_0x0c1c1158();
      iVar2 = *(int *)(*unaff_r5 + 0xc);
    }
    else {
      func_0x0c1c1158(iVar2);
    }
    func_0x0c1bbaba(iVar2,4);
    param_1 = *unaff_r5;
    param_3 = 0xe;
  }
  func_0x0c1c2efa(*unaff_r6,0x20,0);
  return;
}


