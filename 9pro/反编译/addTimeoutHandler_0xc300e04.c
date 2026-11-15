// addTimeoutHandler @ 0xc300e04  (thumb)

int addTimeoutHandler(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  
  if ((param_1 != 0) && (param_2 != 0)) goto LAB_0c300e1a;
  uVar2 = 0x6ec;
  while( true ) {
    param_1 = func_0x0c064b8a(0x2c6f0d92,uVar2,0);
LAB_0c300e1a:
    iVar4 = *(int *)(param_1 + 0x14);
    if ((iVar4 != 0) && (*(int *)(param_1 + 0x10) != 0)) break;
    uVar2 = 0x6f0;
  }
  iVar1 = func_0x0c069e40(iVar4);
  if (-1 < iVar1) {
    func_0x0c4349c0(param_2,0,0x60);
    bVar5 = *(char *)(iVar4 + 0x18) != '\x01';
    if (bVar5) {
      uVar3 = 0x41ff;
    }
    else {
      uVar3 = 0x81ff;
    }
    if (bVar5) {
      *(uint *)(param_2 + 8) = uVar3;
      uVar3 = (uint)*(ushort *)(iVar4 + 0x1a);
    }
    if (bVar5) {
      iVar1 = uVar3 << 3;
    }
    else {
      *(uint *)(param_2 + 8) = uVar3;
      iVar1 = *(int *)(iVar4 + 0x1c);
    }
    *(int *)(param_2 + 0x18) = iVar1;
    *(undefined4 *)(param_2 + 0x1c) = 0;
    *(uint *)(param_2 + 0x58) = iVar1 + 0x1ffU >> 9;
    *(undefined4 *)(param_2 + 0x5c) = 0;
    *(undefined2 *)(param_2 + 0x50) = 0x200;
    func_0x0c069ed4(iVar4);
    iVar1 = 0;
  }
  return iVar1;
}


