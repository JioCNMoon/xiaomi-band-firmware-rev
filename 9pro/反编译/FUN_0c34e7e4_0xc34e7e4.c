//  @ 0xc34e7e4  (thumb)

undefined4 FUN_0c34e7e4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int *piVar8;
  code *pcVar9;
  undefined4 uStack_54;
  int aiStack_50 [11];
  
LAB_0c34e800:
  do {
    iVar2 = func_0x0c45eba4(param_1,param_2,0x2c706be2,0x200ad868,0,1);
    if (iVar2 == -1) {
      iRam200d5754 = func_0x0c33995c();
      (**(code **)(iRam200d5754 + 4))(0x200d5758,0x200ad8b8);
      if ((cRam200d5750 != '\0') &&
         ((**(code **)(iRam200d5754 + 8))(uRam200d5758), iRam200d5624 == 0)) {
        FUN_0c3499e8();
      }
      uRam200d55ec = 0x200a14d0;
      (*pcRam200a14d4)(uRam200d5758,0x200d55e4,0x200ad7f4);
      pcVar3 = (char *)func_0x0c071170(0x100);
      if (pcVar3 == (char *)0x0) {
        return 0xfffffff4;
      }
LAB_0c34e86c:
      do {
        do {
          while( true ) {
            do {
              while (cRam200d5750 != '\0') {
                func_0x0c06e7ec(10000);
              }
              func_0x0c06a09c(0x2c706bea);
              iVar2 = func_0x0c06f4ac();
              func_0x0c06a2d0(iVar2 + 0x138);
              func_0x0c4349c0(aiStack_50,0,0x28);
              iVar2 = func_0x0c06f4ac();
              iVar4 = func_0x0c06f4ac();
              iVar2 = func_0x0c086c9c(pcVar3,0x100,iVar2 + 0xc4,iVar4 + 0x138);
              pcVar3[iVar2] = '\0';
            } while (iVar2 < 0);
            if (*pcVar3 != '!') break;
            func_0x0c084dac(pcVar3 + 1);
          }
          iVar4 = 0;
          if (pcVar3[iVar2 + -1] == '\n') {
            pcVar3[iVar2 + -1] = '\0';
          }
          uStack_54 = 0;
          pcVar6 = pcVar3;
          piVar8 = aiStack_50;
          while (iVar2 = func_0x0c066952(pcVar6,0x2c6ba5dc,&uStack_54), uVar1 = uRam200d5758,
                iVar2 != 0) {
            *piVar8 = iVar2;
            iVar4 = iVar4 + 1;
            pcVar6 = (char *)0x0;
            piVar8 = piVar8 + 1;
          }
        } while (iVar4 == 0);
        puVar7 = (undefined4 *)0x2c709770;
        iVar2 = 0;
        do {
          iVar5 = func_0x0c434c78(*puVar7,aiStack_50[0]);
          if ((iVar5 == 0) && (pcVar9 = (code *)puVar7[1], pcVar9 != (code *)0x0)) {
            iVar2 = (*pcVar9)(uVar1,iVar4,aiStack_50);
            if ((pcVar9 == (code *)&UNK_0c3ca2e5) || (iVar2 == -2)) {
              func_0x0c070790(pcVar3);
              return 0;
            }
            goto LAB_0c34e86c;
          }
          iVar2 = iVar2 + 1;
          puVar7 = puVar7 + 3;
        } while (iVar2 != 0xb);
        func_0x0c06a09c(0x2c7035cd,aiStack_50[0]);
        fontStyle();
      } while( true );
    }
    if (iVar2 == 100) {
      cRam200d5750 = '\x01';
      goto LAB_0c34e800;
    }
    if (99 < iVar2) {
      if (iVar2 == 0x73) goto LAB_0c34e894;
      if (iVar2 == 0x76) goto LAB_0c34e89a;
      if (iVar2 == 0x68) {
        fontStyle();
LAB_0c34e894:
        do {
          func_0x0c06a344(0);
LAB_0c34e89a:
          func_0x0c06a09c(0x2c706bd2);
        } while( true );
      }
    }
  } while( true );
}


