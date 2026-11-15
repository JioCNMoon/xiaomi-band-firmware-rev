//  @ 0xc200950  (thumb)

void FUN_0c200950(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar4;
  
  func_0x0c06b0e8(4,0x2c6425db,0x2c68a8b2,0x2c694c52);
  func_0x0c06b0e8(4,0x2c6920f7,0x2c68a8b2,0x2c694c52,*(undefined4 *)(param_1 + 8));
  pbVar8 = *(byte **)(param_1 + 8);
  func_0x0c06b0e8(4,0x2c6425db,0x2c68a8b2,0x2c6949a6);
  pbVar9 = pbVar8;
  func_0x0c06b0e8(4,0x2c692110,0x2c68a8b2,0x2c6949a6,pbVar8);
  func_0x0c4349c0(0x200ca311,0,0x10);
  if (*pbVar8 == 0) {
    uVar2 = 0x2c692125;
LAB_0c2009ce:
    func_0x0c06b0e8(3,uVar2,0x2c68a8b2,0x2c694ab3,pbVar9);
  }
  else {
    iVar7 = 0;
    bVar1 = false;
    pbVar4 = pbVar8;
    while( true ) {
      pbVar3 = pbVar4 + 1;
      uVar6 = (uint)*pbVar4;
      if (uVar6 == 0) break;
      pbVar4 = pbVar3;
      if (uVar6 - 0x30 < 10) {
        iVar7 = iVar7 + 1;
      }
      else {
        if ((uVar6 != 0x2e) || (bVar1)) {
          uVar2 = 0x2c692167;
          goto LAB_0c2009ce;
        }
        if ((iVar7 == 0) || (*pbVar3 == 0)) {
          uVar2 = 0x2c69213d;
          goto LAB_0c2009ce;
        }
        bVar1 = true;
      }
    }
    if (iVar7 != 0) {
      func_0x0c068350(0x200ca311,0x10,0x2c64bb12,pbVar8);
      uVar2 = 4;
      uVar5 = 0x2c6921a9;
      pbVar8 = (byte *)0x200ca311;
      goto LAB_0c2009de;
    }
  }
  uVar2 = 3;
  uVar5 = 0x2c69218c;
LAB_0c2009de:
  func_0x0c06b0e8(uVar2,uVar5,0x2c68a8b2,0x2c6949a6,pbVar8);
  iRam200ca33c = iRam200ca33c + 1;
  func_0x0c06b0e8(4,0x2c6921c5,0x2c68a8b2,0x2c6949a6,iRam200ca33c);
  if (1 < iRam200ca33c) {
    FUN_0c2000b4();
  }
  return;
}


