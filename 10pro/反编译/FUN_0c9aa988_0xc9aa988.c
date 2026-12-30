// FUN_0c9aa988 @ 0xc9aa988  (thumb)

void FUN_0c9aa988(short *param_1)

{
  short sVar1;
  int *piVar2;
  int *piVar3;
  short sVar4;
  int iVar5;
  
  sVar1 = param_1[1];
  if (sVar1 == 0) {
    FUN_0c130d20(4,0x2ccabef4,0x2ccabec8,0x2cdbb0dc);
    return;
  }
  sVar4 = sVar1 + -1;
  if (-1 < sVar4) {
    iVar5 = (int)(short)(sVar1 + -2);
    do {
      while ((sVar4 = sVar4 + -1, *param_1 == 0 ||
             (piVar2 = (int *)FUN_0c9aa7cc(param_1), piVar2 == (int *)0x0))) {
        FUN_0c130d20(4,0x2ccabf0c,0x2ccabec8,0x2cdbb0dc,iVar5);
        iVar5 = iVar5 + -1;
        if (sVar4 == -1) {
          return;
        }
      }
      if (*(byte *)(piVar2 + 10) < 5) {
        FUN_0c130d20(6,0x2ccabf28,0x2ccabec8,0x2cdbb0dc,*(undefined2 *)((int)piVar2 + 0x16),
                     (short)piVar2[5]);
      }
      else {
        FUN_0c130d20(6,0x2ccabf48,0x2ccabec8,0x2cdbb0dc,*(undefined2 *)((int)piVar2 + 0x16),
                     (short)piVar2[5]);
        piVar3 = piVar2;
        do {
          if ((code *)piVar3[0xd] != (code *)0x0) {
            (*(code *)piVar3[0xd])(piVar2,0x12,0);
            break;
          }
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
      iVar5 = iVar5 + -1;
    } while (sVar4 != -1);
  }
  return;
}


