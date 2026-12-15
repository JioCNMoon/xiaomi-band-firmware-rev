// FUN_0c2e609c @ 0xc2e609c  (thumb)

byte * FUN_0c2e609c(int *param_1,int *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  if (param_1[3] < 2) {
    FUN_0c2e4ea4();
  }
  pbVar6 = (byte *)param_1[2];
FUN_0c2e60b2:
  param_1[3] = 0;
  pbVar2 = (byte *)*param_1;
  if (pbVar6 <= (byte *)*param_1) goto FUN_0c2e60ba;
  while( true ) {
    pbVar4 = pbVar2 + 1;
    *param_1 = (int)pbVar4;
    bVar1 = *pbVar2;
    if ((bVar1 != 0x20) && (bVar1 != 9)) break;
    pbVar2 = pbVar4;
    if (pbVar6 == pbVar4) goto FUN_0c2e60ba;
  }
  if (bVar1 < 0x1b) goto code_r0x0c2e60ec;
  if (bVar1 == 0x3b) {
    iVar3 = 1;
    goto LAB_0c2e60bc;
  }
  goto FUN_0c2e613c;
code_r0x0c2e60ec:
  switch(bVar1) {
  case 10:
  case 0xd:
    goto FUN_0c2e60b2;
  default:
    break;
  case 0x1a:
FUN_0c2e60ba:
    iVar3 = 3;
LAB_0c2e60bc:
    param_1[3] = iVar3;
    if (param_2 == (int *)0x0) {
      return (byte *)0x0;
    }
    goto LAB_0c2e60c4;
  }
code_r0x0c2e616e:
  switch(bVar1) {
  case 9:
FUN_0c2e61cc:
    if (param_2 != (int *)0x0) {
      if (pbVar2 == (byte *)0x0) {
LAB_0c2e60c4:
        pbVar2 = (byte *)0x0;
        iVar3 = 0;
      }
      else {
LAB_0c2e614c:
        iVar3 = (*param_1 - (int)pbVar2) + -1;
      }
      *param_2 = iVar3;
    }
    return pbVar2;
  case 10:
  case 0xd:
    iVar3 = 2;
    break;
  default:
FUN_0c2e613c:
    do {
      pbVar5 = pbVar4 + 1;
      if (pbVar6 <= pbVar4) goto FUN_0c2e6144;
      *param_1 = (int)pbVar5;
      bVar1 = *pbVar4;
      if (bVar1 == 0x20) goto FUN_0c2e61cc;
      pbVar4 = pbVar5;
      if (bVar1 < 0x1b) {
        if (8 < bVar1) goto code_r0x0c2e616e;
      }
      else if (bVar1 == 0x3b) {
        iVar3 = 1;
        break;
      }
    } while( true );
  case 0x1a:
FUN_0c2e6144:
    iVar3 = 3;
  }
  param_1[3] = iVar3;
  if (param_2 == (int *)0x0) {
    return pbVar2;
  }
  goto LAB_0c2e614c;
}


