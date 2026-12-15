// miwear_sar_send_4 @ 0xc742218  (thumb)

undefined4 miwear_sar_send_4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (iRam2010ccd0 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9578,0x2cc86b80,0x2cc52434);
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0c5f6ed4();
    uVar4 = *(undefined4 *)(param_2 * 4 + 0x2cdd95bc);
    uVar2 = FUN_0ca41974(*(undefined4 *)(param_2 * 4 + 0x2cdd95c8));
    FUN_0c5f6f20(uVar1,uVar4,uVar2,0,0,0,5);
    FUN_0c5f7ad4(uVar1,1);
    func_0x0c5964b8(uVar1,0x10);
    func_0x0c5974f0(uVar1);
    uVar2 = func_0x0c596fa0(uVar1);
    func_0x0c596670(uVar1,uVar2);
    FUN_0c5f7524(uVar1);
    uVar2 = FUN_0c5f7a38(uVar1);
    FUN_0c88e544(*(undefined4 *)(iRam2010ccd0 + 4),uVar2);
    func_0x0c595e50(uVar2,&UNK_0c742425,7,param_2);
    func_0x0c5964b8(uVar2,4);
    if (iRam2010ccd0 == 0) {
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd958c,0x2cc86b80,0x2cc52434);
    }
    else {
      (**(code **)(*(int *)(iRam2010ccd0 + 0xc) + 0x2c))();
      if ((*(undefined4 **)(iRam2010ccd0 + 0x10) != (undefined4 *)0x0) &&
         (iVar3 = func_0x0c596428(**(undefined4 **)(iRam2010ccd0 + 0x10)), iVar3 != 0)) {
        if (iVar3 == 2) {
          iVar3 = 1;
        }
        else {
          iVar3 = (uint)(iVar3 == 1) << 1;
        }
        if (param_2 != iVar3) {
          return uVar1;
        }
        goto LAB_0c742302;
      }
    }
    if (param_2 == 0) {
LAB_0c742302:
      FUN_0c5f7a48(uVar1,1);
      return uVar1;
    }
  }
  return uVar1;
}


