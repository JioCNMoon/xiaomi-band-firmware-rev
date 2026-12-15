// FUN_0cacd8e8 @ 0xcacd8e8  (thumb)

int FUN_0cacd8e8(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FindHandle(0x1e);
  if (iVar1 == 0) {
    FUN_0c561638(2,0x2cd107a4,0x2cd10784,(int)cRam2ce47c6a,0x2cd107a4);
  }
  else {
    param_2 = param_2 / ((uint)*(byte *)(param_1 + 2) * 4 + 6);
    if (0xfffe < param_2) {
      param_2 = 0xffff;
    }
    *(short *)(iVar1 + 0x10) = (short)param_2;
    uVar2 = FindHandle(param_2 * 6);
    *(undefined4 *)(iVar1 + 0x16) = uVar2;
    iVar3 = FindHandle((uint)*(ushort *)(iVar1 + 0x10) * (uint)*(byte *)(param_1 + 2) * 4);
    *(int *)(iVar1 + 0x1a) = iVar3;
    if ((*(int *)(iVar1 + 0x16) != 0) && (iVar3 != 0)) {
      return iVar1;
    }
    FUN_0c561638(2,0x2cd107a4,0x2cd107ac,(int)cRam2ce47c6a,0x2cd107a4);
    if ((*(int *)(iVar1 + 0x16) != 0) || (*(int *)(iVar1 + 0x1a) != 0)) {
      FUN_0c561468();
    }
    FUN_0c561468(iVar1);
  }
  return 0;
}


