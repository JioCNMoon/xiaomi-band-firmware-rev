// FUN_0c00df2e @ 0xc00df2e  (thumb)

void FUN_0c00df2e(uint param_1,uint *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  bool in_ZR;
  bool in_CY;
  
  uVar2 = param_1 >> 4;
  uVar5 = param_1 & 0xf;
  if (!in_CY || in_ZR) goto LAB_0c00df54;
  FUN_0c009598(0x11,0x2c7abdd8,uVar2,param_4,param_1,param_2,param_3);
  uVar1 = 0x3f1;
  uVar2 = 0x2c7abded;
  while( true ) {
    param_1 = func_0x0c00e620(0x2c7ac031,uVar1);
LAB_0c00df54:
    if (-1 < (int)(param_1 << 0x1c)) break;
    FUN_0c009598(0x12,0x2c7abe05);
    uVar1 = 0x3f2;
    uVar2 = 0x2c7abe1c;
  }
  FUN_0c009638();
  iVar3 = *(int *)(uVar2 * 4 + 0x2c7ac0f0) + uVar5 * 0x20;
  uVar5 = *(uint *)(iVar3 + 0x10c);
  uVar1 = *(undefined4 *)(iVar3 + 0x100);
  uVar4 = *(undefined4 *)(iVar3 + 0x100);
  uVar2 = *(uint *)(iVar3 + 0x10c) & 0xfff;
  gps_log_file_push_back();
  if ((uVar5 & 0xfff) != uVar2) {
    uVar1 = uVar4;
  }
  *param_2 = uVar2;
  *param_3 = uVar1;
  return;
}


