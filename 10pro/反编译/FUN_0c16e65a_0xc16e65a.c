// FUN_0c16e65a @ 0xc16e65a  (thumb)

void FUN_0c16e65a(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool in_ZR;
  bool in_CY;
  
  uVar5 = param_1 >> 4;
  uVar4 = param_1 & 0xf;
  if (!in_CY || in_ZR) goto LAB_0c16e67c;
  func_0x0c4c83c0(0x11,0x2ccceebd,uVar5);
  uVar1 = 0x3be;
  uVar3 = 0x2ccceed2;
  while( true ) {
    while( true ) {
      param_1 = FUN_0c124180(0x2ccda893,uVar1,uVar3);
LAB_0c16e67c:
      if ((param_1 & 8) == 0) break;
      func_0x0c4c83c0(0x12,0x2ccceeea,uVar5,uVar4,param_4);
      uVar1 = 0x3bf;
      uVar3 = 0x2cccef01;
    }
    iVar6 = uVar5 * 8 + 0x200fe4dc;
    if (*(char *)(iVar6 + uVar4) != '\0') break;
    func_0x0c4c83c0(0x12,0x2cccf053,uVar5,uVar4,param_4);
    uVar1 = 0x3c0;
    uVar3 = 0x2cccf079;
  }
  FUN_0c16e3f0();
  func_0x0c4c8818();
  iVar2 = *(int *)(uVar5 * 4 + 0x2ccda91c);
  *(undefined1 *)(iVar6 + uVar4) = 0;
  *(uint *)(iVar2 + 0x30) = *(uint *)(iVar2 + 0x30) & ~(0x1000 << uVar4);
  (*(code *)0x29cf13)();
  return;
}


