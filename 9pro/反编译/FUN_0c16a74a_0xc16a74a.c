// FUN_0c16a74a @ 0xc16a74a  (thumb)

undefined4 FUN_0c16a74a(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_3 + 0x28);
  if (*(char *)(puVar2 + 1) == '\0') {
    param_1 = param_1 + 1;
    load_slot_position_from_file(param_1,0x11,param_3,param_4,param_4);
    FUN_0c14bbce(param_1,*puVar2);
    FUN_0c180d66(param_1,puVar2[2],*puVar2);
    uVar1 = 0;
  }
  else {
    FUN_0c17afc4(*param_1);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


