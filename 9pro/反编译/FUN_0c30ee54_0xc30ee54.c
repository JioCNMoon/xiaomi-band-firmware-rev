// FUN_0c30ee54 @ 0xc30ee54  (thumb)

int FUN_0c30ee54(int param_1,uint param_2)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int *piVar5;
  
  piVar5 = *(int **)(param_1 + 4);
  if (piVar5 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 & 3) + (uint)*(byte *)(param_1 + 8) * 4;
    uVar1 = (uint)*(byte *)(*piVar5 + iVar3);
    pbVar4 = (byte *)(piVar5[1] + uVar1 * 2);
    pbVar2 = pbVar4 + (*(byte *)(*piVar5 + iVar3 + 1) - uVar1 & 0xff) * 2;
    for (; pbVar4 != pbVar2; pbVar4 = pbVar4 + 2) {
      if (*pbVar4 == param_2) {
        iVar3 = *(int *)(piVar5[2] + (uint)pbVar4[1] * 4);
        if (iVar3 != 0) {
          return iVar3;
        }
        break;
      }
    }
    iVar3 = piVar5[3];
  }
  return iVar3;
}


