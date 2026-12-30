// FUN_0c4ace9e @ 0xc4ace9e  (thumb)

void FUN_0c4ace9e(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool in_ZR;
  bool in_CY;
  
  uVar4 = param_1 >> 4;
  uVar5 = param_1 & 0xf;
  if (!in_CY || in_ZR) goto LAB_0c4acebe;
  func_0x0c434630(0x11,0x2c7abdd8,uVar4,uVar5,param_4);
  uVar2 = 0x338;
  uVar4 = 0x2c7abded;
  while( true ) {
    param_1 = FUN_0c064b8a(0x2c7abfe1,uVar2);
LAB_0c4acebe:
    if (-1 < (int)(param_1 << 0x1c)) break;
    func_0x0c434630(0x12,0x2c7abe05);
    uVar2 = 0x339;
    uVar4 = 0x2c7abe1c;
  }
  iVar3 = *(int *)(uVar4 * 4 + 0x2c7ac0f0);
  iVar1 = iVar3 + uVar5 * 0x20;
  *(uint *)(iVar1 + 0x110) = *(uint *)(iVar1 + 0x110) & 0xfffffffe;
  uVar4 = 1 << (uVar5 & 0xff) & 0xff;
  *(uint *)(iVar3 + 8) = uVar4;
  *(uint *)(iVar3 + 0x10) = uVar4;
  return;
}


