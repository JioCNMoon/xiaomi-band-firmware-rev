/* LE_Receiver_Test_v2 @ 0xc39e422 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void LE_Receiver_Test_v2(undefined4 *param_1,undefined4 param_2,undefined4 param_3,
                        undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 *unaff_r7;
  
  uVar2 = _DAT_0c39e468;
  *param_1 = param_4;
  param_1[1] = unaff_r4;
  param_1[2] = unaff_r4;
  func_0x0c688770(param_1,uVar2);
  *unaff_r7 = unaff_r4;
  unaff_r7[1] = unaff_r4;
  unaff_r7[2] = unaff_r4;
  unaff_r7[3] = unaff_r4;
  func_0x0c142034(1);
  puVar1 = puRam0c39e46c;
  uVar2 = *unaff_r7;
  *unaff_r7 = unaff_r4;
  unaff_r7[1] = unaff_r4;
  unaff_r7[2] = unaff_r4;
  unaff_r7[3] = unaff_r4;
  *puVar1 = uVar2;
  func_0x0c142034(1);
  *puRam0c39e470 = *unaff_r7;
  return;
}

