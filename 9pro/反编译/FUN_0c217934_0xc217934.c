// FUN_0c217934 @ 0xc217934  (thumb)

void FUN_0c217934(void)

{
  int iVar1;
  int *in_r3;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 unaff_r9;
  
  iVar2 = *(int *)(*in_r3 + 0x44) + 8;
  iVar1 = FUN_0c3d5d80(iVar2);
  pcVar3 = *(char **)(iVar1 + 100);
  for (uVar4 = 0; uVar4 < *(uint *)(iVar1 + 0x60); uVar4 = uVar4 + 1) {
    if (*pcVar3 != '\0') {
      *(undefined4 *)(pcVar3 + 0x10) = unaff_r9;
      FUN_0c468ab4(iVar2,iVar1);
    }
    pcVar3 = pcVar3 + 0x14;
  }
  return;
}


