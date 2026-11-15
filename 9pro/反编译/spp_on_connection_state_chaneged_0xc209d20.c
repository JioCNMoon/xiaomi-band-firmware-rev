// spp_on_connection_state_chaneged @ 0xc209d20  (thumb)

int spp_on_connection_state_chaneged(void)

{
  int iVar1;
  int iVar2;
  uint in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  bool bVar3;
  
code_r0x0c209d20:
  if (unaff_r6 < (int)(uint)(unaff_r8 < in_r3)) goto LAB_0c209cd4;
  if (*(char *)(unaff_r5 + 0x14) != '\0') goto LAB_0c209cd4;
LAB_0c209d00:
  do {
    unaff_r4 = (int)(short)((short)unaff_r4 + 1);
LAB_0c209cd4:
    do {
      while( true ) {
        while( true ) {
          unaff_r5 = *(int *)(unaff_r5 + *unaff_r10);
          if (unaff_r5 == 0) {
            return unaff_r4;
          }
          *unaff_r7 = *(undefined4 *)(unaff_r5 + 0xc);
          unaff_r7[1] = unaff_r9;
          func_0x0c0712d4();
          *unaff_r7 = *(undefined4 *)(unaff_r5 + 0x10);
          unaff_r7[1] = unaff_r9;
          func_0x0c0712d4();
          iVar2 = unaff_r7[0x20];
          iVar1 = unaff_r7[10];
          if (((((unaff_r7[0x15] == iVar2) && (unaff_r7[0x16] == unaff_r7[0x21])) &&
               (unaff_r7[0x17] == unaff_r7[0x22])) ||
              (bVar3 = *(uint *)(unaff_r5 + 0xc) < unaff_r8,
              (int)((unaff_r9 - unaff_r6) - (uint)bVar3) < 0 !=
              (SBORROW4(unaff_r9,unaff_r6) != SBORROW4(unaff_r9 - unaff_r6,(uint)bVar3)))) &&
             ((((iVar2 == iVar1 && (unaff_r7[0xb] == unaff_r7[0x21])) &&
               (unaff_r7[0xc] == unaff_r7[0x22])) ||
              (unaff_r6 < (int)(uint)(unaff_r8 < *(uint *)(unaff_r5 + 0x10)))))) break;
          if (((iVar2 == iVar1) && (unaff_r7[0xb] == unaff_r7[0x21])) &&
             (unaff_r7[0xc] == unaff_r7[0x22])) {
            in_r3 = *(uint *)(unaff_r5 + 0x10);
            goto code_r0x0c209d20;
          }
        }
        if (*(char *)(unaff_r5 + 0x14) == '\0') break;
        if (((iVar2 != iVar1) || (unaff_r7[0xb] != unaff_r7[0x21])) ||
           (unaff_r7[0xc] != unaff_r7[0x22])) goto LAB_0c209d00;
      }
    } while ((((iVar2 == iVar1) && (unaff_r7[0xb] == unaff_r7[0x21])) &&
             (unaff_r7[0xc] == unaff_r7[0x22])) &&
            ((unaff_r7[9] == 0 && unaff_r7[8] == 0) && unaff_r7[7] == 0));
  } while( true );
}


