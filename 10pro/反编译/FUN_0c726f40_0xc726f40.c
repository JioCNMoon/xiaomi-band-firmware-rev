// FUN_0c726f40 @ 0xc726f40  (thumb)

int FUN_0c726f40(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                undefined2 param_6)

{
  undefined2 uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = *(undefined2 *)(*(int *)(*(int *)(param_4 + 0x2c) + 0x2f4) + 0xe);
  uVar2 = (undefined1)param_2;
  if ((param_2 == 0) || (param_3 != 0)) {
    uVar3 = FUN_0c714708(0x2cc2a054);
    if (3 < uVar3) {
      FUN_0c6427d0(0x2cc2a0f0,0x2cd9f14c,uVar1,*(undefined1 *)(param_4 + 10),
                   *(undefined4 *)((uint)*(byte *)(param_4 + 0xf) * 4 + 0x2cd9f27c),
                   *(undefined4 *)((uint)*(byte *)(param_4 + 0x11) * 4 + 0x2cd9f268),
                   *(undefined4 *)(param_2 * 4 + 0x2cd9f27c),
                   *(undefined4 *)(param_3 * 4 + 0x2cd9f268));
    }
    *(undefined1 *)(param_4 + 0xf) = uVar2;
    *(char *)(param_4 + 0x11) = (char)param_3;
    iVar4 = (**(code **)(param_1 + (param_2 * 5 + param_3 + 0x9c) * 4))(param_4,param_5,param_6);
    if (iVar4 != 0) {
      iVar5 = FUN_0c714708(0x2cc2a054);
      if (iVar5 == 0) {
        return iVar4;
      }
      FUN_0c6427d0(0x2cc2a134,0x2cd9f14c,uVar1,*(undefined1 *)(param_4 + 10),iVar4);
      return iVar4;
    }
  }
  else {
    uVar3 = FUN_0c714708(0x2cc2a054);
    if (uVar3 < 4) {
      *(undefined1 *)(param_4 + 0xf) = uVar2;
    }
    else {
      FUN_0c6427d0(0x2cc2a2dc,0x2cd9f14c,uVar1,*(undefined1 *)(param_4 + 10),
                   *(undefined4 *)((uint)*(byte *)(param_4 + 0xf) * 4 + 0x2cd9f27c),
                   *(undefined4 *)(param_2 * 4 + 0x2cd9f27c));
      *(undefined1 *)(param_4 + 0xf) = uVar2;
    }
  }
  return 0;
}


