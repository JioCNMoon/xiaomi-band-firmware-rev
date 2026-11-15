//  @ 0xc049304  (thumb)

int FUN_0c049304(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_r1;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [28];
  
  iVar2 = func_0x0c069dfc(0x200977fc);
  bVar1 = bRam2009780c;
  if (-1 < iVar2) {
    uVar9 = (uint)bRam2009780c;
    if (uVar9 < 0x20) {
      bVar7 = bRam2009780c + 1;
    }
    else {
      bVar7 = 0;
    }
    iVar2 = ((bRam2009780c >> 5) + 4) * 4;
    uVar8 = *(uint *)(iVar2 + 0x20097800);
    uVar6 = 1 << (uVar9 & 0x1f);
    bRam2009780c = bVar7;
    if ((uVar8 & uVar6) == 0) {
      *(uint *)(iVar2 + 0x20097800) = uVar8 | uVar6;
      iVar3 = func_0x0c071140(0xd8);
      if (iVar3 == 0) {
        iVar2 = -0xc;
      }
      else {
        func_0x0c45ba94(iVar3 + 0xb8,0);
        func_0x0c064c94(iVar3 + 0xc4);
        *(undefined2 *)(iVar3 + 0xb0) = 0x101;
        *(undefined4 *)(iVar3 + 0x44) = 9;
        *(undefined1 *)(iVar3 + 0x38) = 1;
        *(undefined4 *)(iVar3 + 0x98) = 8;
        *(undefined4 *)(iVar3 + 0x9c) = 5;
        *(byte *)(iVar3 + 0xb3) = bVar1;
        *(int *)iVar3 = iVar3;
        *(int *)(iVar3 + 0x58) = iVar3;
        func_0x0c068350(auStack_40,0x10,0x2c5dadc2,uVar9);
        iVar2 = func_0x0c4703f0(auStack_40,0x2c5db874,iVar3);
        if (-1 < iVar2) {
          func_0x0c068350(auStack_40,0x10,0x2c5dadb6,uVar9);
          iVar2 = func_0x0c4703f0(auStack_40,0x2c5db874,iVar3 + 0x58);
          iVar4 = 0x10;
          if (-1 < iVar2) {
            func_0x0c068350(auStack_50,0x10,0x2c5dadc2,uVar9);
            func_0x0c4349f0(auStack_40,param_1,0x18);
            iVar4 = func_0x0c2fcdc4(param_1,auStack_50,3);
            if (iVar4 < 0) {
              uVar5 = 0xd0;
            }
            else {
              iVar4 = func_0x0c2fa16c(auStack_40);
              if (iVar4 < 0) {
                uVar5 = 0xd5;
              }
              else {
                iVar4 = func_0x0c2fee92(auStack_50);
                if ((-1 < iVar4) || (iVar4 == -0x10)) {
                  func_0x0c069e8c(0x200977fc);
                  return 0;
                }
                uVar5 = 0xdd;
              }
            }
            func_0x0c064b8a(0x2c5dad35,uVar5,0);
            iVar4 = extraout_r1;
          }
          func_0x0c068350(auStack_50 + iVar4);
          func_0x0c2fee92(auStack_40);
        }
        func_0x0c069d9c(iVar3 + 0xc4);
        FUN_0c03bfe0(iVar3 + 0xb8);
        func_0x0c0707a4(iVar3);
      }
      FUN_0c047a4c(uVar9);
    }
    else {
      iVar2 = -0xc;
    }
    func_0x0c069e8c(0x200977fc);
  }
  return iVar2;
}


