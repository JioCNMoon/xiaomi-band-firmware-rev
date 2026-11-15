//  @ 0xc315c4c  (thumb)

void FUN_0c315c4c(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  undefined1 uVar7;
  ushort uVar8;
  uint uVar9;
  undefined1 uVar10;
  int iVar11;
  
  iVar2 = FUN_0c3158cc(param_2);
  if (iVar2 == 0) {
LAB_0c315d7a:
    iVar3 = func_0x0c071170(7);
    func_0x0c4349f0(iVar3,param_2,6);
    uVar5 = 0x30970434;
    *(undefined1 *)(iVar3 + 6) = 0x18;
    goto LAB_0c315d90;
  }
  FUN_0c30e03c(param_1,iVar2);
  iVar3 = func_0x0c071170(9);
  func_0x0c4349f0(iVar3,param_2,6);
  piVar1 = piRam200d4e84;
  cVar6 = *(char *)(*piRam200d4e84 + 0x2c);
  if (cVar6 == '\x04') {
    cVar6 = '\x01';
  }
  *(char *)(iVar3 + 6) = cVar6;
  *(byte *)(iVar3 + 7) = *(byte *)(iVar2 + 0x13) & 3;
  uVar8 = *(ushort *)(iVar2 + 0x50);
  if ((int)((uint)uVar8 << 0x1d) < 0) {
    uVar10 = 0;
    uVar9 = (uint)(*(byte *)(iVar2 + 1) >> 1);
    *(ushort *)(iVar2 + 0x50) = uVar8 & 0xfff3;
  }
  else if (*(int *)(iVar2 + 0x1c) == 0) {
    uVar9 = 1;
    uVar10 = 1;
  }
  else {
    uVar9 = (uint)*(byte *)(*(int *)(iVar2 + 0x1c) + 0xe);
    uVar10 = 1;
    *(ushort *)(iVar2 + 0x50) = uVar8 | 8;
  }
  iVar11 = *(byte *)(*piVar1 + 0x2c) - 3;
  if (iVar11 != 0) {
    iVar11 = 1;
  }
  if (*(int *)(param_1 + 0x8c) << 0x18 < 0) {
    if (uVar9 == 0) goto LAB_0c315d66;
    if (*(byte *)(*piVar1 + 0x2c) == 3) {
      if (uVar9 == 2) {
        uVar7 = 4;
      }
      else {
        uVar7 = 2;
      }
    }
    else if (uVar9 == 2) {
      uVar7 = 5;
    }
    else {
      uVar7 = 3;
    }
    *(undefined1 *)(iVar3 + 8) = uVar7;
    uVar8 = *(ushort *)(iVar2 + 0x24) | 0x200;
  }
  else {
    if (uVar9 == 1) {
      func_0x0c070790(iVar3);
      goto LAB_0c315d7a;
    }
LAB_0c315d66:
    *(byte *)(iVar3 + 8) = (byte)iVar11;
    uVar8 = *(ushort *)(iVar2 + 0x24) & 0xfdff;
  }
  *(ushort *)(iVar2 + 0x24) = uVar8;
  iVar4 = FUN_0c30dfa8(0x7d);
  if (iVar4 != 0) {
    *(ushort *)(iVar2 + 0x50) = *(ushort *)(iVar2 + 0x50) | 0x80;
    *(byte *)(iVar2 + 1) = (byte)iVar11 | (byte)(uVar9 << 1);
    iVar2 = func_0x0c071170(8);
    func_0x0c4349f0(iVar2,param_2,6);
    *(undefined1 *)(iVar2 + 6) = uVar10;
    *(byte *)(iVar2 + 7) = (byte)*(undefined4 *)(param_1 + 0x8c) >> 7;
    FUN_0c30fba8(param_1,0,iVar2,8,0x7d);
    func_0x0c070790(iVar3);
    return;
  }
  uVar5 = 0x3097842b;
LAB_0c315d90:
  uVar5 = FUN_0c310e10(iVar3,0,uVar5);
  FUN_0c312aa4(param_1,uVar5);
  return;
}


