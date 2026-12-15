// FUN_0c36e4cc @ 0xc36e4cc  (thumb)

void FUN_0c36e4cc(uint param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar1 = FUN_0c36ddac(0);
  if (iVar1 != 0) {
    uVar4 = param_1 * 0x61c88647 >> 0x18;
    iVar5 = iVar1 + uVar4 * 8;
    for (piVar2 = *(int **)(iVar5 + 0x80); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      if (*(ushort *)(piVar2 + 2) == param_1) {
        return;
      }
    }
    piVar2 = (int *)ps_record_2(1,0x10);
    if (piVar2 != (int *)0x0) {
      *(short *)(piVar2 + 2) = (short)param_1;
      piVar2[3] = param_2;
      piVar2[1] = 0;
      iVar3 = *(int *)(iVar5 + 0x80);
      *piVar2 = iVar3;
      if (iVar3 != 0) {
        *(int **)(iVar3 + 4) = piVar2;
        *(int **)(iVar5 + 0x80) = piVar2;
        return;
      }
      iVar5 = uVar4 + 0x10;
      *(int **)(iVar1 + iVar5 * 8) = piVar2;
      *(int **)(iVar1 + iVar5 * 8 + 4) = piVar2;
    }
  }
  return;
}


