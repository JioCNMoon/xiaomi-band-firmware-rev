// FUN_0c207190 @ 0xc207190  (thumb)

int FUN_0c207190(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  code *pcVar9;
  undefined2 uStack_24;
  undefined1 uStack_22;
  
  uStack_22 = (undefined1)((uint)uRam2cbe29c4 >> 0x10);
  uStack_24 = (undefined2)uRam2cbe29c4;
  if ((param_2 == 2) || (param_2 == 4)) {
    uVar1 = func_0x0c5975d8(param_3[1]);
    if (uVar1 < 2) {
      pcVar9 = *(code **)(param_1 + 0x18);
      uVar8 = *param_3;
      puVar3 = (undefined4 *)FUN_0ca40254();
      uVar2 = 0x2cd80764;
LAB_0c2072a8:
      (*pcVar9)(param_1,uVar2,uVar8,0x2cd10e28,*puVar3);
      return -0x16;
    }
    pcVar6 = (char *)param_3[1];
    if (*pcVar6 == '-') {
      cVar4 = pcVar6[1];
      pcVar6 = pcVar6 + 1;
      if (cVar4 != '\0') {
        do {
          if (cVar4 == ' ') break;
          iVar5 = FUN_0ca4edf8(&uStack_24);
          if (iVar5 == 0) goto LAB_0c20729a;
          *(byte *)(param_1 + 0x584) =
               *(byte *)(param_1 + 0x584) & ~(byte)(1 << (iVar5 - (int)&uStack_24 & 0xffU));
          pcVar6 = pcVar6 + 1;
          cVar4 = *pcVar6;
        } while (cVar4 != '\0');
      }
    }
    else {
      if (*pcVar6 != '+') {
LAB_0c20729a:
        pcVar9 = *(code **)(param_1 + 0x18);
        uVar8 = *param_3;
        puVar3 = (undefined4 *)FUN_0ca40254();
        uVar2 = 0x2cd8072c;
        goto LAB_0c2072a8;
      }
      cVar4 = pcVar6[1];
      if (cVar4 != '\0') {
        pcVar6 = pcVar6 + 1;
        do {
          if (cVar4 == ' ') break;
          iVar5 = FUN_0ca4edf8(&uStack_24);
          if (iVar5 == 0) goto LAB_0c20729a;
          *(byte *)(param_1 + 0x584) =
               (byte)(1 << (iVar5 - (int)&uStack_24 & 0xffU)) | *(byte *)(param_1 + 0x584);
          pcVar6 = pcVar6 + 1;
          cVar4 = *pcVar6;
        } while (cVar4 != '\0');
      }
    }
    iVar7 = 8;
    iVar5 = 0xc;
  }
  else {
    iVar7 = 4;
    iVar5 = 8;
  }
  if (param_2 - 3U < 2) {
    uVar2 = FUN_0c208044(*(undefined4 *)((int)param_3 + iVar5));
    iVar5 = FUN_0ca40044(*(undefined4 *)((int)param_3 + iVar7),uVar2,1);
    if (iVar5 < 0) {
      uVar2 = *param_3;
      pcVar9 = *(code **)(param_1 + 0x18);
      puVar3 = (undefined4 *)FUN_0ca40254();
      (*pcVar9)(param_1,0x2cd8065c,uVar2,0x2cbd9b40,*puVar3);
    }
  }
  else {
    iVar5 = 0;
  }
  return iVar5;
}


