// orb_test_medium_multi @ 0xc0274bc  (thumb)

void orb_test_medium_multi(short *param_1,int param_2)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  short *psVar6;
  
  if (param_2 < 2) {
    return;
  }
  iVar5 = 0;
  psVar6 = param_1;
  do {
    psVar6 = psVar6 + 1;
    sVar1 = *psVar6;
    psVar2 = psVar6;
    iVar3 = iVar5;
    do {
      if (psVar2[-1] <= sVar1) {
        psVar4 = param_1 + iVar3 + 1;
        break;
      }
      iVar3 = iVar3 + -1;
      *psVar2 = psVar2[-1];
      psVar2 = psVar2 + -1;
      psVar4 = param_1;
    } while (iVar3 != -1);
    *psVar4 = sVar1;
    iVar5 = iVar5 + 1;
    if (param_1 + param_2 + -1 == psVar6) {
      return;
    }
  } while( true );
}


