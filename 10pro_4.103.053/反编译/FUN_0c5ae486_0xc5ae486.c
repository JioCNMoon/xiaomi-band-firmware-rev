// FUN_0c5ae486 @ 0xc5ae486  (thumb)

void FUN_0c5ae486(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (*(ushort *)(iVar1 + 0xd0) == 0) {
    *(short *)(iVar1 + 0xd0) = (short)param_3;
    *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xca) = 1;
    return;
  }
  uVar3 = (uint)*(ushort *)(param_1 + 0x1b6);
  if (param_3 == uVar3) {
    return;
  }
  if (param_3 == *(ushort *)(iVar1 + 0xd0)) {
    if (uVar3 == 0) {
      return;
    }
  }
  else if (uVar3 == 0) {
    uVar2 = *(undefined1 *)(param_1 + 0x1b4);
    goto LAB_0c5ae4aa;
  }
  uVar2 = 1;
  *(undefined1 *)(param_1 + 0x1b4) = 1;
  param_3 = (uint)*(ushort *)(param_2 + 0xc);
  if (*(ushort *)(iVar1 + 0xd0) == param_3) {
    param_3 = 0;
  }
LAB_0c5ae4aa:
  *(short *)(param_1 + 0x1b6) = (short)param_3;
  FUN_0ca4ef40(6,0,0x2cc37dac,0x2cc37010,*(undefined2 *)(param_2 + 0xc),param_3,uVar2);
  return;
}


