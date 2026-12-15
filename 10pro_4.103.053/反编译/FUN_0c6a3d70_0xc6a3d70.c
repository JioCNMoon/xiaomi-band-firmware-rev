// FUN_0c6a3d70 @ 0xc6a3d70  (thumb)

char * FUN_0c6a3d70(void)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined1 auStack_78 [84];
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  
  if (iRam20108ba4 == 0) {
    uVar8 = 0x2cc52434;
  }
  else {
    pcVar6 = (char *)func_0x0c595db0(*(undefined4 *)(iRam20108ba4 + 0x4c));
    iStack_18 = iRam20108ba4;
    if (pcVar6 != (char *)0x0) {
      cVar1 = pcVar6[2];
      cVar2 = *pcVar6;
      bVar4 = cVar1 == '\x01';
      if ((*(char *)(iRam20108ba4 + 0x46) == '\0') &&
         (pcVar6 = (char *)(uint)*(byte *)(iRam20108ba4 + 0x47), pcVar6 == (char *)0x0)) {
        if (cVar2 == '\x01') {
          iVar7 = *(int *)(iRam20108ba4 + 100);
          *(undefined1 *)(iRam20108ba4 + 0x46) = 1;
          *(bool *)(iStack_18 + 0x47) = bVar4;
        }
        else {
          *(bool *)(iRam20108ba4 + 0x47) = bVar4;
          if (cVar1 != '\x01') {
            return (char *)0x0;
          }
          iVar7 = *(int *)(iStack_18 + 100);
        }
        *(int *)(iStack_18 + 100) = iVar7 + 1;
        *(undefined1 *)(iStack_18 + 0x69) = 0;
        *(undefined1 *)(iStack_18 + 0x40) = 0;
        iStack_24 = 0;
        iStack_20 = 0;
        iStack_1c = 0;
        FUN_0c6a3564(&iStack_24,3);
        iVar7 = iRam20108ba4;
        uVar9 = (uint)*(byte *)(iRam20108ba4 + 0x69);
        cVar1 = *(byte *)(iRam20108ba4 + 0x69) + 1;
        if (iStack_24 == 1) {
          *(char *)(iRam20108ba4 + 0x69) = cVar1;
          FUN_0c69d174(auStack_78);
          func_0x0c595e30(iVar7 + uVar9 * 0x50 + 0x6c,auStack_78,0x50);
        }
        else if (iStack_24 == 2) {
          *(char *)(iRam20108ba4 + 0x69) = cVar1;
          FUN_0c69d344(auStack_78);
          func_0x0c595e30(iVar7 + uVar9 * 0x50 + 0x6c,auStack_78,0x50);
        }
        else if (iStack_24 == 3) {
          *(char *)(iRam20108ba4 + 0x69) = cVar1;
          FUN_0c69c1fc(auStack_78);
          func_0x0c595e30(iVar7 + uVar9 * 0x50 + 0x6c,auStack_78,0x50);
        }
        iVar7 = iRam20108ba4;
        uVar9 = (uint)*(byte *)(iRam20108ba4 + 0x69);
        cVar1 = *(byte *)(iRam20108ba4 + 0x69) + 1;
        if (iStack_20 == 1) {
          *(char *)(iRam20108ba4 + 0x69) = cVar1;
          FUN_0c69d174(auStack_78);
          func_0x0c595e30(iVar7 + uVar9 * 0x50 + 0x6c,auStack_78,0x50);
        }
        else if (iStack_20 == 2) {
          *(char *)(iRam20108ba4 + 0x69) = cVar1;
          FUN_0c69d344(auStack_78);
          func_0x0c595e30(iVar7 + uVar9 * 0x50 + 0x6c,auStack_78,0x50);
        }
        else if (iStack_20 == 3) {
          *(char *)(iRam20108ba4 + 0x69) = cVar1;
          FUN_0c69c1fc(auStack_78);
          func_0x0c595e30(iVar7 + uVar9 * 0x50 + 0x6c,auStack_78,0x50);
        }
        iVar7 = iRam20108ba4;
        uVar9 = (uint)*(byte *)(iRam20108ba4 + 0x69);
        cVar1 = *(byte *)(iRam20108ba4 + 0x69) + 1;
        if (iStack_1c == 1) {
          *(char *)(iRam20108ba4 + 0x69) = cVar1;
          FUN_0c69d174(auStack_78);
          func_0x0c595e30(iVar7 + uVar9 * 0x50 + 0x6c,auStack_78,0x50);
        }
        else if (iStack_1c == 2) {
          *(char *)(iRam20108ba4 + 0x69) = cVar1;
          FUN_0c69d344(auStack_78);
          func_0x0c595e30(iVar7 + uVar9 * 0x50 + 0x6c,auStack_78,0x50);
        }
        else if (iStack_1c == 3) {
          *(char *)(iRam20108ba4 + 0x69) = cVar1;
          FUN_0c69c1fc(auStack_78);
          func_0x0c595e30(iVar7 + uVar9 * 0x50 + 0x6c,auStack_78,0x50);
        }
        iVar7 = iRam20108ba4;
        bVar3 = *(byte *)(iRam20108ba4 + 0x69);
        *(byte *)(iRam20108ba4 + 0x69) = bVar3 + 1;
        FUN_0c69d9c0(auStack_78);
        func_0x0c595e30(iVar7 + (uint)bVar3 * 0x50 + 0x6c,auStack_78,0x50);
        iVar7 = iRam20108ba4;
        bVar3 = *(byte *)(iRam20108ba4 + 0x69);
        *(byte *)(iRam20108ba4 + 0x69) = bVar3 + 1;
        FUN_0c69fe34(auStack_78);
        pcVar6 = (char *)func_0x0c595e30(iVar7 + (uint)bVar3 * 0x50 + 0x6c,auStack_78,0x50);
        iStack_18 = iRam20108ba4;
      }
      else {
        if (cVar2 == '\x01') {
          *(undefined1 *)(iRam20108ba4 + 0x46) = 1;
          *(bool *)(iStack_18 + 0x47) = bVar4;
          return pcVar6;
        }
        *(bool *)(iRam20108ba4 + 0x47) = bVar4;
        *(undefined1 *)(iStack_18 + 0x46) = 0;
        if (cVar1 == '\x01') {
          return pcVar6;
        }
        *(undefined1 *)(iStack_18 + 0x69) = 0;
        *(int *)(iStack_18 + 100) = *(int *)(iStack_18 + 100) + 1;
        *(undefined1 *)(iStack_18 + 0x40) = 0;
      }
      *(undefined1 *)(iStack_18 + 0x60) = 1;
      if (*(char *)(iStack_18 + 0x61) != '\0') {
LAB_0c6a3ee2:
        *(undefined1 *)(iStack_18 + 0x62) = 1;
        if (*(char *)(iStack_18 + 99) == '\0') {
          return pcVar6;
        }
        uVar8 = *(undefined4 *)(iStack_18 + 100);
        *(undefined1 *)(iStack_18 + 0x62) = 0;
        pcVar6 = pcRam20101308 + 0x10;
        if (*pcRam20101308 == '\0') {
          FUN_0c390c28();
        }
        pcVar5 = (char *)func_0x0c5971d0(pcVar6);
        pcVar6 = pcVar5;
        if (pcVar5 != (char *)0x0) {
          pcVar6 = (char *)0x1;
          pcVar5[0] = 'a';
          pcVar5[1] = '3';
          pcVar5[2] = 'j';
          pcVar5[3] = '\f';
          *(undefined4 *)(pcVar5 + 4) = uVar8;
          pcVar5[8] = '\0';
        }
        return pcVar6;
      }
      *(undefined1 *)(iStack_18 + 0x61) = 1;
      iVar7 = FUN_0c895cec(*(undefined4 *)(iStack_18 + 0xc));
      pcVar6 = (char *)FUN_0c899f14(*(undefined4 *)(iRam20108ba4 + 0xc));
      if ((1 < iVar7) && (iVar7 < (int)(pcVar6 + -1))) {
        pcVar6 = (char *)FUN_0c897cbc(*(undefined4 *)(iRam20108ba4 + 0xc),0,0);
      }
      iStack_18 = iRam20108ba4;
      if (iRam20108ba4 != 0) goto LAB_0c6a3ee2;
      uVar8 = 0x2cc52434;
      uVar10 = 0x2cdcf67c;
      goto LAB_0c6a3f12;
    }
    uVar8 = 0x2cd10e28;
  }
  uVar10 = 0x2cdcf68c;
LAB_0c6a3f12:
  pcVar6 = (char *)FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,uVar10,uVar8);
  return pcVar6;
}


