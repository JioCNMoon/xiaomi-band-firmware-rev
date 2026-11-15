//  @ 0xc348718  (thumb)

undefined4 FUN_0c348718(undefined4 param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 uVar8;
  uint uVar9;
  char cVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 auStack_30 [8];
  char acStack_28 [8];
  
  if ((iRam200d5604 == 0) || (param_2 < 3)) {
    return 0xffffffff;
  }
  FUN_0c346b04(*param_3,auStack_30);
  uVar3 = func_0x0c065b16(param_3[1]);
  iVar4 = func_0x0c434888(param_3[2]);
  uVar13 = iVar4 + 1;
  iVar5 = func_0x0c071170(uVar13);
  if (iVar5 == 0) {
    iVar4 = FUN_0c3413d0(3);
    if (iVar4 == 0) {
      return 0;
    }
    uVar6 = 3;
    uVar8 = 0x2c702f6c;
  }
  else {
    func_0x0c4349f0(iVar5,param_3[2],uVar13);
    *(undefined1 *)(iVar5 + iVar4) = 0;
    iVar4 = FUN_0c3413d0(7);
    if (iVar4 != 0) {
      uVar6 = FUN_0c3451e0(auStack_30);
      func_0x0c06b0e8(7,0x2c702f9e,uVar6,uVar3,iVar5);
    }
    iVar4 = FUN_0c3451a0(auStack_30);
    if (iVar4 != 0) {
      func_0x0c4349c0(acStack_28,0);
      pcVar7 = acStack_28;
      for (uVar12 = 0; (uVar12 & 0xff) < uVar13 * 0x800000 >> 0x18; uVar12 = uVar12 + 1) {
        bVar1 = *(byte *)(iVar5 + uVar12 * 2);
        uVar14 = (uint)bVar1;
        bVar2 = *(byte *)(iVar5 + 1 + uVar12 * 2);
        uVar9 = (uint)bVar2;
        uVar11 = uVar14 - 0x30 & 0xff;
        if (9 < uVar11) {
          if (uVar14 - 0x41 < 6) {
            uVar11 = uVar14 - 0x37 & 0xff;
          }
          else if (uVar14 - 0x61 < 6) {
            uVar11 = (uint)(byte)(bVar1 + 0xa9);
          }
          else {
            uVar11 = 0;
          }
        }
        cVar10 = (char)(uVar11 << 4);
        if ((uVar9 - 0x30 & 0xff) < 10) {
          *pcVar7 = (char)(uVar9 - 0x30) + cVar10;
        }
        else if (uVar9 - 0x41 < 6) {
          *pcVar7 = (bVar2 - 0x37) + cVar10;
        }
        else {
          if (uVar9 - 0x61 < 6) {
            cVar10 = cVar10 + bVar2 + 0xa9;
          }
          *pcVar7 = cVar10;
        }
        pcVar7 = pcVar7 + 1;
      }
      iVar4 = (**(code **)(iRam200d5604 + 0x14))
                        (uRam200d55fc,auStack_30,uVar3,acStack_28,uVar13 >> 1);
      if (iVar4 != 0) {
        iVar5 = FUN_0c3413d0(7);
        if (iVar5 == 0) {
          return 0;
        }
        func_0x0c06b0e8(7,0x2c703008,iVar4);
        return 0;
      }
      func_0x0c070790(iVar5);
      return 0;
    }
    iVar4 = FUN_0c3413d0(7);
    if (iVar4 == 0) {
      return 0;
    }
    uVar6 = 7;
    uVar8 = 0x2c702fe2;
  }
  func_0x0c06b0e8(uVar6,uVar8);
  return 0;
}


