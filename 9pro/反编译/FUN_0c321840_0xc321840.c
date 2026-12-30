// FUN_0c321840 @ 0xc321840  (thumb)

void FUN_0c321840(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c46a716(uRam200d5158,param_1);
  if ((iVar1 != 0) && (*(short *)(iVar1 + 6) == 0x1101)) {
    iVar2 = *(int *)(iVar1 + 0x10);
    if ((*(short *)(iVar1 + 4) == 5) && ((param_3 == 0 && (*(byte *)(param_5 + 8) - 1 < 0x1e)))) {
      *(undefined2 *)(iVar1 + 4) = 1;
      *(ushort *)(iVar2 + 0x10) = *(short *)(iVar2 + 0x10) + (ushort)*(byte *)(param_5 + 8) * 2;
      FUN_0c31f7c0(param_2);
    }
    else {
      FUN_0c31f094(param_2,iVar2,0);
      FUN_0c329df0(iVar1);
    }
  }
  return;
}


