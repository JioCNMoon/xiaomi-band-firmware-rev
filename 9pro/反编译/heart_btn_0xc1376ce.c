// heart_btn @ 0xc1376ce  (thumb)

undefined4 heart_btn(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  char *pcVar4;
  char *unaff_r5;
  int unaff_r7;
  undefined1 *puVar5;
  char *pcVar6;
  bool bVar7;
  
  iVar1 = func_0x0c451eac();
  if ((iVar1 != 0) || (iVar1 = oxygen_btn(), iVar1 != 0)) {
    uVar2 = FUN_0c136680();
    return uVar2;
  }
  pcVar6 = *(char **)(unaff_r7 + 0xc);
  iVar1 = func_0x0c06683a(pcVar6,0x2c6580a2);
  pcVar4 = pcVar6;
  if (iVar1 != 0) {
    pcVar4 = (char *)(iVar1 + 2);
  }
  if (*unaff_r5 == '/') {
    if (unaff_r5[1] == '/') {
      puVar5 = (undefined1 *)0x1;
      *pcVar4 = '\0';
      unaff_r5 = unaff_r5 + 2;
      goto LAB_0c137774;
    }
    puVar3 = (undefined1 *)func_0x0c0667a4(pcVar4);
    if (puVar3 != (undefined1 *)0x0) {
      puVar5 = (undefined1 *)func_0x0c0667a4(pcVar4,0x3f);
      if ((puVar5 != (undefined1 *)0x0) && (puVar5 <= puVar3)) {
        puVar3 = puVar5;
      }
      puVar5 = (undefined1 *)0x0;
      *puVar3 = 0;
      goto LAB_0c137774;
    }
    puVar5 = (undefined1 *)func_0x0c0667a4(pcVar4,0x3f);
    if (puVar5 == (undefined1 *)0x0) goto LAB_0c137774;
    *puVar5 = 0;
  }
  else {
    puVar3 = (undefined1 *)func_0x0c0667a4(pcVar4,0x3f);
    if (puVar3 != (undefined1 *)0x0) {
      *puVar3 = 0;
    }
    if ((*unaff_r5 != '?') &&
       (puVar3 = (undefined1 *)func_0x0c066682(pcVar4,0x2f), puVar3 != (undefined1 *)0x0)) {
      *puVar3 = 0;
    }
    pcVar4 = (char *)func_0x0c0667a4(pcVar4,0x2f);
    if (pcVar4 != (char *)0x0) {
      pcVar4 = pcVar4 + 1;
    }
    if (*unaff_r5 == '.') {
      iVar1 = 0;
      if (unaff_r5[1] == '/') {
        unaff_r5 = unaff_r5 + 2;
      }
      for (; ((*unaff_r5 == '.' && (unaff_r5[1] == '.')) && (unaff_r5[2] == '/'));
          unaff_r5 = unaff_r5 + 3) {
        iVar1 = iVar1 + 1;
      }
    }
    else {
      iVar1 = 0;
    }
    if (pcVar4 != (char *)0x0) {
      while (bVar7 = iVar1 != 0, iVar1 = iVar1 + -1, bVar7) {
        puVar3 = (undefined1 *)func_0x0c066682(pcVar4,0x2f);
        if (puVar3 == (undefined1 *)0x0) {
          *pcVar4 = '\0';
          puVar5 = (undefined1 *)0x0;
          goto LAB_0c137774;
        }
        *puVar3 = 0;
      }
    }
  }
  puVar5 = (undefined1 *)0x0;
LAB_0c137774:
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  *(undefined4 *)(unaff_r7 + 0x1c) = 8000000;
  iVar1 = func_0x0c13c7b0(unaff_r7 + 0x10,pcVar6);
  if ((iVar1 == 0) &&
     ((((*unaff_r5 == '/' || ((pcVar4 != (char *)0x0 && (*pcVar4 == '\0')))) || (*unaff_r5 == '?'))
      || (iVar1 = func_0x0c13bfb4(unaff_r7 + 0x10,0x2c65f041,1), iVar1 == 0)))) {
    list_update_item_content(unaff_r7 + 0x10,unaff_r5,(uint)puVar5 ^ 1);
    iVar1 = *(int *)(unaff_r7 + 0x10);
  }
  else {
    iVar1 = 0;
  }
  (*pcRam200a19cc)(pcVar6);
  if (iVar1 == 0) {
    uVar2 = 7;
  }
  else {
    uVar2 = FUN_0c136680(iVar1);
    (*pcRam200a19cc)(iVar1);
  }
  return uVar2;
}


