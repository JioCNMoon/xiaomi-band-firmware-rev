// FUN_0c3110a4 @ 0xc3110a4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4696a) */

void FUN_0c3110a4(int *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  iVar5 = *param_1;
  iVar4 = *(int *)(iVar5 + 0x14);
  if ((iVar4 < 1) || (*(int *)(iVar5 + 0x74) < iVar4)) {
    if ((*(int *)(iVar5 + 0x78) != 0) &&
       ((*(int *)(iVar5 + 0x7c) <= iVar4 && (iVar4 <= *(int *)(iVar5 + 0x80))))) {
      pcVar2 = *(char **)(*(int *)(iVar5 + 0x78) + (iVar4 - *(int *)(iVar5 + 0x7c)) * 4);
      goto joined_r0x0c311114;
    }
  }
  else {
    pcVar2 = *(char **)(*(int *)(iVar5 + 0x70) + iVar4 * 4);
joined_r0x0c311114:
    pcVar3 = pcVar2;
    if (pcVar2 != (char *)0x0) goto LAB_0c3110ca;
  }
  *(int *)(iVar5 + 0x18) = iVar4;
  pcVar2 = (char *)**(undefined4 **)(iVar5 + 0x70);
  pcVar3 = pcVar2;
LAB_0c3110ca:
  do {
    pcVar6 = pcVar2 + 1;
    cVar1 = *pcVar2;
    if (cVar1 == '\0') goto LAB_0c3110d2;
    pcVar2 = pcVar6;
  } while (cVar1 != '%');
  if (*pcVar6 == 's') {
    FUN_0ca49bf8(auStack_38,param_2);
    FUN_0ca4bfd4(auStack_38,pcVar3);
    return;
  }
LAB_0c3110d2:
  uStack_18 = *(undefined4 *)(iVar5 + 0x34);
  uStack_1c = *(undefined4 *)(iVar5 + 0x30);
  uStack_20 = *(undefined4 *)(iVar5 + 0x2c);
  uStack_24 = *(undefined4 *)(iVar5 + 0x28);
  uStack_28 = *(undefined4 *)(iVar5 + 0x24);
  uStack_2c = *(undefined4 *)(iVar5 + 0x20);
  uStack_30 = *(undefined4 *)(iVar5 + 0x1c);
  FUN_0ca46938(param_2,200,pcVar3,*(undefined4 *)(iVar5 + 0x18));
  return;
}


