// FUN_0c5f3010 @ 0xc5f3010  (thumb)

undefined4 FUN_0c5f3010(undefined4 *param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 == (int *)0x0) {
      if ((param_3 == 0) && (param_4 != 0)) goto LAB_0c5f308c;
    }
    else if (param_4 != 0) {
      if (param_3 != 0) {
        piVar6 = param_2;
        for (iVar4 = param_3 + -2; iVar4 != -1; iVar4 = iVar4 + -1) {
          iVar5 = 0;
          iVar1 = *piVar6;
          piVar3 = piVar6;
          while (iVar1 != 0) {
            while (piVar3[9] != 0) {
              iVar1 = func_0x0c597140();
              if (iVar1 == 0) {
                iVar1 = piVar6[1];
                iVar2 = piVar3[10];
                if (iVar1 == 0) {
                  iVar1 = 0x2ccef414;
                }
                if (iVar2 == 0) {
                  iVar2 = 0x2ccef414;
                }
                iVar1 = func_0x0c597140(iVar1,iVar2);
                if ((iVar1 == 0) && (piVar6[2] == piVar3[0xb])) {
                  return 0xfffffffa;
                }
              }
              if (iVar5 == iVar4) goto LAB_0c5f3082;
              iVar1 = *piVar6;
              iVar5 = iVar5 + 1;
              piVar3 = piVar3 + 9;
              if (iVar1 == 0) goto LAB_0c5f3082;
            }
            if (iVar5 == iVar4) break;
            iVar5 = iVar5 + 1;
            piVar3 = piVar3 + 9;
          }
LAB_0c5f3082:
          piVar6 = piVar6 + 9;
        }
      }
LAB_0c5f308c:
      *param_1 = param_2;
      param_1[1] = param_3;
      param_1[2] = param_4;
      param_1[3] = param_5;
      return 0;
    }
  }
  return 0xfffffffa;
}


