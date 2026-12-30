// FUN_0c2bcb7c @ 0xc2bcb7c  (thumb)

void FUN_0c2bcb7c(int *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = param_1;
  do {
    iVar2 = FUN_0c1bbcd8(*piVar4);
    piVar5 = piVar4 + 1;
    iVar2 = iVar2 - (short)(sRam200cf8b6 / 2 + 1);
    sVar1 = (*(short *)(*piVar4 + 0x18) + 1) - *(short *)(*piVar4 + 0x14);
    if (sVar1 + iVar2 < 1) {
      iVar3 = FUN_0c1d78fc(0);
      iVar2 = FUN_0c1d846c(0,(int)sVar1 << 1);
      iVar2 = iVar2 + iVar3;
    }
    nfccard_add_more_byd_key_success(*piVar4,(int)(short)iVar2);
    piVar4 = piVar5;
  } while (piVar5 != param_1 + param_2);
  return;
}


