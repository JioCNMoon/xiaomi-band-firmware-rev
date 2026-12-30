// FUN_0c4f194c @ 0xc4f194c  (thumb)

void FUN_0c4f194c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_3 + 0x18) + -1;
  if (iVar2 != 0) {
    uVar1 = FUN_0c125c54(uRam2cd276c8,uRam2cd276cc,iVar2);
    func_0x0c4c8d60(param_3,uVar1,iVar2);
    *(int *)(param_3 + 0x18) = iVar2;
    return;
  }
  func_0x0c4c9570(param_3,&UNK_0c5afc0d);
  FUN_0c9d9860(0xfffff);
  generate_other_slots_config(param_1,param_2);
  iVar2 = FUN_0c4a5fac();
  *(byte *)(iVar2 + 0x14) = *(byte *)(iVar2 + 0x14) | 8;
  FUN_0c9d9860(0xfffff);
  FUN_0c4bbdac();
  FUN_0c4ee2c0(0x25,0,0,1,0);
  return;
}


