/* heartrate_guidance_ok_click_cb @ 0xc9fd918 */

void heartrate_guidance_ok_click_cb
               (undefined4 *param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte *pbVar3;
  undefined4 *unaff_r5;
  undefined4 uVar4;
  char in_NG;
  char in_OV;
  
  if (in_NG != in_OV) {
    return;
  }
  pbVar3 = (byte *)(param_3 * 0x1000);
  uVar4 = *(undefined4 *)(pbVar3 + 0x10);
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  *param_4 = *param_1;
  param_4[1] = uVar1;
  param_4[2] = uVar2;
  func_0x0c9fde98(*(undefined4 *)(pbVar3 + 0xc));
  func_0x0c2286d8(uVar4,*(undefined4 *)(iRam0c9fd9a4 + (uint)*pbVar3 * 4),*unaff_r5,uRam0c9fd9a8);
  return;
}

