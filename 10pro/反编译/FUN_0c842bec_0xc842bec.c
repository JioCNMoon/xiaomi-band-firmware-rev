// FUN_0c842bec @ 0xc842bec  (thumb)

void FUN_0c842bec(void)

{
  int iVar1;
  int iVar2;
  int unaff_r6;
  bool bVar3;
  
  iVar1 = *(int *)(unaff_r6 + 0xc);
  *(undefined1 *)(unaff_r6 + 0x48) = 2;
  if (iVar1 != unaff_r6 + 8) {
    iVar2 = *(int *)(iVar1 + 4);
    do {
      (**(code **)(*(int *)(iVar1 + -4) + 8))(iVar1 + -4,unaff_r6 + 4,0x13,0);
      bVar3 = iVar2 != unaff_r6 + 8;
      iVar1 = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
    } while (bVar3);
  }
  return;
}


