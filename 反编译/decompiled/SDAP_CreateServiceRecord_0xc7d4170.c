/* SDAP_CreateServiceRecord @ 0xc7d4170 */

void SDAP_CreateServiceRecord
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  
  *unaff_r7 = param_3;
  unaff_r7[1] = unaff_r4;
  unaff_r7[3] = unaff_r6;
  unaff_r7[7] = param_4;
  iVar1 = func_0x0c7a2b5c();
  if (iVar1 == 0) {
    func_0x0c7cb2b0(param_1,*(undefined4 *)*unaff_r6,param_3);
  }
  return;
}

