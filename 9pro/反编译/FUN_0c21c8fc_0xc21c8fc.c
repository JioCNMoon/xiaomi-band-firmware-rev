//  @ 0xc21c8fc  (thumb)

void FUN_0c21c8fc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  
  bVar7 = *(byte *)(param_1 + 8) & 0x7f;
  func_0x0c1b9f2c(uRam200bf388,&uStack_2c);
  if (bVar7 == 10) {
    iVar9 = *(int *)(param_1 + 4);
    iVar8 = 0;
    sVar3 = func_0x0c1c075e(iVar9);
    uStack_28 = 0;
    uStack_24 = 0;
    func_0x0c1ba580(&uStack_28,iVar9 + 0x14);
    uStack_20 = 0;
    uStack_1c = 0;
    while( true ) {
      if (sVar3 + -1 <= iVar8) {
        return;
      }
      iVar4 = func_0x0c1c073c(iVar9,iVar8);
      if (iVar4 == 0) {
        return;
      }
      func_0x0c1ba580(&uStack_20,iVar4 + 0x14);
      iVar1 = iRam200cad44;
      iVar5 = ((uStack_24 >> 0x10) + 1) - (int)uStack_28._2_2_;
      iVar6 = ((uStack_1c >> 0x10) + 1) - (int)uStack_20._2_2_;
      if ((int)uStack_28._2_2_ + ((int)(short)iVar5 - (iVar5 * 0x10000 >> 0x1f) >> 1) ==
          (int)uStack_20._2_2_ + ((int)(short)iVar6 - (iVar6 * 0x10000 >> 0x1f) >> 1)) break;
      iVar8 = iVar8 + 1;
    }
    if (iRam200cad44 != 0) {
      sVar3 = func_0x0c1c08d0(iVar4);
      func_0x0c3c8560(iVar1,(int)sVar3);
    }
  }
  else if (bVar7 == 1) {
    uRam200cadf6 = uStack_2c;
  }
  else if (bVar7 == 4) {
    uRam200cadf2 = uStack_2c;
    uVar2 = uRam200cadf2;
    uRam200cadf2._0_2_ = (short)uStack_2c;
    uRam200cadf2._2_2_ = (short)((uint)uStack_2c >> 0x10);
    sVar3 = (short)uRam200cadf2 - (short)uRam200cadf6;
    iVar9 = (int)sVar3;
    iVar4 = (int)(short)(uRam200cadf2._2_2_ - uRam200cadf6._2_2_);
    uRam200cadf2 = uVar2;
    iVar8 = iVar4;
    func_0x0c06b0e8(6,0x2c69afb8,0x2c69b104,0x2c69c0e1,iVar9,iVar4);
    if ((((ushort)(sVar3 + 0x19U) < 0x33) && (iVar4 < 0x1a)) &&
       (iVar4 + 0x19 < 0 == SCARRY4(iVar4,0x19))) {
      FUN_0c216b10();
      func_0x0c06b0e8(6,0x2c69afd2,0x2c69b104,0x2c69c0e1,iVar9,iVar8);
    }
  }
  return;
}


