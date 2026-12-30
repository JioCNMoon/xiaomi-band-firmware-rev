// FUN_0c9f53f8 @ 0xc9f53f8  (thumb)

void FUN_0c9f53f8(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  iVar3 = FUN_0c9fe3bc(0x2ccbc72c);
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2cbf65f4,0x2cbf5f50,0x2cdc23fc,0x2ccbc72c);
    return;
  }
  iVar3 = FUN_0c124528(0x2ccbc72c);
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2ccbc744,0x2cbf5f50,0x2cdc23fc,0x2ccbc72c);
  }
  else {
    while (iVar4 = FUN_0c124590(iVar3), iVar4 != 0) {
      while ((((*(char *)(iVar4 + 1) != '.' || (*(char *)(iVar4 + 2) != '\0')) &&
              ((*(char *)(iVar4 + 1) != '.' ||
               ((*(char *)(iVar4 + 2) != '.' || (*(char *)(iVar4 + 3) != '\0')))))) &&
             (iVar5 = FUN_0c13083c(iVar4 + 1,0x2ccbc798), iVar5 != 0))) {
        piVar6 = (int *)report_screen_on_count_power_event(0x8c);
        if (piVar6 == (int *)0x0) {
          FUN_0c130d20(3,0x2ccbc760,0x2cbf5f50,0x2cdc23fc);
          goto LAB_0c9f54a4;
        }
        FUN_0c12a8bc(piVar6 + 2,0x80,0x2cb4c494,0x2ccbc72c,iVar4 + 1);
        FUN_0c130d20(6,0x2ccbc77c,0x2cbf5f50,0x2cdc23fc,piVar6 + 2);
        piVar1 = piRam200eb940;
        piVar2 = piVar6;
        *piVar6 = (int)piRam200eb940;
        piRam200eb940 = piVar2;
        piVar6[1] = 0x200eb940;
        piVar1[1] = (int)piVar6;
        iVar4 = FUN_0c124590(iVar3);
        if (iVar4 == 0) goto LAB_0c9f54a4;
      }
    }
LAB_0c9f54a4:
    FUN_0c124564(iVar3);
  }
  return;
}


