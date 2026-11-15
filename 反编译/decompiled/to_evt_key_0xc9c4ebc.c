/* to_evt_key @ 0xc9c4ebc */

undefined4 to_evt_key(void)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r8;
  
  do {
    piVar4 = *(int **)(unaff_r5 + 0x10);
    if (unaff_r6 == piVar4) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc9c4f0a);
      (*pcVar1)();
    }
    iVar3 = *piVar4;
    *(int *)piVar4[1] = iVar3;
    *(int *)(iVar3 + 4) = piVar4[1];
    cVar2 = (char)piVar4[3];
    *piVar4 = unaff_r8;
    piVar4[1] = unaff_r8;
    if (cVar2 == '\x01') {
      func_0x0c9e515c(piVar4[2]);
code_r0x0c9c4eb0:
      func_0x0c13904c(piVar4);
      piVar4 = *(int **)(unaff_r5 + 0x14);
    }
    else {
      if (cVar2 == '\x02') {
        func_0x0c9e51d8(piVar4[2]);
        goto code_r0x0c9c4eb0;
      }
      if (cVar2 != '\0') goto code_r0x0c9c4eb0;
      func_0x0c981570(piVar4[2]);
      func_0x0c13904c(piVar4);
      piVar4 = *(int **)(unaff_r5 + 0x14);
    }
    if (piVar4 == unaff_r6) {
      return 0;
    }
  } while( true );
}

