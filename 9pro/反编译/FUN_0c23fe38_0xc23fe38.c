// FUN_0c23fe38 @ 0xc23fe38  (thumb)

void FUN_0c23fe38(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_2 != 0) && (param_1 != 0)) {
    FUN_0c1bbaba(param_2,0x10);
    uVar1 = FUN_0c0645e0(0x2c6a8e11);
    uRam200cc1a0 = miwear_dfx_file_manager_set_sync_buffer_to_file_space(param_2,uVar1,0,0,0);
    FUN_0c1bafe2(uRam200cc1a0,2,0,0);
    FUN_0c3be6bc(param_2,1);
    iVar2 = FUN_0c3bdbdc(param_2);
    FUN_0c3bdbf8(iVar2,0x200a4b1c);
    FUN_0c1baf58(iVar2,0x150,0x19c);
    FUN_0c3be6bc(iVar2,1);
    FUN_0c1baf42(iVar2,0,0x44);
    iRam200cc238 = iVar2;
    FUN_0c1f0074(iVar2,0,0);
    FUN_0c1c2f2a(iVar2,8,0);
    FUN_0c1c2efa(iVar2,0x20,0);
    *(byte *)(iVar2 + 0x93) = *(byte *)(iVar2 + 0x93) | 0x10;
    is_group_def(iVar2);
    iRam200cc0b0 = iVar2;
    uRam200cc114 = bg_grad_stop(0x160012,&UNK_0c2c3c05,0,param_2);
    FUN_0c249f58(0x200cc2c0,0x200cbe98);
  }
  return;
}


