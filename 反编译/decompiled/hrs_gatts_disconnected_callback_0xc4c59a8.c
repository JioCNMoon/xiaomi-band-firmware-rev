/* hrs_gatts_disconnected_callback @ 0xc4c59a8 */

void hrs_gatts_disconnected_callback(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  int unaff_r6;
  
  uVar3 = *(ushort *)(unaff_r6 + param_3);
  if (0xdb < uVar3) {
    uVar3 = 0xdc;
  }
  func_0x0c12a910(param_2,0x14,uRam0c4c59f0,uVar3);
  uVar1 = func_0x0c125c8c(*puRam0c4c59f4);
  uVar2 = uRam0c4c59f8;
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  uVar2 = func_0x0c125c8c(uVar2);
  *(undefined4 *)(param_2 + 0x18) = uVar2;
  return;
}

