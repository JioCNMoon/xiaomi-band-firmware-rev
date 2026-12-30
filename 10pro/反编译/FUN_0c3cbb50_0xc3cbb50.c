// FUN_0c3cbb50 @ 0xc3cbb50  (thumb)

undefined8 FUN_0c3cbb50(void)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 extraout_r1;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  undefined4 uVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined1 auStack_3c [4];
  char *pcStack_38;
  char *pcStack_34;
  char *pcStack_30;
  char *pcStack_2c;
  
  FUN_0c130d20(6,0x2cb7d43c,0x2cb7ce68,0x2cb717a4);
  iVar2 = FUN_0c124528(0x2cb717a4);
  if (iVar2 == 0) {
    puVar5 = (undefined4 *)FUN_0c1245bc();
    uVar11 = *puVar5;
    puVar5 = (undefined4 *)FUN_0c1245bc();
    uVar4 = FUN_0c1306fc(*puVar5);
    FUN_0c130d20(3,0x2cb7d450,0x2cb7ce68,uVar11,uVar4);
    uVar13 = 0;
  }
  else {
    uVar1 = 0;
LAB_0c3cbb7c:
    uVar13 = uVar1;
    pcStack_38 = (char *)FUN_0c124590(iVar2);
    uVar1 = uVar13;
    if (pcStack_38 != (char *)0x0) {
      while( true ) {
        uVar9 = (uint)((ulonglong)uVar1 >> 0x20);
        uVar8 = (uint)uVar1;
        if ((*pcStack_38 != '\b') || (iVar3 = FUN_0c13083c(pcStack_38 + 1,0x2cc033d0), iVar3 == 0))
        break;
        uVar4 = FUN_0c13097c(pcStack_38 + 1,0x2cb77530);
        FUN_0c130d20(6,0x2cb7d468,0x2cb7ce68,uVar4);
        uVar13 = FUN_0c12c404(uVar4,auStack_3c,10);
        uVar6 = (uint)((ulonglong)uVar13 >> 0x20);
        FUN_0c130d20(6,0x2cb7d47c,0x2cb7ce68);
        uVar7 = uVar8 | uVar9;
        if ((uVar7 != 0) &&
           (bVar12 = (uint)uVar13 <= uVar8, uVar7 = uVar9 + (-(uint)!bVar12 - uVar6),
           uVar6 < uVar9 || uVar9 - uVar6 < (uint)bVar12)) break;
        pcStack_38 = (char *)FUN_0c124590(iVar2,extraout_r1,uVar7);
        uVar1 = uVar13;
        if (pcStack_38 == (char *)0x0) goto LAB_0c3cbbec;
      }
      goto LAB_0c3cbb7c;
    }
LAB_0c3cbbec:
    pcVar10 = (char *)((ulonglong)uVar13 >> 0x20);
    pcStack_34 = pcStack_38;
    pcStack_30 = pcStack_38;
    pcStack_2c = pcStack_38;
    FUN_0c141fe0(pcStack_38,&pcStack_38);
    bVar12 = (char *)uVar13 <= pcStack_38;
    if (pcVar10 < pcStack_34 || (uint)((int)pcStack_34 - (int)pcVar10) < (uint)bVar12) {
      FUN_0c130d20(6,0x2cb7d494,0x2cb7ce68,pcStack_34 + (-(uint)!bVar12 - (int)pcVar10),uVar13);
      return uVar13;
    }
  }
  return uVar13;
}


