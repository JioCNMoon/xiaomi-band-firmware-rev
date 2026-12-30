// FUN_0c650dd0 @ 0xc650dd0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c650dd0(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_0c130d20(6,0x2cc15d3c,0x2cb9da58,_FUN_0c650e5c);
  if (iRam20126c78 != 0) {
    FUN_0c21b874(iRam20126c78,0xc710599);
    iRam20126c78 = 0;
  }
  if (iRam20126c74 != 0) {
    FUN_0c21b874(iRam20126c74,0xc710599);
    iRam20126c74 = 0;
  }
  if (iRam20126c7c != 0) {
    uVar4 = FUN_0c64b180();
    FUN_0c2f140c(uVar4,iRam20126c7c);
    iRam20126c7c = 0;
  }
  piVar3 = (int *)piRam200dfb0c[1];
  piVar2 = piRam200dfb0c;
  while (piVar1 = piVar3, piVar2 != (int *)0x200dfb08) {
    iVar5 = *piVar2;
    *piVar1 = iVar5;
    *(int *)(iVar5 + 4) = piVar2[1];
    aod_alarm_cb();
    piVar3 = (int *)piVar1[1];
    piVar2 = piVar1;
  }
  piVar3 = (int *)piRam200dfb04[1];
  piVar2 = piRam200dfb04;
  while (piVar1 = piVar3, piVar2 != (int *)0x200dfb00) {
    iVar5 = *piVar2;
    *piVar1 = iVar5;
    *(int *)(iVar5 + 4) = piVar2[1];
    aod_alarm_cb();
    piVar3 = (int *)piVar1[1];
    piVar2 = piVar1;
  }
  return 0;
}


