// keyFor @ 0xc0726dc  (thumb)

int keyFor(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  
  iVar2 = param_1;
  if (param_3 < 1) {
    iVar2 = FUN_0c064b8a(0x2c5e64ba,0x2ac,0);
  }
  iVar2 = iVar2 + 0x10;
  iVar3 = func_0x0c03c074(iVar2);
  if (-1 < iVar3) {
    func_0x0c04a0d8(0x20097ee8);
    param_2 = param_2 + 0x10;
    iVar7 = param_1 + 4;
    do {
      bVar9 = param_3 == 0;
      param_3 = param_3 + -1;
      if (bVar9) {
        func_0x0c04a194(0x20097ee8);
        func_0x0c03caf8(iVar2);
        return iVar3;
      }
      uVar8 = ((*(ushort *)(param_2 + -10) ^ 0x80) << 0x18) >> 0x1f;
      uVar6 = ((*(ushort *)(param_2 + -10) ^ 0x40) << 0x19) >> 0x1f;
      if ((*(int *)(*(int *)(param_1 + 4) + 8) != *(int *)(param_2 + -0x10)) &&
         (*(int *)(param_2 + -0x10) != 0)) {
        if (*(char *)(param_1 + 0x1c) == -1) {
          FUN_0c06e9e4(iVar7);
          func_0x0c498bd4();
        }
        else {
          func_0x0c498bc4();
        }
        *(undefined4 *)(*(int *)(param_1 + 4) + 8) = *(undefined4 *)(param_2 + -0x10);
        if (*(char *)(param_1 + 0x1c) == -1) {
          FUN_0c06e9e4(iVar7);
          func_0x0c498bd0();
        }
        else {
          func_0x0c498b9c(*(char *)(param_1 + 0x1c),*(undefined4 *)(*(int *)(param_1 + 4) + 8));
        }
      }
      cVar1 = *(char *)(param_1 + 0x1c);
      uVar5 = *(ushort *)(param_2 + -10) & 1;
      if ((*(ushort *)(param_2 + -10) & 1) == 0) {
        if (cVar1 == -1) {
          uVar4 = FUN_0c06e9e4(iVar7);
          iVar3 = func_0x0c498bd8(uVar4,*(undefined2 *)(param_2 + -0xc),
                                  *(undefined4 *)(param_2 + -8),*(undefined2 *)(param_2 + -4));
        }
        else {
          iVar3 = func_0x0c498bcc(cVar1,*(undefined2 *)(param_2 + -0xc),
                                  *(undefined4 *)(param_2 + -8),*(undefined4 *)(param_2 + -4),uVar5,
                                  uVar8,uVar6,uVar5);
        }
      }
      else if (cVar1 == -1) {
        uVar4 = FUN_0c06e9e4(iVar7);
        iVar3 = func_0x0c498bdc(uVar4,*(undefined2 *)(param_2 + -0xc),*(undefined4 *)(param_2 + -8),
                                *(undefined2 *)(param_2 + -4));
      }
      else {
        iVar3 = func_0x0c498bc8(cVar1,*(undefined2 *)(param_2 + -0xc),*(undefined4 *)(param_2 + -8),
                                *(undefined4 *)(param_2 + -4),0,uVar8,uVar6,0);
      }
      param_2 = param_2 + 0x10;
    } while (iVar3 == 0);
    FUN_0c06b0e8(3,0x2c5e6565,0x2c5e6e35,iVar3);
    func_0x0c04a194(0x20097ee8);
    func_0x0c03caf8(iVar2);
    iVar3 = -1;
  }
  return iVar3;
}


