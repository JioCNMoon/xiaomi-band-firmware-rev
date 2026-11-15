// onClicked @ 0xc3c274c  (thumb)

void onClicked(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  func_0x0c1bbaba(*(undefined4 *)(param_1 + 0x38),1);
  uVar2 = func_0x0c1ba18c(param_1,0);
  uVar3 = func_0x0c1ba2b8(param_1,0);
  uVar4 = func_0x0c1ba2b8(param_1,0);
  uVar5 = func_0x0c1ba2b8(param_1,0);
  func_0x0c1c2eea(*(undefined4 *)(param_1 + 0x38),uVar2,0);
  func_0x0c1c2f0a(*(undefined4 *)(param_1 + 0x38),uVar3,0);
  func_0x0c1c2f1a(*(undefined4 *)(param_1 + 0x38),uVar4,0);
  func_0x0c1c2efa(*(undefined4 *)(param_1 + 0x38),uVar5,0);
  bVar1 = *(byte *)(param_1 + 0x40);
  iVar10 = param_1 + 0x2c;
  func_0x0c1c1c88(iVar10);
  iVar6 = FUN_0c3bb6f4(*(undefined4 *)(param_1 + 0x38),(bVar1 & 1) + 4);
  iVar8 = iVar6;
  if (iVar6 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x34);
    func_0x0c1ba740(iVar10,iVar6,0xc);
    *(undefined4 *)(iVar6 + 8) = uVar2;
    iVar8 = 1;
    outline_width(iVar6);
    *(ushort *)(param_1 + 0x24) = (ushort)((uint)(*(int *)(param_1 + 0x2c) << 0xb) >> 0x15);
    *(ushort *)(param_1 + 0x26) = *(ushort *)(param_1 + 0x2e) >> 5;
  }
  func_0x0c1bba44(*(undefined4 *)(param_1 + 0x38),1);
  if (iVar8 != 0) {
    if ((((*(int *)(param_1 + 0x44) != 0) && (param_2 != 0)) && (*(int *)(param_1 + 0x34) != 0)) &&
       (((*(uint *)(param_1 + 0x2c) & 0x1ffc00) != 0 &&
        ((*(ushort *)(param_1 + 0x2e) & 0xffe0) != 0)))) {
      iVar8 = func_0x0c2e6e1c(iVar10);
      if (iVar8 == 0) {
        FUN_0c3bc982(param_1);
        iVar10 = *(int *)(param_1 + 0x44);
      }
      else {
        func_0x0c06b0e8(3,0x2c74e328,0x2c759578,0x2c74e35d);
      }
    }
    uVar9 = 0;
    *(int *)(param_1 + 0x28) = iVar10;
    while( true ) {
      uVar2 = *(undefined4 *)(param_1 + 0x38);
      uVar7 = func_0x0c1c075e(uVar2);
      if (uVar7 <= uVar9) break;
      func_0x0c1c073c(uVar2,uVar9);
      func_0x0c1baf98();
      uVar9 = uVar9 + 1;
    }
    func_0x0c1bb0da(param_1);
    func_0x0c1bb38a(param_1);
  }
  return;
}


