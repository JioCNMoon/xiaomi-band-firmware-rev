// FUN_0c333a34 @ 0xc333a34  (thumb)

void FUN_0c333a34(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  if ((param_1 != 0) && (piVar5 = (int *)*puRam200d5140, *piVar5 != 0)) {
    uVar2 = *(ushort *)(piVar5 + 1);
    bVar1 = *(byte *)(param_3 + 8);
    *(ushort *)(piVar5 + 1) = uVar2 + 1;
    uVar4 = *(ushort *)(param_3 + 0x56) & 0x200;
    if ((*(ushort *)(param_3 + 0x56) & 0x200) != 0) {
      uVar4 = param_3 + 10;
    }
    iVar3 = FUN_0c33325c(param_3,*(byte *)(param_3 + 8),uVar4,~*(byte *)(param_3 + 8) & 1,param_4);
    if (iVar3 == 0) {
      FUN_0c331858(2,param_3,(uint)bVar1 * 0x100 + 0xff + (uint)uVar2 * 0x10000,4);
    }
    else {
      FUN_0c333908(iVar3,*(undefined2 *)(param_3 + 0x56));
    }
  }
  FUN_0c070790(param_3);
  return;
}


