// FUN_0c78aa40 @ 0xc78aa40  (thumb)

/* WARNING: Control flow encountered bad instruction data */

char FUN_0c78aa40(uint param_1,uint param_2)

{
  char cVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  byte *pbVar5;
  char *pcVar6;
  int iVar7;
  
  pcVar6 = (char *)0x2cddf69c;
  iVar7 = 0;
  pbVar5 = (byte *)0x2cddf69c;
  do {
    if (*pbVar5 == param_2) {
      puVar3 = *(ushort **)(pbVar5 + 4);
      if (puVar3 == (ushort *)0x0) goto LAB_0c78aaec;
      if (pbVar5[8] != 0) {
        puVar4 = puVar3;
        do {
          puVar2 = puVar4 + 1;
          if (param_1 == *puVar4) {
            cVar1 = *(char *)(iVar7 * 0xc + 0x2cddf69d);
            if (cVar1 != '\0') {
              return cVar1;
            }
            goto joined_r0x0c78aaa2;
          }
          puVar4 = puVar2;
        } while (puVar2 != puVar3 + (short)(ushort)pbVar5[8]);
      }
    }
    iVar7 = iVar7 + 1;
    pbVar5 = pbVar5 + 0xc;
  } while (iVar7 != 0xf);
joined_r0x0c78aaa2:
  if (param_2 != 0) {
    iVar7 = 0;
    if (cRam2cddf69c == '\0') goto LAB_0c78aabc;
    while( true ) {
      iVar7 = iVar7 + 1;
      pcVar6 = pcVar6 + 0xc;
      if (iVar7 == 0xf) break;
      if (*pcVar6 == '\0') {
LAB_0c78aabc:
        puVar3 = *(ushort **)(pcVar6 + 4);
        if (puVar3 == (ushort *)0x0) {
LAB_0c78aaec:
          FUN_0ca3dfe4(0x2cc94658,0x4e,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if (pcVar6[8] != 0) {
          puVar4 = puVar3;
          do {
            puVar2 = puVar4 + 1;
            if (param_1 == *puVar4) {
              cVar1 = *(char *)(iVar7 * 0xc + 0x2cddf69d);
              if (cVar1 == '\0') {
                cVar1 = '\x10';
              }
              return cVar1;
            }
            puVar4 = puVar2;
          } while (puVar3 + (short)(ushort)(byte)pcVar6[8] != puVar2);
        }
      }
    }
  }
  return '\x10';
}


