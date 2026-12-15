// FUN_0ca4f288 @ 0xca4f288  (thumb)

int FUN_0ca4f288(char *param_1,int param_2,char *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  char cVar7;
  char *pcVar8;
  int iVar9;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  FUN_0ca52dec();
  cVar7 = *param_3;
  iVar9 = param_2;
  if (cVar7 == '\0') {
LAB_0ca4f43c:
    if (0 < iVar9) {
      *param_1 = '\0';
      return param_2 - iVar9;
    }
  }
  else {
    pcVar8 = param_1;
    if (0 < param_2) {
      do {
        param_3 = param_3 + 1;
        pcVar6 = param_3;
        if (cVar7 != '%') {
          *pcVar8 = cVar7;
          iVar9 = iVar9 + -1;
          param_1 = pcVar8 + 1;
          goto FUN_0ca4f2ba;
        }
FUN_0ca4f2d2:
        param_3 = pcVar6 + 1;
        cVar7 = *pcVar6;
        param_1 = pcVar8;
        pcVar6 = param_3;
        switch(cVar7) {
        case '%':
          iVar9 = iVar9 + -1;
          param_1 = pcVar8 + 1;
          *pcVar8 = '%';
          break;
        case 'A':
          iVar1 = param_4[6];
          if (iVar1 < 7) {
            iVar2 = 0x2ce27e58;
code_r0x0ca4f510:
            iVar1 = FUN_0ca46938(pcVar8,iVar9,0x2cbe8de4,*(undefined4 *)(iVar2 + iVar1 * 4));
            iVar9 = iVar9 - iVar1;
            param_1 = pcVar8 + iVar1;
          }
          break;
        case 'B':
          iVar1 = param_4[4];
          if (iVar1 < 0xc) {
            iVar2 = 0x2ce27df8;
            goto code_r0x0ca4f510;
          }
          break;
        case 'C':
          iVar1 = (param_4[5] + 0x76c) / 100;
          goto code_r0x0ca4f4d6;
        case 'D':
        case 'x':
          iVar1 = FUN_0ca46938(pcVar8,iVar9,0x2ccfd654,param_4[4] + 1,param_4[3],
                               (param_4[5] + 0x76c) % 100);
          iVar9 = iVar9 - iVar1;
          param_1 = pcVar8 + iVar1;
          break;
        case 'E':
        case 'O':
          goto FUN_0ca4f2d2;
        case 'F':
          iVar1 = FUN_0ca46938(pcVar8,iVar9,0x2ccfd668,param_4[5] + 0x76c,param_4[4] + 1,param_4[3])
          ;
          iVar9 = iVar9 - iVar1;
          param_1 = pcVar8 + iVar1;
          break;
        case 'G':
          iVar2 = FUN_0ca4f164(param_4);
          iVar4 = param_4[5];
          iVar1 = iVar4 + 0x76c;
          if (param_4[7] < 3) {
            if (iVar2 != 1) {
              iVar1 = iVar4 + 0x76b;
            }
          }
          else if ((0x168 < param_4[7]) && (iVar2 == 1)) {
            iVar1 = iVar4 + 0x76d;
          }
          goto code_r0x0ca4f674;
        case 'H':
          iVar1 = param_4[2];
          goto code_r0x0ca4f4d6;
        case 'I':
          iVar1 = param_4[2] % 0xc;
          if (iVar1 == 0) {
            iVar1 = 0xc;
          }
          goto code_r0x0ca4f4d6;
        case 'M':
          iVar1 = param_4[1];
          goto code_r0x0ca4f4d6;
        case 'P':
          iVar1 = param_4[2];
          uVar5 = 0x2cbf7308;
          uVar3 = 0x2ccf48ac;
          goto code_r0x0ca4f654;
        case 'R':
          iVar1 = FUN_0ca46938(pcVar8,iVar9,0x2cc651a8,param_4[2],param_4[1]);
          iVar9 = iVar9 - iVar1;
          param_1 = pcVar8 + iVar1;
          break;
        case 'S':
          iVar1 = *param_4;
          goto code_r0x0ca4f4d6;
        case 'T':
        case 'X':
          iVar1 = FUN_0ca46938(pcVar8,iVar9,0x2cbef4ac,param_4[2],param_4[1],*param_4);
          iVar9 = iVar9 - iVar1;
          param_1 = pcVar8 + iVar1;
          break;
        case 'U':
          iVar1 = ((param_4[7] + 7) - param_4[6]) / 7;
          goto code_r0x0ca4f4d6;
        case 'V':
          iVar1 = FUN_0ca4f164(param_4);
          uVar5 = 0x2cce1420;
code_r0x0ca4f864:
          iVar1 = FUN_0ca46938(pcVar8,iVar9,uVar5,iVar1);
          iVar9 = iVar9 - iVar1;
          param_1 = pcVar8 + iVar1;
          break;
        case 'W':
          iVar1 = ((param_4[7] + 7) - (param_4[6] + 6) % 7) / 7;
          goto code_r0x0ca4f4d6;
        case 'Y':
          iVar1 = param_4[5] + 0x76c;
code_r0x0ca4f674:
          iVar1 = FUN_0ca46938(pcVar8,iVar9,0x2cbe278c,iVar1);
          iVar9 = iVar9 - iVar1;
          param_1 = pcVar8 + iVar1;
          break;
        case 'Z':
          if ((((char *)param_4[10] != (char *)0x0) && (*(char *)param_4[10] != '\0')) ||
             (((uint)param_4[8] < 2 &&
              ((pcVar6 = *(char **)(param_4[8] * 4 + 0x200ee710), pcVar6 != (char *)0x0 &&
               (*pcVar6 != '\0')))))) {
            iVar1 = FUN_0ca46938(pcVar8,iVar9,0x2cbe8de4);
            iVar9 = iVar9 - iVar1;
            param_1 = pcVar8 + iVar1;
          }
          break;
        case 'a':
          iVar1 = param_4[6];
          if (iVar1 < 7) {
            iVar2 = 0x2ce27e74;
            goto code_r0x0ca4f510;
          }
          break;
        case 'b':
        case 'h':
          iVar1 = param_4[4];
          if (iVar1 < 0xc) {
            iVar2 = 0x2ce27e28;
            goto code_r0x0ca4f510;
          }
          break;
        case 'c':
          if ((param_4[6] < 7) && (param_4[4] < 0xc)) {
            iVar1 = FUN_0ca46938(pcVar8,iVar9,0x2ccfd634,
                                 *(undefined4 *)(param_4[6] * 4 + 0x2ce27e74),
                                 *(undefined4 *)(param_4[4] * 4 + 0x2ce27e28),param_4[3],param_4[2],
                                 param_4[1],*param_4,param_4[5] + 0x76c);
            iVar9 = iVar9 - iVar1;
            param_1 = pcVar8 + iVar1;
          }
          break;
        case 'd':
          iVar1 = param_4[3];
          goto code_r0x0ca4f4d6;
        case 'e':
          iVar1 = param_4[3];
          goto code_r0x0ca4f878;
        case 'g':
          iVar2 = FUN_0ca4f164(param_4);
          iVar4 = param_4[5];
          iVar1 = iVar4 + 0x76c;
          if (param_4[7] < 3) {
            if (iVar2 != 1) {
              iVar1 = iVar4 + 0x76b;
            }
          }
          else if ((0x168 < param_4[7]) && (iVar2 == 1)) {
            iVar1 = iVar4 + 0x76d;
          }
          goto code_r0x0ca4f82a;
        case 'j':
          iVar1 = param_4[4];
          if (iVar1 < 0xc) {
            iVar2 = FUN_0ca4f9c0(param_4[5]);
            if (iVar2 != 0) {
              iVar2 = 1;
            }
            iVar1 = FUN_0ca4f95c(iVar1,iVar2);
            uVar5 = 0x2cbe963c;
            iVar1 = param_4[3] + iVar1;
            goto code_r0x0ca4f864;
          }
          break;
        case 'k':
          iVar1 = param_4[2];
          goto code_r0x0ca4f878;
        case 'l':
          iVar1 = param_4[2] % 0xc;
          if (iVar1 == 0) {
            iVar1 = 0xc;
          }
code_r0x0ca4f878:
          iVar1 = FUN_0ca46938(pcVar8,iVar9,0x2ccfd664,iVar1);
          iVar9 = iVar9 - iVar1;
          param_1 = pcVar8 + iVar1;
          break;
        case 'm':
          iVar1 = param_4[4] + 1;
          goto code_r0x0ca4f4d6;
        case 'n':
          iVar9 = iVar9 + -1;
          *pcVar8 = '\n';
          param_1 = pcVar8 + 1;
          break;
        case 'p':
          iVar1 = param_4[2];
          uVar5 = 0x2cc54b48;
          uVar3 = 0x2cc4919c;
code_r0x0ca4f654:
          if (0xb < iVar1) {
            uVar5 = uVar3;
          }
          FUN_0ca46938(pcVar8,iVar9,0x2cbe8de4,uVar5);
          iVar9 = iVar9 + -2;
          param_1 = pcVar8 + 2;
          break;
        case 'r':
          uVar5 = 0x2cc54b48;
          if (0xb < param_4[2]) {
            uVar5 = 0x2cc4919c;
          }
          iVar1 = param_4[2] % 0xc;
          if (iVar1 == 0) {
            iVar1 = 0xc;
          }
          iVar1 = FUN_0ca46938(pcVar8,iVar9,0x2ccfd678,iVar1,param_4[1],*param_4,uVar5);
          iVar9 = iVar9 - iVar1;
          param_1 = pcVar8 + iVar1;
          break;
        case 's':
          iStack_4c = *param_4;
          iStack_48 = param_4[1];
          iStack_44 = param_4[2];
          iStack_40 = param_4[3];
          iStack_3c = param_4[4];
          iStack_38 = param_4[5];
          iStack_34 = param_4[6];
          iStack_30 = param_4[7];
          iStack_2c = param_4[8];
          iStack_28 = param_4[9];
          iStack_24 = param_4[10];
          FUN_0ca532a0(&iStack_4c);
          iVar1 = FUN_0ca46938(pcVar8,iVar9,0x2ccfd68c);
          iVar9 = iVar9 - iVar1;
          param_1 = pcVar8 + iVar1;
          break;
        case 't':
          iVar9 = iVar9 + -1;
          *pcVar8 = '\t';
          param_1 = pcVar8 + 1;
          break;
        case 'u':
          iVar1 = param_4[6];
          if (iVar1 == 0) {
            iVar1 = 7;
          }
          goto code_r0x0ca4f5d0;
        case 'w':
          iVar1 = param_4[6];
code_r0x0ca4f5d0:
          iVar1 = FUN_0ca46938(pcVar8,iVar9,0x2cc8e008,iVar1);
          iVar9 = iVar9 - iVar1;
          param_1 = pcVar8 + iVar1;
          break;
        case 'y':
          iVar1 = param_4[5];
code_r0x0ca4f82a:
          iVar1 = iVar1 % 100;
code_r0x0ca4f4d6:
          iVar1 = FUN_0ca46938(pcVar8,iVar9,0x2cce1420,iVar1);
          iVar9 = iVar9 - iVar1;
          param_1 = pcVar8 + iVar1;
          break;
        case 'z':
          if (-1 < param_4[8]) {
            iVar1 = FUN_0ca46938(pcVar8,iVar9,0x2ccfd690,
                                 (param_4[9] / 0xe10) * 100 + (param_4[9] % 0xe10) / 0x3c);
            iVar9 = iVar9 - iVar1;
            param_1 = pcVar8 + iVar1;
          }
        }
FUN_0ca4f2ba:
        cVar7 = *param_3;
        if (cVar7 == '\0') goto LAB_0ca4f43c;
        pcVar8 = param_1;
      } while (0 < iVar9);
    }
  }
  return 0;
}


