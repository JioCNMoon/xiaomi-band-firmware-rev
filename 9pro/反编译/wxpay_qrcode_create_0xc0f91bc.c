// wxpay_qrcode_create @ 0xc0f91bc  (thumb)

void wxpay_qrcode_create(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = *(undefined4 *)(param_1 + 0x34);
  iVar1 = FUN_0c0f793c();
  uVar4 = func_0x0c100dfc(uVar4,0x2c64a944);
  piVar2 = (int *)on_create(param_1,uVar4);
  if (iVar1 < (int)&stack0x00000108) {
    uVar4 = *(undefined4 *)(piVar2[2] + 0x34);
    if (*(int *)(*piVar2 + 0x28) == 0) goto LAB_0c0f921c;
    uVar3 = func_0x0c100dfc(uVar4,0x2c64a95e);
    do {
      uVar3 = func_0x0c100dfc(uVar4,0x2c64a972,param_4,iVar1,uVar3);
      on_create(piVar2[2],uVar3);
LAB_0c0f921c:
      uVar3 = 0x2c64a950;
    } while( true );
  }
  return;
}


