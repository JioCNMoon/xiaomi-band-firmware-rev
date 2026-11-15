/* after_sales_operation @ 0xc3165dc */

undefined4 after_sales_operation(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  func_0x0c12a910(param_1 + unaff_r7,param_2,uRam0c31662c);
  puVar1 = (undefined4 *)func_0x0c314bc4(unaff_r5 + 0x4d);
  *unaff_r6 = (int)puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xfffffff4;
  }
  else {
    *puVar1 = *(undefined4 *)(unaff_r8 + 8);
    *(undefined4 *)(*unaff_r6 + 8) = 0;
    *(int *)(*unaff_r6 + 4) = unaff_r5 + 0x4d;
    func_0x0c4c8e04(*unaff_r6 + 0xc);
    uVar2 = 0;
  }
  return uVar2;
}

