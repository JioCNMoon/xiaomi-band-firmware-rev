// FUN_0c4c5060 @ 0xc4c5060  (thumb)

void FUN_0c4c5060(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_0c125c38(0x2cbb3bf8);
  *(undefined4 *)(param_2 + 0x18) = uVar2;
  func_0x0c4c9520(param_2,0,0x14);
  uVar2 = FUN_0c125c38(0x2cbb3c10);
  *(undefined4 *)(param_2 + 0x20) = uVar2;
  iVar3 = func_0x0c4c85b0(param_2);
  uVar1 = uRam2cbb3c34;
  uVar2 = uRam2cbb3c30;
  *(undefined4 *)(param_2 + iVar3) = uRam2cbb3c2c;
  *(undefined4 *)(param_2 + iVar3 + 4) = uVar2;
  *(undefined2 *)(param_2 + iVar3 + 8) = uVar1;
  return;
}


