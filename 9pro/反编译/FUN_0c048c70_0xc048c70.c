//  @ 0xc048c70  (thumb)

uint FUN_0c048c70(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1[4] + 0x1c);
  uVar1 = param_3;
  if (uVar4 == 0) {
    uVar1 = uVar4;
    func_0x0c064b8a(0x2c5dad00,0x16e);
  }
  if (uVar1 == 0) {
    return 0;
  }
  uVar1 = func_0x0c069dfc(uVar4);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  while (*(short *)(uVar4 + 0x28) == *(short *)(uVar4 + 0x2a)) {
    uVar1 = (uint)*(byte *)(uVar4 + 0x32);
    if (uVar1 == 0) goto LAB_0c048d08;
    if (*param_1 << 0x19 < 0) {
      func_0x0c069e8c(uVar4);
      return 0xfffffff5;
    }
    func_0x0c069e8c(uVar4);
    uVar1 = FUN_0c03c074(uVar4 + 0x10);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar1 = func_0x0c069dfc(uVar4);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
  }
  uVar1 = 0;
  do {
    if ((uint)*(ushort *)(uVar4 + 0x28) == (uint)*(ushort *)(uVar4 + 0x2a)) break;
    *(undefined1 *)(param_2 + uVar1) =
         *(undefined1 *)(*(int *)(uVar4 + 0x38) + (uint)*(ushort *)(uVar4 + 0x2a));
    uVar3 = *(short *)(uVar4 + 0x2a) + 1;
    if (*(ushort *)(uVar4 + 0x2c) <= uVar3) {
      uVar3 = 0;
    }
    uVar1 = uVar1 + 1;
    *(ushort *)(uVar4 + 0x2a) = uVar3;
  } while (uVar1 != param_3);
  iVar2 = dots_sample(uVar4);
  if (iVar2 < (int)((*(ushort *)(uVar4 + 0x2c) - 1) - (uint)*(ushort *)(uVar4 + 0x30))) {
    func_0x0c2fa58c(uVar4 + 0x3c,4);
  }
  while (*(short *)(uVar4 + 0x1c) < 1) {
    FUN_0c03caf8(uVar4 + 0x1c);
  }
LAB_0c048d08:
  func_0x0c069e8c(uVar4);
  return uVar1;
}


