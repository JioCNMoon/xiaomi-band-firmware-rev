//  @ 0xc43e9b0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 * FUN_0c43e9b0(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint in_r3;
  char *unaff_r4;
  char *pcVar3;
  int unaff_r5;
  undefined4 *unaff_r7;
  char in_OV;
  float fVar4;
  
  puVar1 = (undefined4 *)func_0x0c17fd9c(0x48);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = 0;
    puVar1[3] = 0;
    *puVar1 = 0;
    puVar1[4] = 0x3d23d70a;
    fVar4 = (float)func_0x0c487eb0(0x3f400000);
    puVar1[6] = fVar4 * 0.08726645;
    puVar1[8] = 0;
    puVar1[7] = 0x3f800000;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0x3f800000;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    return puVar1;
  }
  func_0x0c18b3bc();
  if (in_OV != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((in_r3 & 1) != 0) {
    unaff_r5 = 0x2c777a58;
  }
  *unaff_r7 = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  unaff_r7[3] = 8000000;
LAB_0c43ea30:
  iVar2 = func_0x0c13bfb4();
  pcVar3 = unaff_r4;
  while (iVar2 == 0) {
    unaff_r4 = pcVar3 + 1;
    if (*pcVar3 == '\0') break;
    puVar1 = (undefined4 *)(unaff_r5 + -4);
    do {
      puVar1 = puVar1 + 1;
      if ((char *)*puVar1 == (char *)0x0) goto LAB_0c43ea30;
    } while (*(char *)*puVar1 != *pcVar3);
    iVar2 = func_0x0c13c7b0();
    pcVar3 = unaff_r4;
  }
  return (undefined4 *)*unaff_r7;
}


