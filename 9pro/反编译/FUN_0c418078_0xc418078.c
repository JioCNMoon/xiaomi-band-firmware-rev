//  @ 0xc418078  (thumb)

void FUN_0c418078(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = func_0x0c398a1e();
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 0x24c);
    if (*(int *)(param_1 + 0x250) == iVar3) {
      return;
    }
    iVar4 = func_0x0c3a1a3a(param_1);
    iVar3 = *(int *)(iVar3 + iVar4 * 4);
    sVar1 = (short)*(undefined4 *)(param_1 + 0x2cc);
    if (*(char *)(param_1 + 0x2ac) == '\0') {
      sVar2 = func_0x0c1bbcc8(*(undefined4 *)(param_1 + 0x240));
      sVar2 = ((short)*(undefined4 *)(iVar3 + 0xb0) - sVar1) - sVar2;
LAB_0c4180d6:
      iVar4 = 0;
      iVar3 = (int)sVar2;
      goto LAB_0c4180ba;
    }
    sVar2 = func_0x0c1bbd02();
    sVar2 = ((short)*(undefined4 *)(iVar3 + 0xb4) - sVar1) - sVar2;
  }
  else {
    sVar2 = func_0x0c3a1b80(param_1);
    sVar1 = (short)*(undefined4 *)(param_1 + 0x2cc);
    if (*(char *)(param_1 + 0x2ac) == '\0') {
      sVar2 = ((short)((*(int *)(param_1 + 0x2c4) - *(int *)(param_1 + 0x2d4)) / 2) - sVar1) - sVar2
      ;
      goto LAB_0c4180d6;
    }
    sVar2 = ((short)((*(int *)(param_1 + 0x2c8) - *(int *)(param_1 + 0x2d8)) / 2) - sVar1) - sVar2;
  }
  iVar4 = (int)sVar2;
  iVar3 = 0;
LAB_0c4180ba:
  func_0x0c3a1b0c(param_1,iVar3,iVar4,1,param_4);
  return;
}


