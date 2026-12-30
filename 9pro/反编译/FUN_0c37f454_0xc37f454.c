// FUN_0c37f454 @ 0xc37f454  (thumb)

void FUN_0c37f454(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x25c);
  if (iVar2 != 0) {
    if ((int)((uint)*(byte *)(param_1 + 0x244) << 0x1f) < 0) {
      param_1 = *(int *)(param_1 + 0x24c);
    }
    else {
      param_1 = param_1 + 0x245;
    }
    uVar1 = FUN_0c065b16(param_1);
    FUN_0c1e5260(iVar2,uVar1,0);
  }
  return;
}


