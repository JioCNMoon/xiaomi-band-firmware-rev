// FUN_0ca26cd4 @ 0xca26cd4  (thumb)

int FUN_0ca26cd4(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  
  iVar2 = FUN_0ca42594(param_1 + 8);
  if (-1 < iVar2) {
    piVar1 = (int *)(param_1 + 0x34);
    piVar5 = (int *)*piVar1;
    if (piVar5 != piVar1) {
      piVar6 = (int *)*piVar5;
      do {
        *(undefined1 *)(piVar5 + 4) = 0;
        piVar5[7] = 0;
        iVar2 = FUN_0ca285f4(piVar5[0xb],piVar5 + 5,1);
        if (iVar2 < 0) {
          FUN_0ca4ef40(0xa03,0,0x2ccf9e18,0x2ce272ec,piVar5[0xb],piVar5[6],iVar2);
          break;
        }
        piVar3 = (int *)piVar5[1];
        *(int **)(*piVar5 + 4) = piVar3;
        *piVar3 = *piVar5;
        *piVar5 = 0;
        piVar5[1] = 0;
        iVar4 = *(int *)(param_1 + 0x30);
        bVar7 = piVar6 != piVar1;
        *piVar5 = param_1 + 0x2c;
        piVar5[1] = iVar4;
        **(undefined4 **)(param_1 + 0x30) = piVar5;
        *(int **)(param_1 + 0x30) = piVar5;
        piVar5 = piVar6;
        piVar6 = (int *)*piVar6;
      } while (bVar7);
    }
    FUN_0ca42720(param_1 + 8);
  }
  return iVar2;
}


