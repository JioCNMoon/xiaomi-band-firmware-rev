// wxpay_get_device_id @ 0xc0f91e0  (thumb)

void wxpay_get_device_id(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_3 < param_2) {
    uVar2 = *(undefined4 *)(param_1[2] + 0x34);
    if (*(int *)(*param_1 + 0x28) == 0) goto LAB_0c0f921c;
    uVar1 = func_0x0c100dfc(uVar2,0x2c64a95e);
    do {
      uVar1 = func_0x0c100dfc(uVar2,0x2c64a972,param_4,param_3,uVar1);
      on_create(param_1[2],uVar1);
LAB_0c0f921c:
      uVar1 = 0x2c64a950;
    } while( true );
  }
  return;
}


