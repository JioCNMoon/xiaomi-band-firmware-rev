// FUN_0c644378 @ 0xc644378  (thumb)

char FUN_0c644378(int param_1,byte *param_2,uint param_3)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  bool bVar8;
  
  cVar1 = *(char *)(param_1 + 0x7f8);
  if (cVar1 == '\0') {
    return '\0';
  }
  if (((*(char *)(param_1 + 0x821) == '\0') && (*(char *)(param_1 + 0x7f9) != '\x04')) &&
     (param_3 < 0x18)) {
    if (param_3 == 0) {
      if ((*(char *)(param_1 + 0x820) != '\0') && (*(int *)(param_1 + 0x81c) == 0)) {
        return cVar1;
      }
LAB_0c6443fa:
      iVar5 = *(int *)(param_1 + 0x824);
      *(uint *)(param_1 + 0x81c) = param_3;
      iVar6 = iVar5 + 1;
      *(int *)(param_1 + 0x824) = iVar6;
      *(undefined1 *)(param_1 + 0x820) = 1;
      if (iVar6 == *(int *)(param_1 + 0x828)) {
        *(int *)(param_1 + 0x824) = iVar5 + 2;
        return cVar1;
      }
      return cVar1;
    }
    if (param_2 != (byte *)0x0) {
      if ((*param_2 < 0x17) && (*param_2 != 0x11)) {
        iVar6 = 0;
        pbVar3 = param_2 + -1;
        while( true ) {
          pbVar7 = pbVar3;
          iVar6 = iVar6 + 1;
          if ((int)param_3 <= iVar6) break;
          bVar2 = pbVar7[2];
          if (0x16 < bVar2) {
            return '\0';
          }
          pbVar4 = param_2 + -1;
          if (bVar2 == 0x11) {
            return '\0';
          }
          do {
            if (pbVar4[1] == bVar2) {
              return '\0';
            }
            bVar8 = pbVar7 != pbVar4;
            pbVar4 = pbVar4 + 1;
            pbVar3 = pbVar7 + 1;
          } while (bVar8);
        }
        if (((*(char *)(param_1 + 0x820) != '\0') && (param_3 == *(uint *)(param_1 + 0x81c))) &&
           (iVar6 = FUN_0ca4ed90(param_1 + 0x805), iVar6 == 0)) {
          return cVar1;
        }
        func_0x0c595e30(param_1 + 0x805,param_2);
        goto LAB_0c6443fa;
      }
    }
  }
  return '\0';
}


