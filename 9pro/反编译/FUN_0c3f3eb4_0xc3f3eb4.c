// FUN_0c3f3eb4 @ 0xc3f3eb4  (thumb)

int FUN_0c3f3eb4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c3e92c8(param_1,param_2,0x2c75d7a0,5);
  if (iVar1 != 0) {
    iVar1 = render_data_projection_view(param_1,param_2);
    if (iVar1 != 0) {
      uVar2 = FUN_0c0fff38(param_1,0xfffffffe,0);
      http_code(0x2c75c3c1,uVar2);
    }
    iVar1 = -1;
  }
  return iVar1;
}


