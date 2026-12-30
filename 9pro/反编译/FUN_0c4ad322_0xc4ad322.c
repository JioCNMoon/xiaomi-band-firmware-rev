// FUN_0c4ad322 @ 0xc4ad322  (thumb)

uint FUN_0c4ad322(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool in_ZR;
  bool in_CY;
  
  uVar4 = param_1 >> 4;
  uVar5 = param_1 & 0xf;
  if (!in_CY || in_ZR) goto LAB_0c4ad342;
  func_0x0c434630(0x11,0x2c7abdd8,uVar4,uVar5,param_4);
  uVar2 = 0x451;
  uVar4 = 0x2c7abded;
  while( true ) {
    param_1 = FUN_0c064b8a(0x2c7ac004,uVar2);
LAB_0c4ad342:
    if (-1 < (int)(param_1 << 0x1c)) break;
    func_0x0c434630(0x12,0x2c7abe05);
    uVar2 = 0x452;
    uVar4 = 0x2c7abe1c;
  }
  iVar6 = *(int *)(uVar4 * 4 + 0x2c7ac0f0) + uVar5 * 0x20;
  iVar3 = *(int *)(iVar6 + 0x108);
  uVar4 = *(uint *)(iVar6 + 0x10c) & 0xfff;
  iVar6 = iVar3;
  do {
    if (iVar6 == 0) {
      return uVar4;
    }
    puVar1 = (uint *)(iVar6 + 0xc);
    iVar6 = *(int *)(iVar6 + 8);
    uVar4 = uVar4 + (*puVar1 & 0xfff);
  } while (iVar3 != iVar6);
  return uVar4;
}


