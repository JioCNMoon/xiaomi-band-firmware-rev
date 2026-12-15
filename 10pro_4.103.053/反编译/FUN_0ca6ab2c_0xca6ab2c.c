// FUN_0ca6ab2c @ 0xca6ab2c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca6ab2c(void)

{
  undefined2 uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 in_r3;
  int *piVar5;
  int unaff_r4;
  code *pcVar6;
  uint uVar7;
  undefined8 uVar8;
  
  uVar7 = *(uint *)(iRam200b8060 + 0x4c) & 3;
  pcVar6 = *(code **)(iRam200b8060 + 0x44);
  if (uVar7 != 1) {
    piVar2 = (int *)FUN_0ca671ec();
    piVar3 = piVar2;
    if ((piVar2 != (int *)0x0) && (piVar3 = (int *)*piVar2, piVar3 != (int *)0x0)) {
      piVar3 = (int *)0x0;
      piVar5 = piVar2;
      do {
        piVar5 = piVar5 + 1;
        piVar3 = (int *)((int)piVar3 + 1);
      } while (*piVar5 != 0);
    }
    uVar8 = CONCAT44(piVar2,piVar3);
    if (uVar7 != 2) goto LAB_0ca6ab68;
    uVar4 = (*pcVar6)();
    do {
      uVar8 = FUN_0ca6b1b0(uVar4);
LAB_0ca6ab68:
      FUN_0ca45f74(pcVar6,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
      uVar4 = 1;
    } while( true );
  }
  uVar1 = FUN_0ca3dfe4(0x2ccff620,0x4e,0,(uint *)(iRam200b8060 + 0x4c),in_r3);
  *(undefined2 *)(unaff_r4 + 2) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


