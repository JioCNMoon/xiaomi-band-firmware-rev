// FUN_0cb193c8 @ 0xcb193c8  (thumb)

undefined4 FUN_0cb193c8(int param_1,int *param_2)

{
  byte bVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  char *pcStack_1c;
  
  iVar7 = *param_2;
  iVar4 = param_2[2];
  pcVar6 = (char *)(iVar4 + 1 + iVar7);
  pcStack_1c = (char *)0x0;
  if (*(char *)(iVar7 + iVar4) == '\"') {
    iVar8 = 0;
    pcVar5 = pcVar6;
    while( true ) {
      uVar3 = param_2[1];
      if ((uVar3 <= (uint)((int)pcVar5 - iVar7)) || (*pcVar5 == '\"')) break;
      if (*pcVar5 == '\\') {
        pcVar5 = pcVar5 + 1;
        if (uVar3 <= (uint)((int)pcVar5 - iVar7)) goto LAB_0cb1946e;
        iVar8 = iVar8 + 1;
      }
      pcVar5 = pcVar5 + 1;
    }
    if (((uint)((int)pcVar5 - iVar7) < uVar3) &&
       ((*pcVar5 == '\"' &&
        (pcVar2 = (char *)(*(code *)param_2[4])(pcVar5 + (-iVar8 - (iVar7 + iVar4)) + 1),
        pcStack_1c = pcVar2, pcVar2 != (char *)0x0)))) {
      do {
        while( true ) {
          if (pcVar5 <= pcVar6) {
            *pcStack_1c = '\0';
            *(undefined4 *)(param_1 + 0xc) = 0x10;
            *(char **)(param_1 + 0x10) = pcVar2;
            param_2[2] = (int)pcVar5 - *param_2;
            param_2[2] = ((int)pcVar5 - *param_2) + 1;
            return 1;
          }
          if (*pcVar6 == '\\') break;
          *pcStack_1c = *pcVar6;
          pcVar6 = pcVar6 + 1;
          pcStack_1c = pcStack_1c + 1;
        }
        if (((int)pcVar5 - (int)pcVar6 < 1) || (bVar1 = pcVar6[1], 0x75 < bVar1)) goto LAB_0cb19468;
        if (bVar1 < 0x5c) {
          if ((bVar1 != 0x22) && (bVar1 != 0x2f)) goto LAB_0cb19468;
LAB_0cb194de:
          *pcStack_1c = pcVar6[1];
          iVar4 = 2;
          pcStack_1c = pcStack_1c + 1;
        }
        else {
          switch(bVar1) {
          case 0x5c:
            goto LAB_0cb194de;
          default:
LAB_0cb19468:
            (*(code *)param_2[5])(pcVar2);
            goto LAB_0cb1946e;
          case 0x62:
            *pcStack_1c = '\b';
            iVar4 = 2;
            pcStack_1c = pcStack_1c + 1;
            break;
          case 0x66:
            *pcStack_1c = '\f';
            iVar4 = 2;
            pcStack_1c = pcStack_1c + 1;
            break;
          case 0x6e:
            *pcStack_1c = '\n';
            iVar4 = 2;
            pcStack_1c = pcStack_1c + 1;
            break;
          case 0x72:
            *pcStack_1c = '\r';
            iVar4 = 2;
            pcStack_1c = pcStack_1c + 1;
            break;
          case 0x74:
            *pcStack_1c = '\t';
            iVar4 = 2;
            pcStack_1c = pcStack_1c + 1;
            break;
          case 0x75:
            iVar4 = FUN_0cb192dc(pcVar6,pcVar5,&pcStack_1c);
            if (iVar4 == 0) goto LAB_0cb19468;
          }
        }
        pcVar6 = pcVar6 + iVar4;
      } while( true );
    }
  }
LAB_0cb1946e:
  if (pcVar6 != (char *)0x0) {
    param_2[2] = (int)pcVar6 - *param_2;
  }
  return 0;
}


