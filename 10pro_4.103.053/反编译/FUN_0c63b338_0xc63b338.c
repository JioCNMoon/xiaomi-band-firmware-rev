// FUN_0c63b338 @ 0xc63b338  (thumb)

void FUN_0c63b338(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = iRam20106758;
  if ((iRam20106758 != 0) && (iVar2 = *param_1, 0 < iVar2)) {
    iVar4 = 0;
    iVar7 = iRam20106758 + 0x68;
    iVar6 = iRam20106758 + 0x108;
    do {
      iVar5 = iVar4 * 0x10;
      iVar3 = param_1[1] + iVar4 * 0x10;
      if (*(int *)(iVar3 + 0xc) != 200) {
        if ((*(int *)(param_1[1] + iVar5) == 7) && (*(int *)(iVar3 + 4) == 1)) {
          if (*(int *)(iVar3 + 8) == 1) {
            FUN_0ca4ef40(3,0,0x2cc51618,0x2cc4e0d8,0x2cdc91d4);
            *(byte *)(iVar1 + 0x70) = *(byte *)(iVar1 + 0x70) ^ 1;
            iVar2 = param_1[1] + iVar5;
            if ((*(int *)(param_1[1] + iVar5) != 7) || (*(int *)(iVar2 + 4) != 1))
            goto LAB_0c63b360;
            iVar2 = *(int *)(iVar2 + 8);
          }
          else {
            iVar2 = *(int *)(iVar3 + 8);
          }
          if (iVar2 == 10) {
            FUN_0ca4ef40(3,0,0x2cc51648,0x2cc4e0d8,0x2cdc91d4);
            *(byte *)(iVar1 + 0x71) = *(byte *)(iVar1 + 0x71) ^ 1;
          }
        }
LAB_0c63b360:
        func_0x0c596140(iVar6,iVar7);
        iVar2 = *param_1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  return;
}


