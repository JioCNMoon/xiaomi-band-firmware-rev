// FUN_0cb92ed0 @ 0xcb92ed0  (thumb)

void FUN_0cb92ed0(undefined4 param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  int iVar5;
  byte bVar6;
  undefined1 auStack_20 [8];
  
  if (*(char *)(param_3 + 4) != '\0') {
    FUN_0cb7349c(auStack_20,*(undefined2 *)(param_3 + 2));
    for (iVar5 = *(int *)*piRam2014fa64; iVar5 != 0; iVar5 = *(int *)(iVar5 + -4)) {
      iVar2 = FUN_0cb73394(auStack_20,iVar5 + 0x20);
      if (iVar2 != 0) {
        psVar4 = *(short **)(*piRam2014fa64 + 8);
        psVar3 = psVar4;
        goto joined_r0x0cb92f20;
      }
    }
  }
  goto LAB_0cb92ede;
joined_r0x0cb92f20:
  if (psVar3 == (short *)0x0) goto LAB_0cb92f74;
  if ((char)psVar3[5] == '\x01') {
    if (psVar3[7] == *(short *)(param_3 + 2)) {
LAB_0cb92f3c:
      bVar6 = 0;
      goto LAB_0cb92f40;
    }
  }
  else if (psVar3[6] == 4) goto LAB_0cb92f3c;
  psVar3 = *(short **)(psVar3 + -2);
  goto joined_r0x0cb92f20;
LAB_0cb92f74:
  bVar6 = 0x80;
LAB_0cb92f40:
  sVar1 = *(short *)(iVar5 + 0x28);
  for (; psVar4 != (short *)0x0; psVar4 = *(short **)(psVar4 + -2)) {
    while (*psVar4 != sVar1) {
      psVar4 = *(short **)(psVar4 + -2);
      if (psVar4 == (short *)0x0) goto LAB_0cb92ede;
    }
    if ((*(byte *)(psVar4 + 5) & 0x80) == bVar6) {
      *(byte *)(psVar4 + 4) = *(byte *)(psVar4 + 4) | 8;
      FUN_0cb960e0(psVar4);
    }
  }
LAB_0cb92ede:
  FUN_0cbb5f4c(param_3);
  return;
}


