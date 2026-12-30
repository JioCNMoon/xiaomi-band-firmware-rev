// FUN_0c4e7826 @ 0xc4e7826  (thumb)

undefined4
FUN_0c4e7826(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 *param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_68;
  undefined1 auStack_64 [60];
  undefined1 auStack_28 [40];
  
  FUN_0c4f8c28(param_1,param_2,param_3,param_4,auStack_28);
  *param_8 = 0x40;
  uStack_68 = 0;
  func_0x0c4349c0(auStack_64,0,0x3c);
  iVar1 = FUN_0c4dfd90(param_5,auStack_28,&uStack_68);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    save_binding_data_handler(&uStack_68,param_7,param_8);
    uVar2 = 0;
  }
  return uVar2;
}


