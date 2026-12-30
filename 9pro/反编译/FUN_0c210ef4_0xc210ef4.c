// FUN_0c210ef4 @ 0xc210ef4  (thumb)

void FUN_0c210ef4(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  if ((param_2 != 0) && (uVar1 = (uRam200b9726 - 1) - param_3 & 0xffff, uVar1 < 99)) {
    iVar2 = uVar1 * 0x18;
    *(uint *)(iVar2 + 0x200b9738) = uVar1 + 1;
    on_hidd_device_state_changed_callback(param_2,iVar2 + 0x200b9728,uVar1 + 1,iVar2 + 0x10,param_4)
    ;
  }
  return;
}


