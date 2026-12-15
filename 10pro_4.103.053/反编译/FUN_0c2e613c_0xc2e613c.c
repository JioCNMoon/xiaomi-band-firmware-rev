// FUN_0c2e613c @ 0xc2e613c  (thumb)

void FUN_0c2e613c(int param_1,undefined4 param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int *unaff_r4;
  byte *unaff_r5;
  int *unaff_r6;
  
  do {
    pbVar2 = param_4 + 1;
    if (unaff_r5 <= param_4) {
FUN_0c2e6144:
      iVar3 = 3;
      goto LAB_0c2e6146;
    }
    *unaff_r4 = (int)pbVar2;
    bVar1 = *param_4;
    if (bVar1 == 0x20) {
FUN_0c2e61cc:
      if (unaff_r6 == (int *)0x0) {
        return;
      }
      if (param_1 != 0) goto LAB_0c2e614c;
      iVar3 = 0;
      goto LAB_0c2e60c8;
    }
    param_4 = pbVar2;
    if (bVar1 < 0x1b) {
      if (8 < bVar1) {
        switch(bVar1) {
        case 9:
          goto FUN_0c2e61cc;
        case 10:
        case 0xd:
          iVar3 = 2;
          goto LAB_0c2e6146;
        case 0x1a:
          goto FUN_0c2e6144;
        }
      }
    }
    else if (bVar1 == 0x3b) {
      iVar3 = 1;
LAB_0c2e6146:
      unaff_r4[3] = iVar3;
      if (unaff_r6 != (int *)0x0) {
LAB_0c2e614c:
        iVar3 = (*unaff_r4 - param_1) + -1;
LAB_0c2e60c8:
        *unaff_r6 = iVar3;
      }
      return;
    }
  } while( true );
}


