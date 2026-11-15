// miwear_file_enqueue_by_hdl @ 0xc4b0938  (thumb)

void miwear_file_enqueue_by_hdl
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(param_2,param_1);
  if (!in_CY || in_ZR) goto LAB_0c4b0950;
  func_0x0c434630(0x11,0x2c7acffa,param_3,param_4,param_4);
  uVar1 = 0x2bd;
  uVar2 = 0x2c7ad00e;
  while( true ) {
    uVar4 = func_0x0c064b8a(0x2c7ad284,uVar1,uVar2);
LAB_0c4b0950:
    puVar3 = *(undefined4 **)((int)uVar4 * 0xc + 0x2c7ad3c0);
    if ((puVar3[0x12] & 2) == 0) break;
    func_0x0c434630(0x11,0x2c7ad1b9);
    uVar1 = 0x2be;
    uVar2 = 0x2c7ad1d6;
  }
  *puVar3 = (int)((ulonglong)uVar4 >> 0x20);
  return;
}


