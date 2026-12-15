// FUN_0c6b66c0 @ 0xc6b66c0  (thumb)

void FUN_0c6b66c0(int param_1,undefined4 *param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  short sVar4;
  undefined4 uVar5;
  short sVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  short sVar9;
  int iVar10;
  short sVar11;
  int iVar12;
  
  if (param_2 != (undefined4 *)0x0) {
    uVar5 = param_2[1];
    uVar7 = param_2[2];
    uVar8 = param_2[3];
    *(undefined4 *)(param_1 + 0x40) = *param_2;
    *(undefined4 *)(param_1 + 0x44) = uVar5;
    *(undefined4 *)(param_1 + 0x48) = uVar7;
    *(undefined4 *)(param_1 + 0x4c) = uVar8;
    uVar5 = param_2[5];
    *(undefined4 *)(param_1 + 0x50) = param_2[4];
    *(undefined4 *)(param_1 + 0x54) = uVar5;
    *(undefined1 *)(param_1 + 0x58) = 1;
    bVar1 = *(byte *)(param_1 + 0x52);
    bVar2 = *(byte *)(param_1 + 0x53);
    if ((bVar1 == 3) && (bVar2 == 2)) {
      iVar10 = 0x1e0;
      iVar12 = 0x150;
    }
    else {
      if (*(char *)(param_1 + 0x6c) == '\0') {
        sVar6 = 0xa2;
        sVar4 = 0x8b;
        sVar11 = 0;
        sVar9 = 0;
      }
      else {
        sVar11 = *(short *)(param_1 + 0x68) * (bVar1 - 1);
        sVar9 = *(short *)(param_1 + 0x6a) * (bVar2 - 1);
        sVar4 = *(short *)(param_1 + 100);
        sVar6 = *(short *)(param_1 + 0x66);
      }
      iVar12 = (int)(short)(sVar11 + sVar4 * (ushort)bVar1);
      iVar10 = (int)(short)(sVar9 + sVar6 * (ushort)bVar2);
    }
    func_0x0c596248(param_1,iVar12,iVar10);
    func_0x0c595e38(param_1,0);
    if (*(int *)(param_1 + 0x5c) != 0) {
      func_0x0c595e38(*(int *)(param_1 + 0x5c),0);
      uVar8 = *(undefined4 *)(param_1 + 0x5c);
      uVar5 = func_0x0c596de8(param_1);
      uVar7 = func_0x0c596fa0(param_1);
      func_0x0c596248(uVar8,uVar5,uVar7);
    }
    func_0x0c5974f0(param_1);
    uVar5 = func_0x0c596de8(param_1);
    uVar7 = func_0x0c596fa0(param_1);
    uVar8 = func_0x0c5967c8(param_1);
    uVar3 = func_0x0c597850(param_1);
    func_0x0c596c78(4,0x2cc69bac,0x9a,0x2cdd0a8c,0x2cc69c00,iVar12,iVar10,uVar5,uVar7,uVar8,uVar3,
                    *(undefined1 *)(param_1 + 0x50),*(undefined1 *)(param_1 + 0x51),
                    *(undefined1 *)(param_1 + 0x52),*(undefined1 *)(param_1 + 0x53));
    return;
  }
  return;
}


