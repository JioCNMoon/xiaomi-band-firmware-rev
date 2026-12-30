// FUN_0c7538b8 @ 0xc7538b8  (thumb)

void FUN_0c7538b8(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  code *pcVar5;
  char *pcVar6;
  char *pcVar7;
  code *pcVar8;
  uint uVar9;
  char *pcVar10;
  undefined1 auStack_29 [5];
  
  iVar2 = FUN_0c72abf0(0x2013c124,param_1);
  if (iVar2 != 0) {
    auStack_29[0] = 0;
    iVar2 = FUN_0c72ad7c(iVar2 + 0x110,0,1,auStack_29);
    if (iVar2 != 0) {
      pcVar7 = *(char **)(iVar2 + 8);
      pcVar8 = pcRam2013c15c;
      pcVar5 = pcRam2013c15c;
      if (*pcVar7 != '\x01') {
        pcVar8 = pcRam2013c160;
        pcVar5 = (code *)(pcVar7 + 0x1c);
      }
      if (*pcVar7 == '\x01') {
        pcVar5 = (code *)(pcVar7 + 0x15);
      }
      if (((param_2 == 0) && (pcVar10 = *(char **)(param_3 + 8), pcVar10 != (char *)0x0)) &&
         (*pcVar10 == '\0')) {
        pcVar6 = pcVar10 + 6;
        uVar9 = 0;
        do {
          pcVar6 = pcVar6 + 1;
          if (*pcVar6 == '\0') {
            uVar9 = uVar9 & 0xff;
            if (uVar9 == 0) goto LAB_0c75390a;
            goto LAB_0c753960;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 != 0xf8);
        uVar9 = 0xf8;
LAB_0c753960:
        pcVar10 = pcVar10 + 7;
        FUN_0c72c2f4(pcVar10,uVar9,pcVar5,0x20,1);
        cVar1 = FUN_0c72c2f4(pcVar10,uVar9,param_1 + 7,0x40,1);
        pcVar5 = pcRam2013c150;
        if (cVar1 != '\0') {
          cVar1 = cVar1 + -1;
        }
        *(char *)(param_1 + 0x10e) = cVar1;
        if (pcVar5 != (code *)0x0) {
          (*pcVar5)(param_1,pcVar10,uVar9);
        }
      }
      else {
LAB_0c75390a:
        *pcVar5 = (code)0x0;
      }
      (*pcVar8)(pcVar7 + 8);
      piVar3 = (int *)ctrl_data_init(4);
      *piVar3 = param_1;
      uVar4 = FUN_0c7520e4(31000,&UNK_0c813d19,piVar3,0x2cc8160c);
      *(undefined4 *)(pcVar7 + 4) = uVar4;
    }
  }
  return;
}


