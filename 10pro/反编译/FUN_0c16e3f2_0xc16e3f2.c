// FUN_0c16e3f2 @ 0xc16e3f2  (thumb)

void FUN_0c16e3f2(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  if (!in_CY || in_ZR) goto LAB_0c16e412;
  func_0x0c4c83c0(0x11,0x2ccceebd,uVar4,uVar5,param_4);
  uVar2 = 0x338;
  uVar4 = 0x2ccceed2;
  while( true ) {
    param_1 = FUN_0c124180(0x2ccda8d9,uVar2);
LAB_0c16e412:
    if (-1 < (int)(param_1 << 0x1c)) break;
    func_0x0c4c83c0(0x12,0x2ccceeea);
    uVar2 = 0x339;
    uVar4 = 0x2cccef01;
  }
  iVar3 = *(int *)(uVar4 * 4 + 0x2ccda91c);
  iVar1 = iVar3 + uVar5 * 0x20;
  *(uint *)(iVar1 + 0x110) = *(uint *)(iVar1 + 0x110) & 0xfffffffe;
  iVar1 = 1 << (uVar5 & 0xff);
  *(int *)(iVar3 + 8) = iVar1;
  *(int *)(iVar3 + 0x10) = iVar1;
  return;
}


