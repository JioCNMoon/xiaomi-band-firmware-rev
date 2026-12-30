// FUN_0c2b8928 @ 0xc2b8928  (thumb)

void FUN_0c2b8928(int *param_1,char *param_2,undefined4 param_3,byte *param_4)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  byte *pbVar4;
  undefined4 *unaff_r4;
  int *piVar5;
  int unaff_r7;
  undefined4 *unaff_r8;
  byte *pbVar6;
  int unaff_r11;
  int in_r12;
  int in_lr;
  
  while( true ) {
    pcVar1 = param_2;
    do {
      cVar3 = '\0';
      if (0 < in_lr) {
        pbVar6 = param_4 + in_lr;
        piVar5 = (int *)(*(int *)(unaff_r7 + 4) + -4);
        pbVar4 = param_4;
        do {
          param_4 = pbVar4 + 1;
          piVar5 = piVar5 + 1;
          cVar3 = cVar3 + *(char *)(*piVar5 + (uint)*pbVar4);
          pbVar4 = param_4;
        } while (param_4 != pbVar6);
      }
      pcVar2 = pcVar1 + 1;
      *pcVar1 = cVar3;
      pcVar1 = pcVar2;
    } while (pcVar2 != param_2 + in_r12);
    if (unaff_r8 == unaff_r4) break;
    param_1 = param_1 + 1;
    param_2 = (char *)*param_1;
    unaff_r4 = unaff_r4 + 1;
    param_4 = (byte *)*unaff_r4;
    in_r12 = unaff_r11;
  }
  return;
}


