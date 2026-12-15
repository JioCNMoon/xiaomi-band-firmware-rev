// FUN_0c8ff858 @ 0xc8ff858  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

int FUN_0c8ff858(int param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 unaff_r4;
  char *pcVar7;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  if (param_1 == 0) {
    return 0;
  }
  pcVar7 = *(char **)(param_1 + 0x114);
  if (((pcVar7 != (char *)0x0) && (*(int *)(param_1 + 0x118) != 0)) && (param_2 != 0)) {
    cVar1 = *pcVar7;
    if (cVar1 == '\x01') {
      if (pcVar7[4] == '\0') {
        uVar5 = *(undefined4 *)(param_2 + 0xc);
        *(undefined1 *)(param_2 + 1) = 1;
      }
      else {
        *(undefined1 *)(param_2 + 1) = 2;
        uVar5 = *(undefined4 *)(pcVar7 + 8);
        *(undefined4 *)(param_2 + 0xc) = uVar5;
      }
      uRam2011936c = *(undefined4 *)(pcVar7 + 0xc);
      uRam20119370 = *(undefined4 *)(pcVar7 + 0x10);
      cRam2011939d = pcVar7[6];
      FUN_0ca4ef40(6,0,0x2ccd6c64,0x2ccd6b9c,0x2ce056b8,*(undefined1 *)(param_2 + 1),uVar5,
                   cRam2011939d);
      if (pcRam20119368 != (code *)0x0) {
        (*pcRam20119368)(*(char *)(param_2 + 1) == '\x02');
      }
    }
    else if (cVar1 == '\x02') {
      *(byte *)(param_2 + 0xb) = pcVar7[4] & 1;
      FUN_0c89be34();
      if ((int)((uint)(byte)pcVar7[4] << 0x1d) < 0) {
        FUN_0ca4ef40(6,0,0x2ccd6ca8,0x2ccd6b9c,0x2ce056b8,pcVar7 + 6,(int)pcVar7[5]);
        FUN_0ca40044(0x2cbcb06c,pcVar7 + 6,1);
        FUN_0ca52dec();
        iRam20119398 = (int)pcVar7[5];
      }
    }
    else if (cVar1 == '\0') {
      if (pcVar7[4] == '\0') {
        uVar4 = 1;
      }
      else {
        uVar4 = 2;
      }
      *(undefined1 *)(param_2 + 2) = uVar4;
      FUN_0ca4ef40(6,0,0x2ccd6c50,0x2ccd6b9c,0x2ce056b8,uVar4);
    }
    puVar2 = (undefined4 *)FUN_0ca57fd4(0xc);
    if (puVar2 == (undefined4 *)0x0) {
      iVar6 = -1;
    }
    else {
      *puVar2 = 9;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar3 = (undefined4 *)FUN_0ca57fd4(0xc);
      cVar1 = cRam20118b18;
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[1] = puRam200eb418;
        puVar3[2] = puVar2;
        *puVar3 = 0x200eb414;
        *puRam200eb418 = puVar3;
        puRam200eb418 = puVar3;
        if (cVar1 == '\0') {
          cRam20118b18 = '\x01';
          FUN_0c27e970(uRam200fdf10,0x20118ad4,0xc8f72f9,1,unaff_r4,unaff_r5,unaff_r6,unaff_r7);
        }
        FUN_0c27ea2c(0x20118ad4);
        return 0;
      }
      FUN_0ca57f88(puVar2);
      iVar6 = -2;
    }
    return iVar6;
  }
  return param_1;
}


