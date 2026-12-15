// FUN_0c29d120 @ 0xc29d120  (thumb)

int FUN_0c29d120(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  char cVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined4 auStack_2c [2];
  
  uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x128);
  *param_2 = 1;
  iVar1 = FUN_0c29eeb8(*(undefined4 *)(param_1 + 0xc2c),0,auStack_2c,0,3);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_0c2be474(auStack_2c[0],0x2cbe8ec8,7);
  if (((iVar1 == 0) && (iVar1 = FUN_0c2be474(auStack_2c[0],0x2cbe8ed0,3), iVar1 == 0)) &&
     (iVar1 = FUN_0c2be474(auStack_2c[0],0x2cbe8ed4,6), iVar1 == 0)) {
    iVar1 = FUN_0c2be474(auStack_2c[0],0x2cbe8f44,8);
    if (((iVar1 == 0) && (iVar1 = FUN_0c2be474(auStack_2c[0],0x2cbe8f50,3), iVar1 == 0)) &&
       (iVar1 = FUN_0c2be474(auStack_2c[0],0x2cbe8f54,8), iVar1 == 0)) {
      iVar1 = FUN_0ca4edf8(auStack_2c[0],0x2f);
      if (iVar1 != 0) {
        pcVar5 = (char *)(iVar1 + 1);
        cVar4 = *(char *)(iVar1 + 1);
        while (cVar4 != '\0') {
          while (cVar4 != ':') {
            pcVar5 = pcVar5 + 1;
            cVar4 = *pcVar5;
            if (cVar4 == '\0') goto LAB_0c29d3b0;
          }
          *pcVar5 = ' ';
          pcVar5 = pcVar5 + 1;
          cVar4 = *pcVar5;
        }
LAB_0c29d3b0:
        iVar8 = FUN_0c29d0a4(uVar6,param_1,0x2cbe8f90);
        if (iVar8 != 0) {
          FUN_0c29cd8c(param_1,0x2cbe8f28);
          iVar1 = 0;
          goto LAB_0c29d25c;
        }
        FUN_0c2c0550(param_1,0,0xffffffff,0xffffffff,0,0xffffffff);
      }
      iVar1 = 0;
      iVar8 = 0;
      goto LAB_0c29d25c;
    }
    iVar1 = FUN_0ca4edf8(auStack_2c[0],0x3a);
    if (iVar1 == 0) {
LAB_0c29d358:
      if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        FUN_0c29ce60(param_1,0x2cbe8edc);
      }
      iVar8 = 0x2cbf3694;
      puVar7 = (undefined1 *)0x2cc288f8;
    }
    else {
      iVar8 = iVar1 + 1;
      puVar2 = (undefined1 *)FUN_0ca4edf8(iVar8,0x3a);
      if (puVar2 == (undefined1 *)0x0) {
        if (*(char *)(iVar1 + 1) == '\0') goto LAB_0c29d358;
        puVar7 = (undefined1 *)0x2cc288f8;
      }
      else {
        puVar7 = puVar2 + 1;
        *puVar2 = 0;
        puVar3 = (undefined1 *)FUN_0ca4edf8(puVar7,0x3a);
        if (puVar3 == (undefined1 *)0x0) {
          cVar4 = *(char *)(iVar1 + 1);
        }
        else {
          *puVar3 = 0;
          cVar4 = *(char *)(iVar1 + 1);
        }
        if (cVar4 == '\0') {
          if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
            FUN_0c29ce60(param_1,0x2cbe8edc);
          }
          iVar8 = 0x2cbf3694;
        }
        if (puVar2[1] == '\0') {
          puVar7 = (undefined1 *)0x2cc288f8;
        }
      }
    }
    iVar1 = FUN_0c29d03c(iVar8);
    if (iVar1 == 0) goto LAB_0c29d204;
    iVar8 = FUN_0c29d0a4(uVar6,param_1,0x2cbe8f60,puVar7,iVar1);
  }
  else {
    iVar1 = FUN_0ca4edf8(auStack_2c[0],0x3a);
    if (iVar1 == 0) {
LAB_0c29d20e:
      if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        FUN_0c29ce60(param_1,0x2cbe8edc);
        iVar8 = 0x2cbf3694;
        puVar7 = (undefined1 *)0x2cc288f8;
      }
      else {
        iVar8 = 0x2cbf3694;
LAB_0c29d21a:
        puVar7 = (undefined1 *)0x2cc288f8;
      }
LAB_0c29d220:
      pcVar5 = (char *)0x2cc774f8;
      iVar1 = FUN_0c29d03c(iVar8);
    }
    else {
      iVar8 = iVar1 + 1;
      puVar2 = (undefined1 *)FUN_0ca4edf8(iVar8,0x3a);
      if (puVar2 == (undefined1 *)0x0) {
        if (*(char *)(iVar1 + 1) == '\0') goto LAB_0c29d20e;
        goto LAB_0c29d21a;
      }
      puVar7 = puVar2 + 1;
      *puVar2 = 0;
      puVar3 = (undefined1 *)FUN_0ca4edf8(puVar7,0x3a);
      if (puVar3 == (undefined1 *)0x0) {
        pcVar5 = (char *)(uint)*(byte *)(iVar1 + 1);
        if (pcVar5 == (char *)0x0) goto LAB_0c29d1d0;
        if (puVar2[1] == '\0') {
          puVar7 = (undefined1 *)0x2cc288f8;
        }
        goto LAB_0c29d220;
      }
      pcVar5 = puVar3 + 1;
      *puVar3 = 0;
      puVar3 = (undefined1 *)FUN_0ca4edf8(pcVar5,0x3a);
      if (puVar3 != (undefined1 *)0x0) {
        *puVar3 = 0;
      }
      if (*(char *)(iVar1 + 1) == '\0') {
LAB_0c29d1d0:
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c29ce60(param_1,0x2cbe8edc);
        }
        iVar8 = 0x2cbf3694;
        if (puVar2[1] == '\0') {
          puVar7 = (undefined1 *)0x2cc288f8;
        }
        if (pcVar5 == (char *)0x0) goto LAB_0c29d220;
      }
      else if (puVar2[1] == '\0') {
        puVar7 = (undefined1 *)0x2cc288f8;
      }
      if (*pcVar5 == '\0') {
        pcVar5 = (char *)0x2cc774f8;
      }
      iVar1 = FUN_0c29d03c(iVar8);
    }
    if (iVar1 == 0) {
LAB_0c29d204:
      iVar8 = 0x1b;
      iVar1 = 0;
      goto LAB_0c29d25c;
    }
    iVar8 = FUN_0c29d0a4(uVar6,param_1,0x2cbe8ef4,puVar7,pcVar5,iVar1);
  }
  if (iVar8 == 0) {
    FUN_0c2c0550(param_1,0,0xffffffff,0xffffffff,0,0xffffffff);
  }
  else {
    FUN_0c29cd8c(param_1,0x2cbe8f28);
  }
LAB_0c29d25c:
  (*pcRam200d3014)(iVar1);
  (*pcRam200d3014)(auStack_2c[0]);
  return iVar8;
}


