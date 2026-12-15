// FUN_0c6b6598 @ 0xc6b6598  (thumb)

void FUN_0c6b6598(int param_1)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  short sVar10;
  int iVar11;
  undefined4 uVar12;
  
  bVar1 = *(byte *)(param_1 + 0x52);
  bVar2 = *(byte *)(param_1 + 0x53);
  if ((bVar1 == 3) && (bVar2 == 2)) {
    iVar9 = 0x1e0;
    iVar11 = 0x150;
  }
  else {
    if (*(char *)(param_1 + 0x6c) == '\0') {
      sVar7 = 0xa2;
      sVar6 = 0x8b;
      sVar10 = 0;
      sVar8 = 0;
    }
    else {
      sVar10 = *(short *)(param_1 + 0x68) * (bVar1 - 1);
      sVar8 = *(short *)(param_1 + 0x6a) * (bVar2 - 1);
      sVar6 = *(short *)(param_1 + 100);
      sVar7 = *(short *)(param_1 + 0x66);
    }
    iVar11 = (int)(short)(sVar10 + sVar6 * (ushort)bVar1);
    iVar9 = (int)(short)(sVar8 + sVar7 * (ushort)bVar2);
  }
  func_0x0c596248(param_1,iVar11,iVar9);
  func_0x0c595e38(param_1,0);
  if (*(int *)(param_1 + 0x5c) != 0) {
    func_0x0c595e38(*(int *)(param_1 + 0x5c),0);
    uVar12 = *(undefined4 *)(param_1 + 0x5c);
    uVar3 = func_0x0c596de8(param_1);
    uVar4 = func_0x0c596fa0(param_1);
    func_0x0c596248(uVar12,uVar3,uVar4);
  }
  func_0x0c5974f0(param_1);
  uVar3 = func_0x0c596de8(param_1);
  uVar4 = func_0x0c596fa0(param_1);
  uVar12 = func_0x0c5967c8(param_1);
  uVar5 = func_0x0c597850(param_1);
  func_0x0c596c78(4,0x2cc69bac,0x9a,0x2cdd0a8c,0x2cc69c00,iVar11,iVar9,uVar3,uVar4,uVar12,uVar5,
                  *(undefined1 *)(param_1 + 0x50),*(undefined1 *)(param_1 + 0x51),
                  *(undefined1 *)(param_1 + 0x52),*(undefined1 *)(param_1 + 0x53));
  return;
}


