// handle_gym_wear_pb @ 0xc161ae4  (thumb)

int handle_gym_wear_pb(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                      undefined1 param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_60 [68];
  
  iVar2 = 0;
  do {
    if (*(int *)(param_3 + 0x20) <= iVar2) {
      iVar2 = FUN_0c14e462(param_1,param_3 + 0x1c,0x14,param_3 + 0x24,*(int *)(param_3 + 0x20) + 1);
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_3 + 0x20);
        *(int *)(param_3 + 0x20) = iVar2 + 1;
        iVar2 = iVar2 * 0x14 + *(int *)(param_3 + 0x1c);
        func_0x0c4349c0(iVar2,0);
        uVar1 = FUN_0c14ae6c(param_1,param_4);
        *(undefined4 *)(iVar2 + 0xc) = uVar1;
        uVar1 = FUN_0c14ae6c(param_1,param_5);
        *(undefined4 *)(iVar2 + 0x10) = uVar1;
        *(undefined1 *)(iVar2 + 8) = param_6;
      }
      else {
LAB_0c161b76:
        iVar2 = 0;
      }
      return iVar2;
    }
    if (param_5 == *(int *)(iVar2 * 0x14 + *(int *)(param_3 + 0x1c) + 0x10)) {
      if (param_2 == 0) {
        FUN_0c14d1fa(param_1,param_5,0x2c662707,0x2c62996e);
      }
      else {
        uVar1 = func_0x0c44cc20(param_1,auStack_60,param_5);
        common_ecb(param_2,0x2c662707,uVar1);
      }
      goto LAB_0c161b76;
    }
    iVar2 = iVar2 + 1;
  } while( true );
}


