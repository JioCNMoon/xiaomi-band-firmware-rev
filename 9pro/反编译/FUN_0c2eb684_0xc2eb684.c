// FUN_0c2eb684 @ 0xc2eb684  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2eb684(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0x2c6d85bb;
  }
  else if (param_2 == 0) {
    uVar2 = 0x2c77eb99;
  }
  else {
    FUN_0c06b0e8(6,0x2c6eac5c,0x2c6e6c59,_FUN_0c2eb764);
    piRam200d16f0 = (int *)FUN_0c071170(0x14);
    if (piRam200d16f0 == (int *)0x0) {
      uVar2 = 0x2c76b9b1;
    }
    else {
      FUN_0c066740(piRam200d16f0,0x14);
      FUN_0c1bbaba(param_2,0x10);
      uVar2 = FUN_0c0645e0(0x2c6e6e36);
      iVar1 = miwear_dfx_file_manager_set_sync_buffer_to_file_space(param_2,uVar2,0,0,0);
      if (iVar1 == 0) {
        uVar2 = 0x2c692e44;
      }
      else {
        FUN_0c1bafe2(iVar1,1,0,0);
        *piRam200d16f0 = iVar1;
        FUN_0c2e3aac(param_2);
        iVar1 = FUN_0c2e37bc(param_2,0x2c689de2);
        if (iVar1 == 0) {
          uVar2 = 0x2c6eac71;
        }
        else {
          FUN_0c1bafe2(iVar1,5,0,0xfffffffc);
          close_sync_timer(iVar1,&UNK_0c3665e1,7,0);
          iVar1 = FUN_0c2e3784();
          if (iVar1 != 0) {
            FUN_0c3c8700(piRam200d16f0[2],**(undefined4 **)(iVar1 + 4));
            FUN_0c3c8700(piRam200d16f0[4],*(undefined4 *)(*(int *)(iVar1 + 4) + 4));
            FUN_0c3c8980(&UNK_0c366a0d);
            return;
          }
          uVar2 = 0x2c6e6cc8;
        }
      }
    }
  }
  FUN_0c06b0e8(3,0x2c63b1de,0x2c6e6c59,_FUN_0c2eb764,uVar2);
  return;
}


