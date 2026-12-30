// FUN_0c3f3df4 @ 0xc3f3df4  (thumb)

int FUN_0c3f3df4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c3e92c8(param_1,param_2,0x2c75e05c,2);
  if (iVar1 != 0) {
    iVar1 = render_data_projection_view(param_1,param_2);
    if (iVar1 != 0) {
      uVar2 = FUN_0c0fff38(param_1,0xfffffffe,0);
      http_code(0x2c75c35b,uVar2);
    }
    iVar1 = -1;
  }
  return iVar1;
}


