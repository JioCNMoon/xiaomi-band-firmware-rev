// FUN_0c327404 @ 0xc327404  (thumb)

void FUN_0c327404(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  
  iVar4 = FUN_0c3273ac();
  if (iVar4 != 0) {
    pcVar10 = *(char **)(iVar4 + 8);
    if (*pcVar10 == '\x01') {
      pcVar8 = pcVar10 + 0x15;
      pcVar1 = pcRam200d5188;
    }
    else {
      pcVar8 = pcVar10 + 0x1c;
      pcVar1 = pcRam200d518c;
    }
    if (((param_2 == 0) && (pcVar5 = *(char **)(param_3 + 8), pcVar5 != (char *)0x0)) &&
       (*pcVar5 == '\0')) {
      pcVar11 = pcVar5 + 7;
      pcVar5 = pcVar5 + 6;
      uVar9 = 0;
      do {
        pcVar5 = pcVar5 + 1;
        uVar7 = uVar9 & 0xff;
        if (*pcVar5 == '\0') {
          if (uVar7 == 0) goto LAB_0c3274c2;
          goto LAB_0c32745e;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 != 0xf8);
      uVar7 = 0xf8;
LAB_0c32745e:
      FUN_0c30ea58(pcVar11,uVar7,pcVar8,0x20,1);
      cVar3 = FUN_0c30ea58(pcVar11,uVar7,param_1 + 7,0x40,1);
      pcVar2 = pcRam200d517c;
      if (cVar3 != '\0') {
        cVar3 = cVar3 + -1;
      }
      *(char *)(param_1 + 0x10e) = cVar3;
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(param_1,pcVar11,uVar7);
      }
    }
    else {
LAB_0c3274c2:
      *pcVar8 = '\0';
    }
    (*pcVar1)(pcVar10 + 8);
    uVar6 = FUN_0c46a190(31000,&UNK_0c3a8255,param_1);
    *(undefined4 *)(pcVar10 + 4) = uVar6;
  }
  return;
}


