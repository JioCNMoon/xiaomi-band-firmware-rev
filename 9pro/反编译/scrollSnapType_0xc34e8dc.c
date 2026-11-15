// scrollSnapType @ 0xc34e8dc  (thumb)

undefined4 scrollSnapType(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char *unaff_r4;
  char unaff_r5;
  int iVar6;
  undefined4 *unaff_r7;
  int *piVar7;
  undefined4 *unaff_r9;
  code *pcVar8;
  char *unaff_r11;
  
  do {
    iVar1 = func_0x0c086c9c();
    unaff_r4[iVar1] = unaff_r5;
    if (-1 < iVar1) {
      if (*unaff_r4 == '!') {
        func_0x0c084dac(unaff_r4 + 1);
      }
      else {
        iVar6 = 0;
        if (unaff_r4[iVar1 + -1] == '\n') {
          unaff_r4[iVar1 + -1] = unaff_r5;
        }
        unaff_r7[3] = 0;
        piVar7 = unaff_r7 + 4;
        while (iVar1 = func_0x0c066952(), iVar1 != 0) {
          *piVar7 = iVar1;
          iVar6 = iVar6 + 1;
          piVar7 = piVar7 + 1;
        }
        if (iVar6 != 0) {
          uVar5 = *unaff_r9;
          puVar4 = (undefined4 *)0x2c709770;
          iVar1 = 0;
          do {
            uVar2 = *puVar4;
            *unaff_r7 = uVar5;
            unaff_r7[1] = puVar4;
            iVar3 = func_0x0c434c78(uVar2,unaff_r7[4]);
            uVar5 = *unaff_r7;
            if ((iVar3 == 0) && (pcVar8 = *(code **)(unaff_r7[1] + 4), pcVar8 != (code *)0x0)) {
              iVar1 = (*pcVar8)(uVar5,iVar6,unaff_r7 + 4);
              if ((pcVar8 == (code *)&UNK_0c3ca2e5) || (iVar1 == -2)) {
                func_0x0c070790();
                return 0;
              }
              goto LAB_0c34e86c;
            }
            iVar1 = iVar1 + 1;
            puVar4 = (undefined4 *)(unaff_r7[1] + 0xc);
          } while (iVar1 != 0xb);
          func_0x0c06a09c(0x2c7035cd,unaff_r7[4]);
          fontStyle();
        }
      }
    }
LAB_0c34e86c:
    while (*unaff_r11 != '\0') {
      func_0x0c06e7ec(10000);
    }
    func_0x0c06a09c(0x2c706bea);
    iVar1 = func_0x0c06f4ac();
    func_0x0c06a2d0(iVar1 + 0x138);
    func_0x0c4349c0(unaff_r7 + 4,0,0x28);
    func_0x0c06f4ac();
    func_0x0c06f4ac();
    unaff_r5 = '\0';
  } while( true );
}


