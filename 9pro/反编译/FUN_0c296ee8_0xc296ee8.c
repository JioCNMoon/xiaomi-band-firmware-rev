//  @ 0xc296ee8  (thumb)

void FUN_0c296ee8(int param_1,int param_2)

{
  int iVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  uint uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [64];
  
  if (param_2 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6ca0d3,0x2c6c6922);
  }
  else {
    iVar8 = 0;
    func_0x0c068350(param_1,5,0x2c64bb12,param_2);
    uStack_60 = 0;
    func_0x0c4349c0(auStack_5c,0,0x3c);
    func_0x0c068350(&uStack_60,0x40,0x2c6c8498,param_2);
    uVar4 = func_0x0c0645e0(&uStack_60);
    *(undefined4 *)(param_1 + 8) = uVar4;
    func_0x0c068350(&uStack_60,0x40,0x2c6c84af,param_2);
    func_0x0c0645e0(&uStack_60);
    uVar4 = func_0x0c065b16();
    *(undefined4 *)(param_1 + 0xc) = uVar4;
    sVar2 = func_0x0c065b16(param_2 + 1);
    sVar3 = func_0x0c41d95c(0x2c648cbf,0);
    func_0x0c06b0e8(6,0x2c6c84c6,0x2c6c66a1,0x2c6ca0d3);
    iVar7 = 0xa1;
    iVar5 = (int)sVar2;
    do {
      iVar1 = iVar8 + iVar7 >> 1;
      iVar6 = (int)*(short *)(iVar1 * 4 + 0x2c6ca276);
      if (iVar5 == iVar6) {
        func_0x0c06b0e8(6,0x2c6c8575,0x2c6c66a1,0x2c6ca02b,iVar5);
        sVar2 = *(short *)(iVar1 * 4 + 0x2c6ca278);
        goto LAB_0c296fda;
      }
      if (iVar6 < iVar5) {
        iVar8 = iVar1 + 1;
      }
      else if (iVar5 < iVar6) {
        iVar7 = iVar1 + -1;
      }
    } while (iVar8 <= iVar7);
    func_0x0c06b0e8(3,0x2c6c858f,0x2c6c66a1,0x2c6ca02b,iVar5);
    sVar2 = 0;
LAB_0c296fda:
    iVar5 = (int)(short)(sVar2 + -1);
    func_0x0c06b0e8(6,0x2c6c84e4,0x2c6c66a1,0x2c6ca0d3,iVar5);
    *(undefined4 *)(param_1 + 0x10) = 0;
    if (-1 < iVar5) {
      func_0x0c06b470(&uStack_68);
      func_0x0c06b0e8(6,0x2c6c84f7,0x2c6c66a1,0x2c6ca0d3,0x1e0 - (short)(sVar3 * 0xf));
      iVar7 = 0x1e0 - *(int *)(param_1 + 0xc);
      func_0x0c06b0e8(6,0x2c6c8510,0x2c6c66a1,0x2c6ca0d3,iVar7);
      bVar9 = uStack_68 < (uint)(iVar7 * 0x3c);
      uStack_68 = uStack_68 + iVar7 * -0x3c;
      iStack_64 = (iStack_64 - (iVar7 * 0x3c >> 0x1f)) - (uint)bVar9;
      iVar7 = iVar5 * 0xb8 + 0x2c6ca560;
      iVar5 = 1;
      do {
        iVar8 = *(int *)(iVar7 + 0xc);
        bVar9 = uStack_68 < *(uint *)(iVar7 + 8);
        if (((int)((iStack_64 - iVar8) - (uint)bVar9) < 0 ==
             (SBORROW4(iStack_64,iVar8) != SBORROW4(iStack_64 - iVar8,(uint)bVar9))) &&
           (iVar8 = *(int *)(iVar7 + 0x14) + -1 + (uint)(0xe0f < *(uint *)(iVar7 + 0x10)),
           bVar9 = uStack_68 < *(uint *)(iVar7 + 0x10) - 0xe10,
           (int)((iStack_64 - iVar8) - (uint)bVar9) < 0 !=
           (SBORROW4(iStack_64,iVar8) != SBORROW4(iStack_64 - iVar8,(uint)bVar9)))) {
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x3c;
          *(undefined4 *)(param_1 + 0x10) = 1;
          func_0x0c06b0e8(6,0x2c6c8529,0x2c6c66a1,0x2c6ca0d3,iVar5 + 0x7e7);
          break;
        }
        iVar5 = iVar5 + 1;
        iVar7 = iVar7 + 0x10;
      } while (iVar5 != 0xb);
    }
    func_0x0c06b0e8(6,0x2c6c8543,0x2c6c66a1,0x2c6ca0d3,param_1,*(undefined4 *)(param_1 + 0xc),
                    *(undefined4 *)(param_1 + 0x10));
  }
  return;
}


