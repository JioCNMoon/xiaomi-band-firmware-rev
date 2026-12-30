// FUN_0c23fae0 @ 0xc23fae0  (thumb)

int FUN_0c23fae0(int param_1,undefined1 *param_2)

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
  iVar1 = FUN_0c24188c(*(undefined4 *)(param_1 + 0xc2c),0,auStack_2c,0,3);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_0c261220(auStack_2c[0],0x2cb41880,7);
  if (((iVar1 == 0) && (iVar1 = FUN_0c261220(auStack_2c[0],0x2cb41888,3), iVar1 == 0)) &&
     (iVar1 = FUN_0c261220(auStack_2c[0],0x2cb4188c,6), iVar1 == 0)) {
    iVar1 = FUN_0c261220(auStack_2c[0],0x2cb418fc,8);
    if (((iVar1 == 0) && (iVar1 = FUN_0c261220(auStack_2c[0],0x2cb41908,3), iVar1 == 0)) &&
       (iVar1 = FUN_0c261220(auStack_2c[0],0x2cb4190c,8), iVar1 == 0)) {
      iVar1 = FUN_0c130bb0(auStack_2c[0],0x2f);
      if (iVar1 != 0) {
        pcVar5 = (char *)(iVar1 + 1);
        cVar4 = *(char *)(iVar1 + 1);
        while (cVar4 != '\0') {
          while (cVar4 != ':') {
            pcVar5 = pcVar5 + 1;
            cVar4 = *pcVar5;
            if (cVar4 == '\0') goto LAB_0c23fd6a;
          }
          *pcVar5 = ' ';
          pcVar5 = pcVar5 + 1;
          cVar4 = *pcVar5;
        }
LAB_0c23fd6a:
        iVar8 = FUN_0c23fa64(uVar6,param_1,0x2cb41948);
        if (iVar8 != 0) {
          FUN_0c23f74c(param_1,0x2cb418e0);
          iVar1 = 0;
          goto LAB_0c23fbd4;
        }
        FUN_0c263344(param_1,0,0xffffffff,0xffffffff,0,0xffffffff);
      }
      iVar1 = 0;
      iVar8 = 0;
      goto LAB_0c23fbd4;
    }
    iVar1 = FUN_0c130bb0(auStack_2c[0],0x3a);
    if (iVar1 == 0) {
LAB_0c23fd1a:
      if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        FUN_0c23f820(param_1,0x2cb41894);
        iVar8 = 0x2cb4bfa4;
        puVar7 = (undefined1 *)0x2cca3d0c;
      }
      else {
        iVar8 = 0x2cb4bfa4;
LAB_0c23fd26:
        puVar7 = (undefined1 *)0x2cca3d0c;
      }
    }
    else {
      iVar8 = iVar1 + 1;
      puVar2 = (undefined1 *)FUN_0c130bb0(iVar8,0x3a);
      if (puVar2 == (undefined1 *)0x0) {
        if (*(char *)(iVar1 + 1) == '\0') goto LAB_0c23fd1a;
        goto LAB_0c23fd26;
      }
      puVar7 = puVar2 + 1;
      *puVar2 = 0;
      puVar3 = (undefined1 *)FUN_0c130bb0(puVar7,0x3a);
      if (puVar3 == (undefined1 *)0x0) {
        cVar4 = *(char *)(iVar1 + 1);
      }
      else {
        *puVar3 = 0;
        cVar4 = *(char *)(iVar1 + 1);
      }
      if (cVar4 == '\0') {
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c23f820(param_1,0x2cb41894);
        }
        iVar8 = 0x2cb4bfa4;
      }
      if (puVar2[1] == '\0') {
        puVar7 = (undefined1 *)0x2cca3d0c;
      }
    }
    iVar1 = FUN_0c23f9fc(iVar8);
    if (iVar1 == 0) goto LAB_0c23fc3c;
    iVar8 = FUN_0c23fa64(uVar6,param_1,0x2cb41918,puVar7,iVar1);
  }
  else {
    iVar1 = FUN_0c130bb0(auStack_2c[0],0x3a);
    if (iVar1 == 0) {
LAB_0c23fc1e:
      if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        FUN_0c23f820(param_1,0x2cb41894);
        iVar8 = 0x2cb4bfa4;
        puVar7 = (undefined1 *)0x2cca3d0c;
        pcVar5 = (char *)0x2cb9e350;
        goto LAB_0c23fb96;
      }
      iVar8 = 0x2cb4bfa4;
LAB_0c23fc2a:
      iVar1 = FUN_0c23f9fc(iVar8);
      puVar7 = (undefined1 *)0x2cca3d0c;
      pcVar5 = (char *)0x2cb9e350;
    }
    else {
      iVar8 = iVar1 + 1;
      puVar2 = (undefined1 *)FUN_0c130bb0(iVar8,0x3a);
      if (puVar2 == (undefined1 *)0x0) {
        if (*(char *)(iVar1 + 1) == '\0') goto LAB_0c23fc1e;
        goto LAB_0c23fc2a;
      }
      puVar7 = puVar2 + 1;
      *puVar2 = 0;
      puVar3 = (undefined1 *)FUN_0c130bb0(puVar7,0x3a);
      if (puVar3 == (undefined1 *)0x0) {
        pcVar5 = (char *)(uint)*(byte *)(iVar1 + 1);
        if (pcVar5 == (char *)0x0) goto LAB_0c23fbf2;
        pcVar5 = (char *)0x2cb9e350;
        if (puVar2[1] == '\0') {
          puVar7 = (undefined1 *)0x2cca3d0c;
        }
      }
      else {
        pcVar5 = puVar3 + 1;
        *puVar3 = 0;
        puVar3 = (undefined1 *)FUN_0c130bb0(pcVar5,0x3a);
        if (puVar3 != (undefined1 *)0x0) {
          *puVar3 = 0;
        }
        if (*(char *)(iVar1 + 1) == '\0') {
LAB_0c23fbf2:
          if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
            FUN_0c23f820(param_1,0x2cb41894);
          }
          iVar8 = 0x2cb4bfa4;
          if (puVar2[1] == '\0') {
            puVar7 = (undefined1 *)0x2cca3d0c;
          }
          if (pcVar5 == (char *)0x0) {
            pcVar5 = (char *)0x2cb9e350;
            goto LAB_0c23fb96;
          }
        }
        else if (puVar2[1] == '\0') {
          puVar7 = (undefined1 *)0x2cca3d0c;
        }
        if (*pcVar5 == '\0') {
          pcVar5 = (char *)0x2cb9e350;
        }
      }
LAB_0c23fb96:
      iVar1 = FUN_0c23f9fc(iVar8);
    }
    if (iVar1 == 0) {
LAB_0c23fc3c:
      iVar8 = 0x1b;
      iVar1 = 0;
      goto LAB_0c23fbd4;
    }
    iVar8 = FUN_0c23fa64(uVar6,param_1,0x2cb418ac,puVar7,pcVar5,iVar1);
  }
  if (iVar8 == 0) {
    FUN_0c263344(param_1,0,0xffffffff,0xffffffff,0,0xffffffff);
  }
  else {
    FUN_0c23f74c(param_1,0x2cb418e0);
  }
LAB_0c23fbd4:
  (*pcRam200c9aec)(iVar1);
  (*pcRam200c9aec)(auStack_2c[0]);
  return iVar8;
}


