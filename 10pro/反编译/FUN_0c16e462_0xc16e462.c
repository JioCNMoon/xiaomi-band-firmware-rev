// FUN_0c16e462 @ 0xc16e462  (thumb)

void FUN_0c16e462(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  int iVar8;
  undefined4 in_lr;
  bool in_ZR;
  bool in_CY;
  
  uVar5 = param_1 >> 4;
  uVar6 = param_1 & 0xf;
  uVar2 = param_1;
  if (!in_CY || in_ZR) goto LAB_0c16e484;
  func_0x0c4c83c0(0x11,0x2ccceebd,uVar5,uVar6,param_4);
  uVar4 = 0x34a;
  uVar5 = 0x2ccceed2;
  while( true ) {
    uVar2 = FUN_0c124180(0x2ccda8cc,uVar4);
LAB_0c16e484:
    if ((uVar2 & 8) == 0) break;
    func_0x0c4c83c0(0x12,0x2ccceeea);
    uVar4 = 0x34b;
    uVar5 = 0x2cccef01;
  }
  iVar8 = *(int *)(uVar5 * 4 + 0x2ccda91c) + uVar6 * 0x20;
  *(uint *)(iVar8 + 0x110) = *(uint *)(iVar8 + 0x110) | 0x40000;
  bVar7 = 0;
LAB_0c16e4b2:
  do {
    while( true ) {
      if ((-1 < *(int *)(iVar8 + 0x110) << 0xe) || (bVar7 = bVar7 + 1, bVar7 == 10)) {
        uVar2 = param_1 >> 4;
        uVar5 = param_1 & 0xf;
        if (param_1 < 0x20) goto LAB_0c16e412;
        func_0x0c4c83c0(0x11,0x2ccceebd,uVar2,uVar5,param_4,in_lr);
        uVar4 = 0x338;
        uVar2 = 0x2ccceed2;
        while( true ) {
          param_1 = FUN_0c124180(0x2ccda8d9,uVar4);
LAB_0c16e412:
          if (-1 < (int)(param_1 << 0x1c)) break;
          func_0x0c4c83c0(0x12,0x2ccceeea);
          uVar4 = 0x339;
          uVar2 = 0x2cccef01;
        }
        iVar3 = *(int *)(uVar2 * 4 + 0x2ccda91c);
        iVar8 = iVar3 + uVar5 * 0x20;
        *(uint *)(iVar8 + 0x110) = *(uint *)(iVar8 + 0x110) & 0xfffffffe;
        iVar8 = 1 << (uVar5 & 0xff);
        *(int *)(iVar3 + 8) = iVar8;
        *(int *)(iVar3 + 0x10) = iVar8;
        return;
      }
      if (3 < bVar7) break;
      func_0x0c4c83a0(10);
    }
    if (pcRam200fe48c != (code *)0x0) {
      uVar2 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar2 = getCurrentExceptionNumber();
        uVar2 = uVar2 & 0x1f;
      }
      if (uVar2 == 0) {
        (*pcRam200fe48c)(1);
        goto LAB_0c16e4b2;
      }
    }
    func_0x0c4c8398(0x10);
  } while( true );
}


