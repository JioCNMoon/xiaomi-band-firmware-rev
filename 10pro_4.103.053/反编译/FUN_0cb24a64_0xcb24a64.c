// FUN_0cb24a64 @ 0xcb24a64  (thumb)

int FUN_0cb24a64(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined1 *puStack_4c;
  undefined1 auStack_48 [56];
  
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -0x73dff3fe;
  }
  else if ((undefined4 *)param_1[3] == (undefined4 *)0x0) {
    iVar1 = -0x73bff3fe;
  }
  else {
    puStack_4c = auStack_48;
    iVar1 = (**(code **)param_1[3])(*param_1,&puStack_4c,param_2,param_3);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(param_1[3] + 8))(*param_1,&puStack_4c,param_4,param_5,param_6,param_7);
      (**(code **)(param_1[3] + 0xc))(*param_1,&puStack_4c);
    }
  }
  return iVar1;
}


