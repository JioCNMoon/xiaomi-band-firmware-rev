// FUN_0c922aa4 @ 0xc922aa4  (thumb)

void FUN_0c922aa4(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar8 = *(int *)(param_1 + 0x270);
  if (iVar8 != 0) {
    bVar1 = *(byte *)(param_1 + 0x276);
    uVar7 = (uint)bVar1;
    if (*(byte *)(param_1 + 0x265) - 2 < 2) {
      if ((bVar1 & 1) != 0) {
        uVar3 = FUN_0c971878(*(undefined4 *)(param_1 + 0x266));
        uStack_20 = CONCAT22(CONCAT11(uStack_20._3_1_,(char)((uint)uVar3 >> 0x10)),(short)uVar3);
        func_0x0ca00de0(iVar8,uStack_20,0x20000);
        func_0x0ca00d90(iVar8,*(undefined1 *)(param_1 + 0x269),0x20000);
        uVar7 = (uint)*(byte *)(param_1 + 0x276);
      }
      if ((int)(uVar7 << 0x1e) < 0) {
        uVar3 = FUN_0c971878(*(undefined4 *)(param_1 + 0x26a));
        uStack_1c = CONCAT22(CONCAT11(uStack_1c._3_1_,(char)((uint)uVar3 >> 0x10)),(short)uVar3);
        func_0x0ca00de0(iVar8,uStack_1c,0);
        func_0x0ca00d90(iVar8,*(undefined1 *)(param_1 + 0x26d),0);
        uVar7 = (uint)*(byte *)(param_1 + 0x276);
      }
      if ((int)(uVar7 << 0x1d) < 0) {
        func_0x0ca00500(iVar8,(int)*(short *)(param_1 + 0x274),0);
        func_0x0ca00500(iVar8,(int)*(short *)(param_1 + 0x274),0x20000);
        uVar7 = (uint)*(byte *)(param_1 + 0x276);
      }
      if (((int)(uVar7 << 0x1c) < 0) && (*(char *)(param_1 + 0x265) == '\x03')) {
        iVar9 = (int)*(short *)(param_1 + 0x25c);
        iVar6 = -0x167;
        if (-0x167 < iVar9) {
          iVar6 = iVar9;
        }
        if (0x166 < iVar6) {
          iVar6 = 0x167;
        }
        iVar4 = (int)(short)(*(short *)(param_1 + 0x25a) + -0x5a);
        if (iVar4 < 0) {
          iVar4 = (int)(short)(*(short *)(param_1 + 0x25a) + 0x10e);
        }
        iVar6 = (iVar6 + iVar4) % 0x168;
        if (iVar6 < 0) {
          iVar6 = iVar6 + 0x168;
        }
        iVar5 = iVar4;
        iVar2 = (int)(short)iVar6;
        if (-1 < iVar9) {
          iVar5 = (int)(short)iVar6;
          iVar2 = iVar4;
        }
        func_0x0ca013b0((float)(longlong)iVar2,(float)(longlong)iVar5,iVar8);
      }
    }
    else {
      if ((bVar1 & 1) != 0) {
        uVar3 = FUN_0c971878(*(undefined4 *)(param_1 + 0x266));
        uStack_18 = CONCAT22(CONCAT11(uStack_18._3_1_,(char)((uint)uVar3 >> 0x10)),(short)uVar3);
        func_0x0ca000a0(iVar8,uStack_18,0x20000);
        func_0x0ca00f90(iVar8,*(undefined1 *)(param_1 + 0x269),0x20000);
        uVar7 = (uint)*(byte *)(param_1 + 0x276);
      }
      if ((int)(uVar7 << 0x1e) < 0) {
        uVar3 = FUN_0c971878(*(undefined4 *)(param_1 + 0x26a));
        uStack_14 = CONCAT22(CONCAT11(uStack_14._3_1_,(char)((uint)uVar3 >> 0x10)),(short)uVar3);
        func_0x0ca000a0(iVar8,uStack_14,0);
        func_0x0ca00f90(iVar8,*(undefined1 *)(param_1 + 0x26d),0);
        uVar7 = (uint)*(byte *)(param_1 + 0x276);
      }
      if ((int)(uVar7 << 0x1d) < 0) {
        func_0x0ca01188(iVar8,(int)*(short *)(param_1 + 0x274));
      }
    }
    *(undefined1 *)(param_1 + 0x276) = 0;
  }
  FUN_0c8d18c8(param_1);
  return;
}


