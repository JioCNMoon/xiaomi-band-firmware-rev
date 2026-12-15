// FUN_0c2e60b2 @ 0xc2e60b2  (thumb)

void FUN_0c2e60b2(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  int *unaff_r4;
  byte *unaff_r5;
  int *unaff_r6;
  
code_r0x0c2e60b2:
  unaff_r4[3] = param_2;
  pbVar3 = (byte *)*unaff_r4;
  if (unaff_r5 <= (byte *)*unaff_r4) goto FUN_0c2e60ba;
  while( true ) {
    pbVar4 = pbVar3 + 1;
    *unaff_r4 = (int)pbVar4;
    bVar1 = *pbVar3;
    if ((bVar1 != 0x20) && (bVar1 != 9)) break;
    pbVar3 = pbVar4;
    if (unaff_r5 == pbVar4) goto FUN_0c2e60ba;
  }
  if (bVar1 < 0x1b) goto code_r0x0c2e60ec;
  if (bVar1 == 0x3b) {
    iVar2 = 1;
    goto LAB_0c2e60bc;
  }
  goto FUN_0c2e613c;
code_r0x0c2e60ec:
  switch(bVar1) {
  case 10:
  case 0xd:
    goto code_r0x0c2e60b2;
  default:
    break;
  case 0x1a:
FUN_0c2e60ba:
    iVar2 = 3;
LAB_0c2e60bc:
    unaff_r4[3] = iVar2;
    if (unaff_r6 == (int *)0x0) {
      return;
    }
    goto LAB_0c2e60c4;
  }
code_r0x0c2e616e:
  switch(bVar1) {
  case 9:
FUN_0c2e61cc:
    if (unaff_r6 != (int *)0x0) {
      if (pbVar3 == (byte *)0x0) {
LAB_0c2e60c4:
        iVar2 = 0;
      }
      else {
LAB_0c2e614c:
        iVar2 = (*unaff_r4 - (int)pbVar3) + -1;
      }
      *unaff_r6 = iVar2;
    }
    return;
  case 10:
  case 0xd:
    iVar2 = 2;
    break;
  default:
FUN_0c2e613c:
    do {
      pbVar5 = pbVar4 + 1;
      if (unaff_r5 <= pbVar4) goto FUN_0c2e6144;
      *unaff_r4 = (int)pbVar5;
      bVar1 = *pbVar4;
      if (bVar1 == 0x20) goto FUN_0c2e61cc;
      pbVar4 = pbVar5;
      if (bVar1 < 0x1b) {
        if (8 < bVar1) goto code_r0x0c2e616e;
      }
      else if (bVar1 == 0x3b) {
        iVar2 = 1;
        break;
      }
    } while( true );
  case 0x1a:
FUN_0c2e6144:
    iVar2 = 3;
  }
  unaff_r4[3] = iVar2;
  if (unaff_r6 == (int *)0x0) {
    return;
  }
  goto LAB_0c2e614c;
}


