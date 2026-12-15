// FUN_0c2c68e4 @ 0xc2c68e4  (thumb)

undefined4 FUN_0c2c68e4(char *param_1,char *param_2,byte *param_3,int *param_4)

{
  bool bVar1;
  byte bVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  byte *pbVar6;
  byte *pbVar7;
  char cVar8;
  
  cVar8 = *param_1;
  pcVar3 = param_1;
  if (cVar8 != '\0') {
    pcVar5 = param_2;
    do {
      pcVar4 = pcVar3 + 1;
      param_2 = pcVar5;
      if ((cVar8 == '=') || (param_1 + 0x100 == pcVar4)) break;
      param_2 = pcVar5 + 1;
      *pcVar5 = cVar8;
      cVar8 = *pcVar4;
      pcVar3 = pcVar4;
      pcVar5 = param_2;
    } while (cVar8 != '\0');
  }
  bVar1 = false;
  *param_2 = '\0';
  if (*pcVar3 != '=') {
    return 0;
  }
  bVar2 = pcVar3[1];
  if (bVar2 == 0x22) {
    bVar2 = pcVar3[2];
    pbVar6 = (byte *)(pcVar3 + 2);
    if (bVar2 != 0) {
      do {
        if (bVar1) {
LAB_0c2c693a:
          bVar1 = false;
          *param_3 = bVar2;
          param_3 = param_3 + 1;
        }
        else {
          if (bVar2 == 0x22) goto LAB_0c2c698a;
          if (bVar2 < 0x23) {
            if (bVar2 == 10) {
              return 0;
            }
            if (bVar2 == 0xd) {
              return 0;
            }
            goto LAB_0c2c693a;
          }
          if (bVar2 != 0x5c) goto LAB_0c2c693a;
          bVar1 = true;
        }
        pbVar6 = pbVar6 + 1;
        bVar2 = *pbVar6;
      } while ((bVar2 != 0) && ((byte *)(pcVar3 + 0x401) != pbVar6));
      if (bVar1) {
        return 0;
      }
    }
  }
  else {
    pbVar6 = (byte *)(pcVar3 + 1);
    pbVar7 = param_3;
    if (bVar2 != 0) {
      do {
        param_3 = pbVar7;
        if (bVar2 < 0x23) {
          if ((bVar2 == 10) || (bVar2 == 0xd)) goto LAB_0c2c698a;
        }
        else if (bVar2 == 0x2c) goto LAB_0c2c698a;
        param_3 = pbVar7 + 1;
        *pbVar7 = bVar2;
        pbVar6 = pbVar6 + 1;
        bVar2 = *pbVar6;
        if ((bVar2 == 0) || ((byte *)(pcVar3 + 0x400) == pbVar6)) break;
        pbVar7 = param_3;
        if (bVar2 == 0x22) {
          return 0;
        }
      } while( true );
    }
  }
LAB_0c2c698c:
  *param_3 = 0;
  *param_4 = (int)pbVar6;
  return 1;
LAB_0c2c698a:
  pbVar6 = pbVar6 + 1;
  goto LAB_0c2c698c;
}


