// handle_mobile_request @ 0xc161198  (thumb)

int handle_mobile_request
              (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar1 = create_row_to_list(param_1,0x7c,param_3,param_4,param_4);
  if (iVar1 == 0) {
    common_ecb(param_1,0x2c66260d);
  }
  else {
    uVar3 = on_create(param_1);
    if ((int)uVar3 == 0) {
      if (param_1[4] == -0x7f) {
        iVar1 = on_language_changed(*param_1,(int)((ulonglong)uVar3 >> 0x20),param_1[8],param_1[9]);
        if (iVar1 != 0) {
          iVar2 = on_create(param_1);
          if (iVar2 != 0) {
            FUN_0c14ae90(*param_1,iVar1);
            return 0;
          }
          return iVar1;
        }
      }
      else {
        common_ecb(param_1,0x2c662622);
      }
    }
  }
  return 0;
}


