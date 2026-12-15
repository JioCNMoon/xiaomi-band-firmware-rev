// FUN_0cb318c0 @ 0xcb318c0  (thumb)

undefined4 FUN_0cb318c0(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar6 = *param_2;
  pcVar4 = (char *)(param_1[6] + iVar6);
  pcVar3 = (char *)(iVar6 + param_2[1]);
  while (pcVar4 < pcVar3) {
    switch(*pcVar4) {
    case '\t':
    case ' ':
      pcVar4 = pcVar4 + 1;
      break;
    case '\n':
    case '\r':
      if (*(char *)((int)param_1 + 0x11) == '\x01') {
        uStack_28 = uRam2ce98d88;
        uStack_24 = uRam2ce98d8c;
        (*(code *)((undefined4 *)*param_1)[1])(*(undefined4 *)*param_1,4,0x2ce98d3c,0x2ce98c1c);
        (*(code *)param_1[0xf])(param_1[0xe],&uStack_28);
      }
      else {
        uStack_28 = uRam2ce98d90;
        uStack_24 = uRam2ce98d94;
        (*(code *)((undefined4 *)*param_1)[1])(*(undefined4 *)*param_1,4,0x2ce98d3c,0x2ce98bec);
        (*(code *)param_1[0xf])(param_1[0xe],&uStack_28);
      }
      *(undefined1 *)(param_1 + 4) = 0;
      return 1;
    default:
      pcVar5 = pcVar4;
      pcVar4 = pcVar4 + 1;
      goto LAB_0cb31954;
    }
  }
  pcVar5 = (char *)0x0;
LAB_0cb31954:
  if (pcVar5 == (char *)0x0) {
    param_1[6] = param_2[1];
  }
  else {
    param_1[6] = (int)pcVar5 - iVar6;
    param_1[10] = (int)pcVar5 - iVar6;
    while (pcVar4 < pcVar3) {
      cVar1 = *pcVar4;
      switch(cVar1) {
      case '\t':
      case ' ':
        param_1[0xb] = (int)pcVar4 - (int)pcVar5;
        *pcVar4 = '\0';
        param_1[6] = (int)(pcVar4 + (1 - iVar6));
        *(undefined1 *)(param_1 + 4) = 3;
        return 1;
      case '\n':
      case '\r':
        if (*(char *)((int)param_1 + 0x11) == '\x01') {
          (*(code *)((undefined4 *)*param_1)[1])(*(undefined4 *)*param_1,3,0x2ce98d3c,0x2cd1992c);
          if (cVar1 == '\r') {
            *(undefined1 *)((int)param_1 + 0x13) = 1;
          }
          param_1[0xb] = (int)pcVar4 - (int)pcVar5;
          param_1[0xc] = (int)pcVar4 - iVar6;
          param_1[0xd] = 0;
          *pcVar4 = '\0';
          iVar2 = FUN_0cb315fc(param_1,iVar6);
          if (iVar2 == 0) {
            *(undefined1 *)(param_1 + 4) = 0;
          }
          else {
            param_1[6] = (int)(pcVar4 + (1 - iVar6));
            param_1[7] = (int)(pcVar4 + (1 - iVar6));
            *(undefined1 *)(param_1 + 4) = 4;
          }
        }
        else {
          uStack_28 = uRam2ce98d98;
          uStack_24 = uRam2ce98d9c;
          (*(code *)((undefined4 *)*param_1)[1])(*(undefined4 *)*param_1,4,0x2ce98d3c,0x2ce98bb8);
          (*(code *)param_1[0xf])(param_1[0xe],&uStack_28);
          *(undefined1 *)(param_1 + 4) = 0;
        }
        return 1;
      default:
        pcVar4 = pcVar4 + 1;
      }
    }
  }
  return 0;
}


