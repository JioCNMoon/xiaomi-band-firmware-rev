// FUN_0c9ac49c @ 0xc9ac49c  (thumb)

void FUN_0c9ac49c(int param_1,undefined4 param_2)

{
  code *pcVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  iVar6 = 0x200eb708;
  while (param_1 != *(int *)(iVar6 + 0x14)) {
    iVar6 = *(int *)(iVar6 + 0x44);
    if (iVar6 == 0) {
      return;
    }
  }
  if ((sRam2013ede4 == 0) || (sRam2013ede6 == 0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc9ac55a);
    (*pcVar1)();
  }
  iVar3 = FUN_0c9aa7cc(0x2013ede4,sRam2013ede6 + -1);
  if (*(char *)(iVar3 + 0x29) == '\x01') {
    if ((sRam2013ede4 == 0) || (sRam2013ede6 == 0)) {
      uRam00000029 = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc9ac58e);
      (*pcVar1)();
    }
    iVar3 = FUN_0c9aa7cc(0x2013ede4,sRam2013ede6 + -1);
    *(undefined1 *)(iVar3 + 0x29) = 2;
  }
  sVar2 = *(short *)(iVar6 + 0x16);
  piVar4 = (int *)func_0x0ca00c98(0x2013ede8);
  do {
    if (piVar4 == (int *)0x0) {
      if (*(char *)(iVar6 + 0x29) == '\x02') {
        *(undefined1 *)(iVar6 + 0x29) = 1;
      }
LAB_0c9ac544:
      FUN_0c9ac358(param_1,param_2,0);
      return;
    }
    if (*(short *)(*piVar4 + 0x10) == sVar2) {
      sVar2 = *(short *)(iVar6 + 0x16);
      piVar5 = (int *)func_0x0ca00c98(0x2013ede8);
      while ((piVar5 != (int *)0x0 && (*(short *)(*piVar5 + 0x10) != sVar2))) {
        piVar5 = (int *)func_0x0ca00fb8(0x2013ede8);
      }
      piVar5 = (int *)func_0x0ca00c98(piVar4 + 3);
      while ((piVar5 != (int *)0x0 && (*piVar5 != iVar6))) {
        piVar5 = (int *)func_0x0ca00fb8(piVar4 + 3);
      }
      goto LAB_0c9ac544;
    }
    piVar4 = (int *)func_0x0ca00fb8(0x2013ede8,piVar4);
  } while( true );
}


