// FUN_0c12b710 @ 0xc12b710  (thumb)

int FUN_0c12b710(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  
  if (-1 < (int)((uint)*(ushort *)(param_1 + 0x7c) << 0x1e)) {
    return -9;
  }
  iVar5 = *(int *)(param_1 + 0x2c);
  if (((iVar5 != 0) && (iVar5 != *(int *)(param_1 + 0x34))) && (iVar5 == *(int *)(param_1 + 0x38)))
  {
    iVar4 = *(int *)(param_1 + 0x34) - iVar5;
    do {
      pcVar3 = *(code **)(param_1 + 0x1c);
      if (pcVar3 == (code *)0x0) {
        iVar1 = FUN_0c112640();
      }
      else {
        iVar1 = (*pcVar3)(*(undefined4 *)(param_1 + 0x28),iVar5,iVar4,pcVar3,param_4);
      }
      if (iVar1 < 0) {
        *(byte *)(param_1 + 0x7e) = *(byte *)(param_1 + 0x7e) | 2;
        piVar2 = (int *)FUN_0c1245bc();
        return -*piVar2;
      }
      iVar4 = iVar4 - iVar1;
      iVar5 = iVar5 + iVar1;
    } while (0 < iVar4);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x2c);
  }
  return 0;
}


