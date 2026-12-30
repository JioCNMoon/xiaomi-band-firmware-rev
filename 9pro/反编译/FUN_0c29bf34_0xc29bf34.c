// FUN_0c29bf34 @ 0xc29bf34  (thumb)

void FUN_0c29bf34(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  piVar1 = piRam200b9684;
  iVar7 = *piRam200b9684;
  iVar6 = piRam200b9684[1];
  iVar5 = (int)piRam200b9684 + 0xa0e;
  piRam200b9684[1] = (int)(piRam200b9684 + 0x379);
  for (iVar4 = 0; (iVar4 < (int)(uint)*(ushort *)(piVar1 + 0x283) && (iVar4 != 10));
      iVar4 = iVar4 + 1) {
    iVar2 = FUN_0c29be08(iVar5);
    iVar3 = FUN_0c29bd7c();
    if ((iVar3 != 0) && (piVar1[1] = iVar2, iVar6 == iVar7)) {
      *piVar1 = iVar2;
    }
    iVar5 = iVar5 + 0x62;
  }
  return;
}


