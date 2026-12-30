// FUN_0c752d30 @ 0xc752d30  (thumb)

void FUN_0c752d30(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  if (param_2 == 0) {
    pcVar4 = *(char **)(param_3 + 8);
    if (*pcVar4 == '\0') {
      iVar2 = FUN_0c72ad7c(0x2013c124,0,6,pcVar4 + 1);
      pcVar5 = pcVar4 + 7;
      pcVar4 = pcVar4 + 6;
      uVar3 = 0;
      do {
        pcVar4 = pcVar4 + 1;
        if (*pcVar4 == '\0') {
          uVar3 = uVar3 & 0xff;
          if (iVar2 == 0) goto LAB_0c752d46;
          if (uVar3 != 0) goto LAB_0c752dbc;
          uVar3 = (uint)*(byte *)(iVar2 + 0x10e);
          pcVar5 = (char *)(iVar2 + 7);
          goto LAB_0c752d46;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 != 0xf8);
      uVar3 = 0xf8;
      if (iVar2 != 0) {
LAB_0c752dbc:
        cVar1 = FUN_0c72c2f4(pcVar5,uVar3,iVar2 + 7,0x40,1);
        if (cVar1 != '\0') {
          cVar1 = cVar1 + -1;
        }
        *(char *)(iVar2 + 0x10e) = cVar1;
      }
      goto LAB_0c752d46;
    }
  }
  else {
    iVar2 = FUN_0c72ad7c(0x2013c124,0,6,param_1);
    if (iVar2 != 0) {
      uVar3 = (uint)*(byte *)(iVar2 + 0x10e);
      pcVar5 = (char *)(iVar2 + 7);
      goto LAB_0c752d46;
    }
  }
  uVar3 = 0;
  pcVar5 = (char *)0x0;
LAB_0c752d46:
  if (pcRam2013c150 != (code *)0x0) {
    (*pcRam2013c150)(param_1,pcVar5,uVar3);
  }
  status_init(param_1);
  return;
}


