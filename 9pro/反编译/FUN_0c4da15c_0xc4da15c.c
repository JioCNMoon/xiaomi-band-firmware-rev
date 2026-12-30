// FUN_0c4da15c @ 0xc4da15c  (thumb)

uint FUN_0c4da15c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0c4ca1c8(0x2c7b9124);
  if (3 < uVar1) {
    draw_alipay_select_list(0x2c7b9510);
  }
  iVar2 = hula_hoop(8);
  *(int *)(param_1 + 800) = iVar2;
  if (iVar2 != 0) {
    *(int *)iVar2 = iVar2;
    *(int *)(iVar2 + 4) = iVar2;
    uVar1 = (uint)*(ushort *)(param_1 + 0x10);
    if ((*(ushort *)(param_1 + 0x10) & 0x100) != 0) {
      FUN_0c4da25c(param_1,&UNK_0c54d729,&UNK_0c5599a9,uVar1,param_4);
      return 0;
    }
    FUN_0c4da25c(param_1,&UNK_0c54d875,&UNK_0c5599a9,uVar1,param_4);
    return uVar1 & 0x100;
  }
  return 0xffffffff;
}


