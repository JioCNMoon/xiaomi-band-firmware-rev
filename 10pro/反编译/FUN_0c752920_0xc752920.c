// FUN_0c752920 @ 0xc752920  (thumb)

void FUN_0c752920(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_24 [2];
  undefined4 uStack_22;
  undefined4 uStack_1e;
  
  if ((pcRam2013c1a8 != (code *)0x0) && (*param_3 == '\0')) {
    cVar1 = param_3[4];
    if (cVar1 != '\0') {
      cVar1 = '\x01';
    }
    if (iRam2013c124 != 0) {
      iVar2 = iRam2013c124;
      do {
        if (*(short *)(iVar2 + 0x10c) == *(short *)(param_3 + 2)) {
          (*pcRam2013c1a8)(iVar2,1);
          if (cRam2013c2ac != '\0') {
            auStack_24[0] = uRam2013c2ad;
            uStack_22 = uRam2013c2ae;
            uStack_1e = uRam2013c2b2;
            EndComposites(iVar2,auStack_24);
          }
          goto LAB_0c752982;
        }
        iVar2 = *(int *)(iVar2 + -8);
      } while (iVar2 != 0);
    }
    if (iRam2013c134 != 0) {
      iVar2 = iRam2013c134;
      do {
        if (*(short *)(iVar2 + 0xc) == *(short *)(param_3 + 2)) {
          (*pcRam2013c1a8)(iVar2,0,cVar1);
          break;
        }
        iVar2 = *(int *)(iVar2 + -8);
      } while (iVar2 != 0);
    }
  }
LAB_0c752982:
  status_init(param_3);
  return;
}


