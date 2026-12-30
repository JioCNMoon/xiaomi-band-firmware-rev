// FUN_0c332f00 @ 0xc332f00  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c332f00(int param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  undefined1 uVar6;
  char cVar7;
  char *pcVar8;
  int iVar9;
  
  if (param_1 == 0) goto LAB_0c332fd2;
  iVar4 = FUN_0c330f78(*param_3);
  piVar3 = piRam200d5140;
  iVar9 = param_3[1];
  if (iVar4 == 0) goto LAB_0c332fd2;
  cVar1 = *(char *)(iVar9 + 0xc);
  cVar2 = *(char *)(iVar9 + 0xd);
  if (cVar1 == 'A') {
    *(undefined1 *)(iVar9 + 0xc) = 10;
    *(undefined1 *)(iVar9 + 0xb) = 9;
    cVar7 = '\x01';
  }
  else if (cVar1 == -0x7f) {
    *(undefined1 *)(iVar9 + 0xc) = 0xf;
    *(undefined1 *)(iVar9 + 0xb) = 0xe;
    cVar7 = '\x02';
  }
  else {
    cVar7 = cVar2;
    if (cVar1 == '\x01') {
      if (*(short *)(iVar4 + 0x16) < 0) {
        if (cVar2 == '\x01') {
          *(undefined1 *)(iVar9 + 0xc) = 10;
          uVar6 = 9;
        }
        else {
          if (cVar2 != '\x02') goto LAB_0c332f9a;
          *(undefined1 *)(iVar9 + 0xc) = 0xf;
          uVar6 = 0xe;
        }
        *(undefined1 *)(iVar9 + 0xb) = uVar6;
      }
      else {
        pcVar8 = (char *)(*piRam200d5140 + 0x40);
        pcVar5 = pcVar8;
        while( true ) {
          if ((pcVar5 == (char *)(*piRam200d5140 + 0x50)) || (*pcVar5 == '\0')) goto LAB_0c332f9a;
          if ((*pcVar5 == '\x01') && ((pcVar5[1] == '\0' || (pcVar5[1] == cVar2)))) break;
          pcVar5 = pcVar5 + 2;
        }
        *(char *)(iVar9 + 0xc) = ((char)((int)pcVar5 - (int)pcVar8 >> 1) + '\x05') * '\x04';
        *(char *)(iVar9 + 0xb) = (char)((int)pcVar5 - (*piVar3 + 0x40) >> 1) * '\x04' + '\x13';
        cVar7 = pcVar5[1];
      }
    }
  }
LAB_0c332f9a:
  if (*(char *)(iVar9 + 0xb) != '\0') {
    *(undefined2 *)(iVar9 + 4) = *(undefined2 *)(iVar4 + 0x10);
    if ((cVar7 != '\0') && (cVar7 == cVar2)) {
      *(short *)(iVar9 + 6) = *(short *)(iVar9 + 6) + -1;
      func_0x0c434b28(iVar9 + 0xd,iVar9 + 0xe);
    }
    pluginsInstalled(uRam200d513c,_FUN_0c333008,_FUN_0c333008,iVar9,1);
    param_3[1] = 0;
  }
LAB_0c332fd2:
  FUN_0c070790(param_3[1]);
  FUN_0c070790(param_3);
  return;
}


