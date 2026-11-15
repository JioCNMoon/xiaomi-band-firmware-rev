/* A0000006320101053610004846464549 @ 0xc367924 */

/* WARNING: Instruction at (ram,0x0c367926) overlaps instruction at (ram,0x0c367924)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void A0000006320101053610004846464549(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_r5;
  int unaff_r7;
  undefined4 *in_r12;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 uStack00000000;
  
  do {
    coprocessor_function2(6,7,4,in_cr4,in_cr5,in_cr4);
    uStack00000000 = *in_r12;
    func_0x0c130d74(4,uRam0c36796c,_DAT_0c36795c,_DAT_0c367968);
    while( true ) {
      do {
        while( true ) {
          while( true ) {
            iVar2 = func_0x0c12b024(unaff_r7 + 3,1);
            if (iVar2 != 1) {
              iVar2 = func_0x0c12ba5c();
              if (iVar2 == 0) {
                puVar3 = (undefined4 *)func_0x0c124610();
                func_0x0c130d74(4,uRam0c367960,_DAT_0c36795c,*puVar3);
              }
              else {
                func_0x0c130d74(6,uRam0c367970,_DAT_0c36795c);
              }
              func_0x0c12aef4();
              func_0x0c130d74(6,uRam0c367964,_DAT_0c36795c,*(undefined4 *)(unaff_r5 + 4));
              return;
            }
            cVar1 = *(char *)(unaff_r7 + 3);
            if (cVar1 != '\x02') break;
            iVar2 = func_0x0c12b024(unaff_r7 + 4,1);
            if (iVar2 != 4) goto code_r0x0c367922;
            *(char *)(unaff_r5 + 0xc) = (char)*(undefined4 *)(unaff_r7 + 4);
          }
          if (cVar1 != '\x03') break;
          iVar2 = func_0x0c12b024(unaff_r7 + 4,1);
          if (iVar2 != 4) goto code_r0x0c367922;
          *(char *)(unaff_r5 + 0xd) = (char)*(undefined4 *)(unaff_r7 + 4);
        }
      } while (cVar1 != '\x01');
      iVar2 = func_0x0c12b024(unaff_r7 + 4);
      if (iVar2 != 4) break;
      *(undefined4 *)(unaff_r5 + 8) = *(undefined4 *)(unaff_r7 + 4);
    }
code_r0x0c367922:
    in_r12 = (undefined4 *)func_0x0c124610();
  } while( true );
}

