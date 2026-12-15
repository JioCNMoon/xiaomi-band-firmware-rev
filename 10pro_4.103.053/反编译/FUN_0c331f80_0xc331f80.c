// FUN_0c331f80 @ 0xc331f80  (thumb)

undefined4 * FUN_0c331f80(char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  FUN_0ca458ec(0x200d33d4,&UNK_0c335e21);
  if (iRam200d33f4 < 0) {
LAB_0c33202c:
    iVar1 = 0x200d32bc;
  }
  else {
    iVar1 = FUN_0ca53bbc();
    if (iVar1 == 0) {
      iVar1 = ps_record_2(1,0xe4);
      if (iVar1 == 0) goto LAB_0c33202c;
      *(undefined4 *)(iVar1 + 0x6c) = 0x1000;
      FUN_0ca53bec(iRam200d33f4,iVar1);
    }
  }
  iVar1 = *(int *)(iVar1 + 0x54);
  FUN_0ca458ec(0x200d33d4,&UNK_0c335e21);
  if (-1 < iRam200d33f4) {
    iVar2 = FUN_0ca53bbc();
    if (iVar2 != 0) goto LAB_0c331fbe;
    iVar2 = ps_record_2(1,0xe4);
    iVar5 = iRam200d33f4;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x6c) = 0x1000;
      FUN_0ca53bec(iVar5,iVar2);
      goto LAB_0c331fbe;
    }
  }
  iVar2 = 0x200d32bc;
LAB_0c331fbe:
  iVar2 = *(int *)(iVar2 + 0x58);
  if (iVar2 != 0) {
    iVar5 = 0;
    puVar6 = (undefined4 *)(iVar1 + -4);
    do {
      puVar6 = puVar6 + 1;
      puVar7 = (undefined4 *)*puVar6;
      pcVar3 = (char *)*puVar7;
      pcVar4 = pcVar3;
      if (*pcVar3 == '\0') {
        if (param_2 == (char *)0x0) {
          if (param_1 == (char *)0x0) {
            return puVar7;
          }
          if (*param_1 == '\0') {
            return puVar7;
          }
        }
      }
      else {
        do {
          if (pcVar4[1] == '\0') {
            pcVar4 = pcVar4 + 1;
            break;
          }
          if (pcVar4[2] == '\0') {
            pcVar4 = pcVar4 + (2 - (int)pcVar3);
            goto joined_r0x0c33200a;
          }
          if (pcVar4[3] == '\0') {
            pcVar4 = pcVar4 + 3;
            break;
          }
          pcVar4 = pcVar4 + 4;
        } while (*pcVar4 != '\0');
        pcVar4 = pcVar4 + -(int)pcVar3;
joined_r0x0c33200a:
        if ((((param_2 == pcVar4) && (param_1 != (char *)0x0)) && (*param_1 != '\0')) &&
           (iVar1 = FUN_0c32f260(pcVar3,param_1,param_2), iVar1 == 0)) {
          return puVar7;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar2 != iVar5);
  }
  return (undefined4 *)0x0;
}


