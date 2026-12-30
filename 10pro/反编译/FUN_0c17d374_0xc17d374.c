// FUN_0c17d374 @ 0xc17d374  (thumb)

int FUN_0c17d374(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  code *pcVar9;
  undefined2 uStack_24;
  undefined1 uStack_22;
  
  uStack_22 = (undefined1)((uint)uRam2cb3b644 >> 0x10);
  uStack_24 = (undefined2)uRam2cb3b644;
  if ((param_2 == 2) || (param_2 == 4)) {
    pcVar7 = (char *)param_3[1];
    uVar1 = func_0x0c4c85b0(pcVar7);
    if (uVar1 < 2) {
      pcVar9 = *(code **)(param_1 + 0x18);
      uVar8 = *param_3;
      puVar3 = (undefined4 *)FUN_0c1245bc();
      uVar2 = 0x2ccdb240;
LAB_0c17d48a:
      (*pcVar9)(param_1,uVar2,uVar8,0x2cc1f970,*puVar3);
      return -0x16;
    }
    if (*pcVar7 == '-') {
      cVar4 = pcVar7[1];
      pcVar7 = pcVar7 + 1;
      if (cVar4 != '\0') {
        do {
          if (cVar4 == ' ') break;
          iVar6 = FUN_0c130bb0(&uStack_24);
          if (iVar6 == 0) goto LAB_0c17d47c;
          *(byte *)(param_1 + 0x478) =
               *(byte *)(param_1 + 0x478) & ~(byte)(1 << (iVar6 - (int)&uStack_24 & 0xffU));
          pcVar7 = pcVar7 + 1;
          cVar4 = *pcVar7;
        } while (cVar4 != '\0');
      }
    }
    else {
      if (*pcVar7 != '+') {
LAB_0c17d47c:
        pcVar9 = *(code **)(param_1 + 0x18);
        uVar8 = *param_3;
        puVar3 = (undefined4 *)FUN_0c1245bc();
        uVar2 = 0x2ccdb208;
        goto LAB_0c17d48a;
      }
      cVar4 = pcVar7[1];
      if (cVar4 != '\0') {
        pcVar7 = pcVar7 + 1;
        do {
          if (cVar4 == ' ') break;
          iVar6 = FUN_0c130bb0(&uStack_24);
          if (iVar6 == 0) goto LAB_0c17d47c;
          *(byte *)(param_1 + 0x478) =
               (byte)(1 << (iVar6 - (int)&uStack_24 & 0xffU)) | *(byte *)(param_1 + 0x478);
          pcVar7 = pcVar7 + 1;
          cVar4 = *pcVar7;
        } while (cVar4 != '\0');
      }
    }
    iVar6 = 8;
    iVar5 = 0xc;
  }
  else {
    iVar6 = 4;
    iVar5 = 8;
  }
  if (param_2 - 3U < 2) {
    uVar2 = FUN_0c17e240(*(undefined4 *)((int)param_3 + iVar5));
    iVar6 = FUN_0c142610(*(undefined4 *)((int)param_3 + iVar6),uVar2,1);
    if (iVar6 < 0) {
      uVar2 = *param_3;
      pcVar9 = *(code **)(param_1 + 0x18);
      puVar3 = (undefined4 *)FUN_0c1245bc();
      (*pcVar9)(param_1,0x2ccdb138,uVar2,0x2cb2e39c,*puVar3);
    }
  }
  else {
    iVar6 = 0;
  }
  return iVar6;
}


