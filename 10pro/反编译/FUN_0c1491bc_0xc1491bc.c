// FUN_0c1491bc @ 0xc1491bc  (FUN_0c3a2658)

/* WARNING: Removing unreachable block (ram,0x0c149222) */

undefined4 FUN_0c1491bc(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  code *pcVar7;
  uint uVar8;
  undefined8 uVar9;
  
  iVar5 = iRam200b24d4;
  uVar8 = *(uint *)(iRam200b24d4 + 0x40) & 3;
  if (uVar8 != 1) {
    piVar2 = (int *)func_0x0c146018(iRam200b24d4);
    piVar3 = piVar2;
    if ((piVar2 != (int *)0x0) && (piVar3 = (int *)*piVar2, piVar3 != (int *)0x0)) {
      piVar3 = (int *)0x0;
      piVar6 = piVar2;
      do {
        piVar6 = piVar6 + 1;
        piVar3 = (int *)((int)piVar3 + 1);
      } while (*piVar6 != 0);
    }
    uVar9 = CONCAT44(piVar2,piVar3);
    pcVar7 = *(code **)(iVar5 + 0x38);
    if (uVar8 != 2) goto LAB_0c1491f6;
    uVar4 = (*pcVar7)();
    do {
      uVar9 = func_0x0c149730(uVar4);
LAB_0c1491f6:
      func_0x0c12a038(pcVar7,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
      uVar4 = 1;
    } while( true );
  }
  uVar4 = 0;
  func_0x0c124180(0x2cb2c444,0x4f);
  iVar1 = iRam200b24d4;
  iRam000000d8 = iVar5;
  uRam000000d4 = uVar4;
  iVar5 = func_0x0c145910(0xb);
  if (iVar5 != 0) {
    uVar8 = *(uint *)(iVar5 + 0x40) & 3;
    if (uVar8 != 1) {
      if (((*(uint *)(iVar1 + 0x40) & 3) != 2) && (uVar8 == 2)) {
        return 0xfffffff3;
      }
      if (*(int *)(iVar1 + 0x2c) != 0xb) {
        iVar5 = func_0x0c149620();
        if (iVar5 == 0) {
          uVar4 = func_0x0c149660(0xb);
          return uVar4;
        }
        return 0;
      }
      func_0x0c149730(0);
    }
    func_0x0c124180(0x2cb2c468,99,0);
  }
  return 0xfffffffd;
}


