// FUN_0c12413c @ 0xc12413c  (thumb)

undefined4 FUN_0c12413c(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  decode_start_networking_frame();
  iVar1 = FUN_0c114408(param_1,0xf0,0);
  if (iVar1 < 0) {
    decode_update_device_info_frame(0xfffffff2);
    uVar3 = 0xffffffff;
  }
  else {
    iVar1 = *(int *)(param_1 + 0xe4);
    piVar2 = *(int **)(param_1 + 0xe8);
    uVar3 = 0;
    *(byte *)(param_1 + 0xee) = *(byte *)(param_1 + 0xee) & 0xef;
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
  }
  FUN_0c1143b4();
  return uVar3;
}


