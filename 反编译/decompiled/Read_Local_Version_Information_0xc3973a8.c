/* Read_Local_Version_Information @ 0xc3973a8 */

void Read_Local_Version_Information
               (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  uint *unaff_r5;
  int *unaff_r7;
  int unaff_r8;
  uint *puVar3;
  uint *puVar4;
  int unaff_r11;
  
  do {
    param_4[2] = 0;
    *param_4 = 0;
    param_4[1] = 0;
    param_4 = param_4 + 3;
  } while (param_2 != param_4);
  uVar1 = iRam0c3973c0 * (*unaff_r7 - 0xcU >> 2);
  unaff_r7[7] = (int)(unaff_r5 + ((uVar1 & 0x3fffffff) + 1) * 3);
  puVar3 = unaff_r5;
  do {
    iVar2 = unaff_r11 + 0xb;
    func_0x0c36f078(unaff_r11,puVar3);
    puVar3 = puVar3 + 3;
    unaff_r11 = iVar2;
  } while (unaff_r8 != iVar2);
  func_0x0c395fbc(unaff_r7[1],unaff_r7 + 6,unaff_r7 + 2);
  puVar3 = unaff_r5 + ((uVar1 & 0x3fffffff) + 1) * 3;
  if (unaff_r5 != (uint *)0x0) {
    while (puVar4 = puVar3, unaff_r5 != puVar4) {
      puVar3 = puVar4 + -3;
      if ((int)((uint)(byte)*puVar3 << 0x1f) < 0) {
        func_0x0c6888b8(puVar4[-1],*puVar3 & 0xfffffffe);
      }
    }
    func_0x0c6888b8();
  }
  func_0x0c6888b8();
  return;
}

