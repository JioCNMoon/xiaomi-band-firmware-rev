/* LE_Read_Local_Supported_Features @ 0xc39b240 */

void LE_Read_Local_Supported_Features(undefined4 param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int in_r12;
  uint in_lr;
  byte in_CY;
  
  uVar4 = uRam0c39b280;
  uVar3 = uRam0c39b27c;
  uVar2 = uRam0c39b260;
  *(uint *)(unaff_r4 + 0x130) = unaff_r5 * 8 + in_lr;
  *(uint *)(unaff_r4 + 0x134) =
       ((in_r12 + unaff_r6 + (uint)in_CY) * 8 | unaff_r5 >> 0x1d) +
       ((int)in_lr >> 0x1f) + (uint)CARRY4(unaff_r5 * 8,in_lr);
  func_0x0c130d74(param_1,uVar4,uVar2,uVar3);
  iVar5 = iRam0c39b284;
  *(undefined1 *)(unaff_r4 + 0x28) = 0xb;
  *(undefined2 *)(unaff_r4 + 0x30) = 0x801;
  *(undefined8 *)(unaff_r4 + 0x38) = *(undefined8 *)(unaff_r4 + 0x130);
  uVar1 = *(undefined2 *)(iVar5 + 4);
  *(undefined1 *)(unaff_r4 + 0xe8) = 0x1e;
  *(undefined4 *)(unaff_r4 + 0x150) = 2;
  func_0x0c2297f4(*(undefined4 *)(unaff_r4 + 0xf0),unaff_r4 + 0x28,uVar1);
  return;
}

