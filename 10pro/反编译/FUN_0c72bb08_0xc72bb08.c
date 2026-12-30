// FUN_0c72bb08 @ 0xc72bb08  (thumb)

void FUN_0c72bb08(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  int *piVar4;
  uint uVar5;
  byte *pbVar6;
  
  piVar4 = *(int **)(param_1 + 4);
  if (piVar4 != (int *)0x0) {
    iVar1 = (param_2 & 3) + (uint)*(byte *)(param_1 + 8) * 4;
    uVar5 = (uint)*(byte *)(*piVar4 + iVar1);
    uVar2 = *(byte *)(*piVar4 + iVar1 + 1) - uVar5;
    pbVar6 = (byte *)(piVar4[1] + uVar5 * 2);
    while ((uVar2 & 0xff) != 0) {
      uVar2 = (uVar2 & 0xff) - 1;
      if (*pbVar6 == param_2) {
        pcVar3 = *(code **)(piVar4[2] + (uint)pbVar6[1] * 4);
        if (pcVar3 != (code *)0x0) goto LAB_0c72bb5a;
        break;
      }
      pbVar6 = pbVar6 + 2;
    }
    pcVar3 = (code *)piVar4[3];
    if (pcVar3 != (code *)0x0) {
LAB_0c72bb5a:
      (*pcVar3)();
      return;
    }
  }
  status_init(param_3);
  return;
}


