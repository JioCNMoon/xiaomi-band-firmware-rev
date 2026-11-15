//  @ 0xc2e4950  (thumb)

void FUN_0c2e4950(void)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  uint auStack_44 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  pbVar2 = (byte *)func_0x0c071170(0x14);
  if (pbVar2 == (byte *)0x0) {
    uVar9 = 0x2c6e8bc7;
    uVar7 = 0x2c6e6851;
    uVar6 = 0x2c6e719c;
  }
  else {
    if (cRam200bd28a == '\0') {
      func_0x0c06b0e8(6,0x2c6e71b8);
      return;
    }
    func_0x0c06b0e8(7,0x2c6e71e7);
    func_0x0c110544(0);
    func_0x0c452f10(0);
    func_0x0c06e82c(10000);
    pbVar3 = (byte *)func_0x0c071170(100);
    if (pbVar3 == (byte *)0x0) {
      uVar9 = 0x20c;
      uVar7 = 0x2c6e8ce4;
      uVar6 = 0x2c6e720c;
    }
    else {
      func_0x0c06b0e8(7,0x2c6e7231);
      func_0x0c4349c0(pbVar3,0,100);
      uRam200a1996 = 0x80;
      iVar4 = func_0x0c1105a4(5,12000,pbVar3);
      if (iVar4 == 0) {
        func_0x0c06b0e8(6,0x2c6e725e,0x2c6e8ce4,0x217);
        auStack_44[0] = uRam2c6e8084;
        auStack_44[1] = uRam2c6e8088;
        auStack_44[2] = uRam2c6e808c;
        auStack_44[3] = uRam2c6e8090;
        uStack_34 = uRam2c6e8094;
        uStack_30 = uRam2c6e8098;
        uStack_2c = uRam2c6e809c;
        if ((*pbVar3 & 0xe0) == 0xe0) {
          uVar13 = (uint)pbVar3[1];
          func_0x0c06b0e8(7,0x2c6e728e);
          func_0x0c10fd30(0x2c6e72ff,pbVar3,uVar13 + 2);
          pbVar10 = pbVar3 + 2;
          for (; uVar13 != 0; uVar13 = (0xfe - uVar11) + uVar13 & 0xff) {
            pbVar12 = pbVar10 + 2;
            bVar1 = pbVar10[1];
            uVar11 = (uint)bVar1;
            switch(*pbVar10) {
            case 0xc0:
              uVar8 = (uint)pbVar10[2];
              uVar9 = 0x2c6e7304;
              break;
            case 0xc1:
              func_0x0c06b0e8(7,0x2c6e7389,auStack_44[pbVar10[2]]);
              uVar9 = 0x2c6e73b1;
              uVar8 = auStack_44[pbVar10[3]];
              break;
            case 0xc2:
              uVar9 = 0x2c6e7324;
              uVar8 = (*(ushort *)(pbVar10 + 2) & 0xff) << 8 | (uint)(*(ushort *)(pbVar10 + 2) >> 8)
              ;
              break;
            case 0xc3:
              func_0x0c10fd30(0x2c6e734b,pbVar12,uVar11);
              *pbVar2 = bVar1;
              func_0x0c4349f0(pbVar2 + 1,pbVar12,uVar11);
              goto LAB_0c2e4ad2;
            case 0xc4:
              uVar8 = (uint)pbVar10[2];
              uVar9 = 0x2c6e7354;
              break;
            case 0xc5:
              uVar8 = (*(ushort *)(pbVar10 + 2) & 0xff) << 8 | (uint)(*(ushort *)(pbVar10 + 2) >> 8)
              ;
              uVar9 = 0x2c6e7370;
              break;
            default:
              goto LAB_0c2e4ad2;
            }
            func_0x0c06b0e8(7,uVar9,uVar8);
LAB_0c2e4ad2:
            pbVar10 = pbVar12 + uVar11;
          }
          func_0x0c06b0e8(7,0x2c6e73d8);
        }
        iVar4 = 1;
      }
      else {
        func_0x0c06b0e8(3,0x2c6e7446,0x2c6e8ce4,0x21d);
        iVar4 = 0;
      }
      func_0x0c07bbb2(pbVar3);
      func_0x0c06b0e8(7,0x2c6e746f);
      func_0x0c110544(0x4c0);
      func_0x0c452f10(7);
      func_0x0c06b0e8(7,0x2c6e7495);
      if (iVar4 == 0) {
        return;
      }
      uVar13 = (uint)*pbVar2;
      func_0x0c06b0e8(6,0x2c6e74c2,0x2c6e6851,0x2c6e8bc7,uVar13);
      if (uVar13 - 2 < 9) {
        iVar4 = iVar4 + uVar13 * 2;
        iVar5 = func_0x0c071170(iVar4);
        if (iVar5 != 0) {
          func_0x0c4349c0(iVar5,0,iVar4);
          pbVar3 = pbVar2;
          for (iVar4 = 0; iVar4 < (int)uVar13; iVar4 = iVar4 + 1) {
            pbVar3 = pbVar3 + 1;
            func_0x0c068350(iVar5 + iVar4 * 2,3,0x2c6e736b,*pbVar3);
          }
          func_0x0c06b0e8(6,0x2c6e7521,0x2c6e6851,0x2c6e8bc7,iVar5);
          func_0x0c1e4450(uRam200d07e0,0x2c64bb12,iVar5);
          func_0x0c1c2f3a(uRam200d0878,0xff04d900,0);
          func_0x0c1bbaba(uRam200d07d4,1);
          func_0x0c1bbaba(uRam200d07c4,1);
          uRam200d0b65 = 1;
          func_0x0c070790(pbVar2);
          func_0x0c070790(iVar5);
          return;
        }
        uVar9 = 0x2c6e8bc7;
        uVar7 = 0x2c6e6851;
        uVar6 = 0x2c6e7500;
      }
      else {
        uVar9 = 0x2c6e8bc7;
        uVar7 = 0x2c6e6851;
        uVar6 = 0x2c6e74dc;
      }
    }
  }
  func_0x0c06b0e8(3,uVar6,uVar7,uVar9);
  return;
}


