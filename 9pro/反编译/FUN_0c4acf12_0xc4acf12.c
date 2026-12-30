// FUN_0c4acf12 @ 0xc4acf12  (thumb)

void FUN_0c4acf12(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  undefined4 in_lr;
  bool in_ZR;
  bool in_CY;
  
  uVar3 = param_1 >> 4;
  uVar4 = param_1 & 0xf;
  uVar1 = param_1;
  if (!in_CY || in_ZR) goto LAB_0c4acf36;
  func_0x0c434630(0x11,0x2c7abdd8);
  uVar2 = 0x34a;
  uVar3 = 0x2c7abded;
  while( true ) {
    uVar1 = FUN_0c064b8a(0x2c7abfd4,uVar2);
LAB_0c4acf36:
    if ((uVar1 & 8) == 0) break;
    func_0x0c434630(0x12,0x2c7abe05);
    uVar2 = 0x34b;
    uVar3 = 0x2c7abe1c;
  }
  iVar7 = *(int *)(uVar3 * 4 + 0x2c7ac0f0) + uVar4 * 0x20;
  *(uint *)(iVar7 + 0x110) = *(uint *)(iVar7 + 0x110) | 0x40000;
  bVar6 = 0;
  while ((iVar5 = *(int *)(iVar7 + 0x110) << 0xe, iVar5 < 0 && (bVar6 = bVar6 + 1, bVar6 != 10))) {
    if (bVar6 < 4) {
      func_0x0c4345e0(10);
    }
    else if ((pcRam200eaa24 == (code *)0x0) || (iRam200afb14 != 0)) {
      func_0x0c4347b0(0x10);
    }
    else {
      (*pcRam200eaa24)(1);
    }
  }
  uVar1 = param_1 >> 4;
  uVar3 = param_1 & 0xf;
  if (param_1 < 0x20) goto LAB_0c4acebe;
  func_0x0c434630(0x11,0x2c7abdd8,uVar1,uVar3,iVar5,in_lr);
  uVar2 = 0x338;
  uVar1 = 0x2c7abded;
  while( true ) {
    param_1 = FUN_0c064b8a(0x2c7abfe1,uVar2);
LAB_0c4acebe:
    if (-1 < (int)(param_1 << 0x1c)) break;
    func_0x0c434630(0x12,0x2c7abe05);
    uVar2 = 0x339;
    uVar1 = 0x2c7abe1c;
  }
  iVar5 = *(int *)(uVar1 * 4 + 0x2c7ac0f0);
  iVar7 = iVar5 + uVar3 * 0x20;
  *(uint *)(iVar7 + 0x110) = *(uint *)(iVar7 + 0x110) & 0xfffffffe;
  uVar1 = 1 << (uVar3 & 0xff) & 0xff;
  *(uint *)(iVar5 + 8) = uVar1;
  *(uint *)(iVar5 + 0x10) = uVar1;
  return;
}


