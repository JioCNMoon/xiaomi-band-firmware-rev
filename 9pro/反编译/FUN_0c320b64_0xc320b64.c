// FUN_0c320b64 @ 0xc320b64  (thumb)

void FUN_0c320b64(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  if (param_2 == 0) {
    pcVar6 = *(char **)(param_3 + 8);
    if (*pcVar6 == '\0') {
      iVar2 = FUN_0c312630(0x200d5150,0,6,pcVar6 + 1);
      pcVar5 = pcVar6 + 7;
      pcVar6 = pcVar6 + 6;
      uVar3 = 0;
      do {
        pcVar6 = pcVar6 + 1;
        uVar4 = uVar3 & 0xff;
        if (*pcVar6 == '\0') {
          if (iVar2 == 0) goto LAB_0c320bcc;
          if (uVar4 != 0) goto LAB_0c320bac;
          uVar4 = (uint)*(byte *)(iVar2 + 0x10e);
          pcVar5 = (char *)(iVar2 + 7);
          goto LAB_0c320bcc;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 != 0xf8);
      uVar4 = 0xf8;
      if (iVar2 != 0) {
LAB_0c320bac:
        cVar1 = FUN_0c30ea58(pcVar5,uVar4,iVar2 + 7,0x40,1);
        if (cVar1 != '\0') {
          cVar1 = cVar1 + -1;
        }
        *(char *)(iVar2 + 0x10e) = cVar1;
      }
    }
    else {
      uVar4 = 0;
      pcVar5 = (char *)0x0;
    }
  }
  else {
    iVar2 = FUN_0c312630(0x200d5150,0,6,param_1);
    if (iVar2 == 0) {
      uVar4 = 0;
      pcVar5 = (char *)0x0;
    }
    else {
      uVar4 = (uint)*(byte *)(iVar2 + 0x10e);
      pcVar5 = (char *)(iVar2 + 7);
    }
  }
LAB_0c320bcc:
  if (pcRam200d517c != (code *)0x0) {
    (*pcRam200d517c)(param_1,pcVar5,uVar4);
  }
  FUN_0c070790(param_1);
  return;
}


