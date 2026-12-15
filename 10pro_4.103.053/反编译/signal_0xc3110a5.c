// signal @ 0xc3110a5  (thumb)

/* WARNING: Possible PIC construction at 0x0c3110f2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3110f6) */
/* WARNING: Removing unreachable block (ram,0x0ca4696a) */

void signal(int *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 unaff_r4;
  int iVar4;
  undefined1 *unaff_r7;
  char *pcVar6;
  char *pcVar5;
  undefined4 unaff_lr;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 auStack_14 [4];
  
  iVar4 = *param_1;
  iVar3 = *(int *)(iVar4 + 0x14);
  if ((iVar3 < 1) || (*(int *)(iVar4 + 0x74) < iVar3)) {
    if ((*(int *)(iVar4 + 0x78) != 0) &&
       ((*(int *)(iVar4 + 0x7c) <= iVar3 && (iVar3 <= *(int *)(iVar4 + 0x80))))) {
      pcVar2 = *(char **)(*(int *)(iVar4 + 0x78) + (iVar3 - *(int *)(iVar4 + 0x7c)) * 4);
      goto joined_r0x0c311114;
    }
  }
  else {
    pcVar2 = *(char **)(*(int *)(iVar4 + 0x70) + iVar3 * 4);
joined_r0x0c311114:
    if (pcVar2 != (char *)0x0) goto LAB_0c3110c2;
  }
  *(int *)(iVar4 + 0x18) = iVar3;
  pcVar2 = (char *)**(undefined4 **)(iVar4 + 0x70);
LAB_0c3110c2:
  pcVar6 = pcVar2;
  do {
    pcVar5 = pcVar6 + 1;
    cVar1 = *pcVar6;
    if (cVar1 == '\0') goto LAB_0c3110d2;
    pcVar6 = pcVar5;
  } while (cVar1 != '%');
  if (*pcVar5 == 's') {
    iVar3 = iVar4 + 0x18;
  }
  else {
LAB_0c3110d2:
    uStack_18 = *(undefined4 *)(iVar4 + 0x34);
    iVar3 = *(int *)(iVar4 + 0x18);
    uStack_1c = *(undefined4 *)(iVar4 + 0x30);
    uStack_20 = *(undefined4 *)(iVar4 + 0x2c);
    uStack_24 = *(undefined4 *)(iVar4 + 0x28);
    uStack_28 = *(undefined4 *)(iVar4 + 0x24);
    uStack_2c = *(undefined4 *)(iVar4 + 0x20);
    unaff_r4 = *(undefined4 *)(iVar4 + 0x1c);
    unaff_lr = 0xc3110f7;
    unaff_r7 = auStack_14 + 4;
    register0x00000054 = (BADSPACEBASE *)&uStack_30;
    uStack_30 = unaff_r4;
  }
  *(int *)((int)register0x00000054 + -4) = iVar3;
  *(char **)((int)register0x00000054 + -8) = pcVar2;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -0x10) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
  func_0x0ca49bf8((undefined1 *)((int)register0x00000054 + -0x38),param_2);
  *(undefined1 **)((int)register0x00000054 + -0x3c) = (undefined1 *)((int)register0x00000054 + -4);
  func_0x0ca4bfd4((undefined1 *)((int)register0x00000054 + -0x38),
                  *(undefined4 *)((int)register0x00000054 + -8));
  return;
}


