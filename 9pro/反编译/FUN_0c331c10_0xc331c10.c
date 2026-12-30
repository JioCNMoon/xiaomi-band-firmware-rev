// FUN_0c331c10 @ 0xc331c10  (thumb)

void FUN_0c331c10(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  ushort uVar6;
  
  iVar2 = FUN_0c331bb0(param_1,param_3,8);
  iVar3 = iVar2 + 4 + (uint)*(ushort *)(iVar2 + 2);
  uVar4 = *(ushort *)(param_1 + 0x12) - 6;
  if (uVar4 < *(ushort *)(param_2 + 0xc)) {
    *(short *)(param_2 + 0xc) = (short)uVar4;
  }
  uVar5 = (undefined1)param_4;
  *(undefined1 *)(iVar3 + 5) = *(undefined1 *)(param_2 + 0xe);
  *(char *)(iVar3 + 6) = (char)((param_4 & 0xff) << 4);
  *(char *)(iVar3 + 7) = (char)(param_4 >> 8);
  *(undefined1 *)(iVar3 + 8) = 0;
  *(char *)(iVar3 + 9) = (char)*(undefined2 *)(param_2 + 0xc);
  uVar1 = *(undefined2 *)(param_2 + 0xc);
  *(undefined1 *)(iVar3 + 0xb) = 0;
  *(char *)(iVar3 + 10) = (char)((ushort)uVar1 >> 8);
  if ((param_4 & 0xff) != 0) {
    uVar6 = *(ushort *)(param_2 + 4);
    if (6 < uVar6) {
      uVar6 = 7;
    }
    uVar5 = (undefined1)uVar6;
  }
  *(undefined1 *)(iVar3 + 0xc) = uVar5;
  FUN_0c31a1a8(iVar2,*(undefined2 *)(param_1 + 0x10));
  return;
}


