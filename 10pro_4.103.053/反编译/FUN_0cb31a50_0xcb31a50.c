// FUN_0cb31a50 @ 0xcb31a50  (thumb)

undefined4 FUN_0cb31a50(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar7 = *param_2;
  pcVar5 = (char *)(param_1[6] + iVar7);
  pcVar3 = (char *)(iVar7 + param_2[1]);
  while (pcVar5 < pcVar3) {
    cVar1 = *pcVar5;
    switch(cVar1) {
    case '\t':
    case ' ':
      pcVar5 = pcVar5 + 1;
      break;
    case '\n':
    case '\r':
      if (*(char *)((int)param_1 + 0x11) == '\x01') {
        (*(code *)((undefined4 *)*param_1)[1])(*(undefined4 *)*param_1,3,0x2ce98d3c,0x2cd19960);
        if (cVar1 == '\r') {
          *(undefined1 *)((int)param_1 + 0x13) = 1;
        }
        param_1[0xc] = (int)pcVar5 - iVar7;
        param_1[0xd] = 0;
        *pcVar5 = '\0';
        iVar2 = FUN_0cb315fc(param_1,iVar7);
        if (iVar2 == 0) {
          *(undefined1 *)(param_1 + 4) = 0;
        }
        else {
          param_1[6] = (int)(pcVar5 + (1 - iVar7));
          param_1[7] = (int)(pcVar5 + (1 - iVar7));
          *(undefined1 *)(param_1 + 4) = 4;
        }
      }
      else {
        uStack_20 = uRam2ce98da0;
        uStack_1c = uRam2ce98da4;
        (*(code *)((undefined4 *)*param_1)[1])(*(undefined4 *)*param_1,4,0x2ce98d3c,0x2ce98b58);
        (*(code *)param_1[0xf])(param_1[0xe],&uStack_20);
        *(undefined1 *)(param_1 + 4) = 0;
      }
      return 1;
    default:
      pcVar4 = pcVar5 + 1;
      pcVar6 = pcVar5;
      goto LAB_0cb31b04;
    }
  }
  pcVar6 = (char *)0x0;
  pcVar4 = pcVar5;
LAB_0cb31b04:
  if (pcVar6 == (char *)0x0) {
    param_1[6] = param_2[1];
  }
  else {
    param_1[6] = (int)pcVar6 - iVar7;
    param_1[0xc] = (int)pcVar6 - iVar7;
    pcVar5 = (char *)0x0;
    for (; pcVar4 < pcVar3; pcVar4 = pcVar4 + 1) {
      switch(*pcVar4) {
      case '\t':
      case ' ':
        if (pcVar5 == (char *)0x0) {
          pcVar5 = pcVar4;
        }
        break;
      case '\n':
      case '\r':
        if (pcVar5 == (char *)0x0) {
          pcVar5 = pcVar4;
        }
        if (*pcVar4 == '\r') {
          *(undefined1 *)((int)param_1 + 0x13) = 1;
        }
        param_1[0xd] = (int)pcVar5 - (int)pcVar6;
        *pcVar5 = '\0';
        iVar2 = FUN_0cb315fc(param_1,iVar7);
        if (iVar2 == 0) {
          *(undefined1 *)(param_1 + 4) = 0;
        }
        else {
          param_1[6] = (int)(pcVar4 + (1 - iVar7));
          param_1[7] = (int)(pcVar4 + (1 - iVar7));
          *(undefined1 *)(param_1 + 4) = 4;
        }
        return 1;
      default:
        if (pcVar5 != (char *)0x0) {
          pcVar5 = (char *)0x0;
        }
      }
    }
  }
  return 0;
}


