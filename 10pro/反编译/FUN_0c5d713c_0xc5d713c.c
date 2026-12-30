// FUN_0c5d713c @ 0xc5d713c  (thumb)

undefined4 FUN_0c5d713c(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  
  piRam200dd460 = (int *)0x200dd460;
  uRam200dd464 = 0x200dd460;
  iVar2 = FUN_0c9fe3bc(0x2cbf65e0);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cbf65f4,0x2cbf5f50,0x2cd41f04,0x2cbf65e0);
LAB_0c5d71de:
    uVar5 = 0xffffffff;
  }
  else {
    uVar3 = FUN_0c9fe910(0x2cbf65a4,0x2cb3fd1c,0x201222c0,0x280);
    if (uVar3 >> 6 != 0) {
      piVar8 = (int *)0x201222c0;
      do {
        piVar4 = (int *)report_screen_on_count_power_event(0x48);
        if (piVar4 == (int *)0x0) goto LAB_0c5d71de;
        iVar2 = piVar8[1];
        iVar6 = piVar8[2];
        iVar7 = piVar8[3];
        piVar4[2] = *piVar8;
        piVar4[3] = iVar2;
        piVar4[4] = iVar6;
        piVar4[5] = iVar7;
        iVar2 = piVar8[5];
        iVar6 = piVar8[6];
        iVar7 = piVar8[7];
        piVar4[6] = piVar8[4];
        piVar4[7] = iVar2;
        piVar4[8] = iVar6;
        piVar4[9] = iVar7;
        iVar2 = piVar8[9];
        iVar6 = piVar8[10];
        iVar7 = piVar8[0xb];
        piVar4[10] = piVar8[8];
        piVar4[0xb] = iVar2;
        piVar4[0xc] = iVar6;
        piVar4[0xd] = iVar7;
        iVar2 = piVar8[0xd];
        iVar6 = piVar8[0xe];
        iVar7 = piVar8[0xf];
        piVar4[0xe] = piVar8[0xc];
        piVar4[0xf] = iVar2;
        piVar4[0x10] = iVar6;
        piVar4[0x11] = iVar7;
        piVar8 = piVar8 + 0x10;
        FUN_0c130d20(6,0x2cbf660c,0x2cbf5f50,0x2cd41f04,piVar4 + 2);
        *piVar4 = (int)piRam200dd460;
        piVar4[1] = 0x200dd460;
        piVar1 = piRam200dd460 + 1;
        piRam200dd460 = piVar4;
        *piVar1 = (int)piVar4;
      } while (piVar8 != (int *)((uVar3 >> 6) * 0x40 + 0x201222c0));
    }
    uVar5 = 0;
  }
  return uVar5;
}


