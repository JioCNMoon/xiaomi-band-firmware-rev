// FUN_0c713a78 @ 0xc713a78  (thumb)

void FUN_0c713a78(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined1 uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  code *pcVar13;
  
  iVar4 = FUN_0c717e94();
  if (iVar4 == 0) {
    iVar4 = FUN_0c714708(0x2cc21d44);
    if (iVar4 == 0) {
      return;
    }
    uVar6 = 0x2cc2201c;
    goto code_r0x0c6427d0;
  }
  puVar9 = *(undefined4 **)(iVar4 + 0x40);
  piVar12 = (int *)(iVar4 + 0x3c);
  if (puVar9 == (undefined4 *)0x0) {
    puVar9 = (undefined4 *)hidd_receive_report_cb(0x168);
    if (puVar9 == (undefined4 *)0x0) {
      puVar9 = *(undefined4 **)(iVar4 + 0x40);
    }
    else {
      func_0x0c4c8980(puVar9,0,0x168);
      puVar9[2] = &UNK_0c7d33d5;
      puVar9[5] = &UNK_0c7d3385;
      puVar9[3] = &UNK_0c7d3379;
      uVar6 = FUN_0c642800();
      puVar9[1] = uVar6;
      FUN_0c710f34(puVar9);
      puVar9[0x59] = piVar12;
      *puVar9 = 0;
      *(undefined4 **)(iVar4 + 0x40) = puVar9;
    }
  }
  FUN_0c710d6c(piVar12,0x21);
  puVar9[0x58] = param_4;
  if ((param_2 == 0) || ((char)param_3 < '\x01')) {
    *(undefined1 *)(puVar9 + 6) = 0;
  }
  else {
    *(undefined1 *)(puVar9 + 6) = 1;
    func_0x0c4c8980((int)puVar9 + 0x19,0,0x80);
    func_0x0c4c8db0((int)puVar9 + 0x19,param_2,param_3);
    *(char *)((int)puVar9 + 0x99) = (char)param_3;
  }
  iVar5 = FUN_0c710e70(piVar12);
  iVar10 = *(int *)(iVar4 + 0x40);
  pcVar13 = *(code **)(iVar10 + 0x160);
  if (iVar5 == 0) {
    if (pcVar13 != (code *)0x0) {
      uVar8 = 5;
LAB_0c713ace:
      *(undefined1 *)(iVar10 + 0x10c) = uVar8;
      uVar6 = FUN_0c710f90(piVar12);
      (*pcVar13)(uVar6,iVar10 + 0x10c);
    }
  }
  else if (pcVar13 != (code *)0x0) {
    uVar8 = 6;
    goto LAB_0c713ace;
  }
  FUN_0c710f40(puVar9,60000);
  piVar7 = (int *)FUN_0c710bbc();
  if (piVar7 == (int *)0x0) {
    *(undefined1 *)(puVar9 + 0x44) = 8;
LAB_0c713b76:
    iVar5 = *(int *)(iVar4 + 0x40);
    pcVar13 = *(code **)(iVar5 + 0x160);
    if (pcVar13 != (code *)0x0) {
      *(undefined1 *)(iVar5 + 0x10c) = 8;
      uVar6 = FUN_0c710f90(piVar12);
      (*pcVar13)(uVar6,iVar5 + 0x10c);
    }
    FUN_0c642828(*(undefined4 *)(iVar4 + 0x50));
    bVar1 = *(byte *)(iVar4 + 0x54);
    FUN_0c642850(*(undefined4 *)(iVar4 + 0x50));
    if ((bVar1 & 0xf0) == 0) {
      return;
    }
    piVar7 = (int *)(iVar4 + 0x40);
    if ((bVar1 & 0xf0) == 0x10) {
      piVar7 = piVar12;
    }
    FUN_0c641e9c(*(undefined4 *)(*piVar7 + 0x10));
    uVar6 = 0;
  }
  else {
    FUN_0c642150((int)puVar9 + 0xaa,0x10);
    func_0x0c4c8db0(*piVar7 + 2,(int)puVar9 + 0xaa,0x10);
    iVar5 = FUN_0c71e4a0(iVar4 + 0x44,piVar7[1],puVar9 + 0x3f);
    if (iVar5 != 0) {
      iVar5 = FUN_0c714708(0x2cc21d44);
      if (iVar5 != 0) {
        FUN_0c6427d0(0x2cc22048);
      }
      *(undefined1 *)(puVar9 + 0x44) = 8;
      FUN_0c710c00(piVar7);
      goto LAB_0c713b76;
    }
    cVar2 = *(char *)(puVar9 + 6);
    if (cVar2 != '\0') {
      *(undefined1 *)((int)piVar7 + 9) = 1;
    }
    *(char *)(piVar7 + 2) = cVar2;
    FUN_0c710448(param_1,0x1a,0x1e,piVar7);
    FUN_0c710c00(piVar7);
    uVar6 = 1;
  }
  FUN_0c642828(*(undefined4 *)(iVar4 + 0x50));
  bVar1 = *(byte *)(iVar4 + 0x54);
  FUN_0c642850(*(undefined4 *)(iVar4 + 0x50));
  if ((bVar1 & 0xf0) != 0) {
    piVar7 = (int *)(iVar4 + 0x40);
    if ((bVar1 & 0xf0) == 0x10) {
      piVar7 = piVar12;
    }
    puVar9 = (undefined4 *)*piVar7;
    FUN_0c642828(puVar9[1]);
    uVar11 = *puVar9;
    *puVar9 = uVar6;
    FUN_0c642850(puVar9[1]);
    if (puVar9[3] == 0) {
      uVar3 = FUN_0c714708(0x2cc20a2c);
      if (2 < uVar3) {
        uVar6 = 0x2cc20a98;
        goto code_r0x0c6427d0;
      }
    }
    else {
      uVar3 = FUN_0c714708(0x2cc20a2c);
      if (2 < uVar3) {
        (*(code *)puVar9[3])(uVar11);
        (*(code *)puVar9[3])(uVar6);
        uVar6 = 0x2cc20a70;
code_r0x0c6427d0:
        FUN_0c130cf8(6,uVar6);
        return;
      }
    }
  }
  return;
}


