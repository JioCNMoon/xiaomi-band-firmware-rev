// FUN_0cb2dec2 @ 0xcb2dec2  (thumb)

void FUN_0cb2dec2(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 0x40);
  if (uVar1 < 0x38) {
    *(undefined1 *)(param_1 + uVar1) = 0x80;
    while (uVar1 = uVar1 + 1, uVar1 < 0x38) {
      *(undefined1 *)(param_1 + uVar1) = 0;
    }
  }
  else {
    *(undefined1 *)(param_1 + uVar1) = 0x80;
    uVar2 = uVar1;
    while (uVar2 = uVar2 + 1, uVar2 < 0x40) {
      uVar1 = 0;
      *(undefined1 *)(param_1 + uVar2) = 0;
    }
    FUN_0cb2dcac(param_1,param_1,uVar1,uVar2,param_4);
    func_0x0cbbb510(param_1,0,0x38);
  }
  uVar1 = *(int *)(param_1 + 0x40) * 8;
  iVar3 = *(uint *)(param_1 + 0x48) + uVar1;
  uVar1 = *(int *)(param_1 + 0x4c) + (uint)CARRY4(*(uint *)(param_1 + 0x48),uVar1);
  *(int *)(param_1 + 0x48) = iVar3;
  *(uint *)(param_1 + 0x4c) = uVar1;
  *(char *)(param_1 + 0x3f) = (char)iVar3;
  *(char *)(param_1 + 0x3e) = (char)((uint)iVar3 >> 8);
  *(char *)(param_1 + 0x3d) = (char)((uint)iVar3 >> 0x10);
  *(char *)(param_1 + 0x3c) = (char)((uint)iVar3 >> 0x18);
  *(char *)(param_1 + 0x3b) = (char)uVar1;
  *(char *)(param_1 + 0x3a) = (char)(uVar1 >> 8);
  *(char *)(param_1 + 0x39) = (char)(uVar1 >> 0x10);
  *(char *)(param_1 + 0x38) = (char)(uVar1 >> 0x18);
  FUN_0cb2dcac(param_1,param_1,uVar1 >> 0x18,uVar1 >> 0x10,param_4);
  for (uVar1 = 0; uVar1 < 4; uVar1 = uVar1 + 1) {
    uVar2 = (3 - uVar1) * 8;
    *(char *)(param_2 + uVar1) = (char)(*(uint *)(param_1 + 0x50) >> (uVar2 & 0xff));
    *(char *)(param_2 + uVar1 + 4) = (char)(*(uint *)(param_1 + 0x54) >> (uVar2 & 0xff));
    *(char *)(param_2 + uVar1 + 8) = (char)(*(uint *)(param_1 + 0x58) >> (uVar2 & 0xff));
    *(char *)(param_2 + uVar1 + 0xc) = (char)(*(uint *)(param_1 + 0x5c) >> (uVar2 & 0xff));
    *(char *)(param_2 + uVar1 + 0x10) = (char)(*(uint *)(param_1 + 0x60) >> (uVar2 & 0xff));
    *(char *)(param_2 + uVar1 + 0x14) = (char)(*(uint *)(param_1 + 100) >> (uVar2 & 0xff));
    *(char *)(param_2 + uVar1 + 0x18) = (char)(*(uint *)(param_1 + 0x68) >> (uVar2 & 0xff));
    *(char *)(param_2 + uVar1 + 0x1c) = (char)(*(uint *)(param_1 + 0x6c) >> (uVar2 & 0xff));
  }
  return;
}


