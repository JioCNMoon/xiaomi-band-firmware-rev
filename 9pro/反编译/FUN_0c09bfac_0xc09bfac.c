//  @ 0xc09bfac  (thumb)

undefined4 FUN_0c09bfac(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  do {
    iVar1 = param_1[0xc];
    if (iVar1 == 1) {
      iVar1 = FUN_0c09be40(param_1,param_1[10],param_1[7] << 1,param_1,param_4);
      if (iVar1 != -1) {
        param_1[1] = param_1[10];
        return 0;
      }
      return 0xffffffff;
    }
    if (iVar1 == 2) {
      param_1[0x1f] = param_1[7] << 1;
      param_1[0x1e] = param_1[10];
      iVar1 = FUN_0c09bf04(param_1);
      if (iVar1 == -1) {
        return 0xffffffff;
      }
    }
    else if (iVar1 == 0) {
      if (param_1[7] == 0) {
        iVar1 = func_0x0c071170(param_1[8]);
        param_1[9] = iVar1;
        iVar1 = func_0x0c071170(param_1[8] << 1);
        param_1[10] = iVar1;
        if ((param_1[9] == 0) || (iVar1 == 0)) {
          func_0x0c070790();
          func_0x0c070790(param_1[9]);
LAB_0c09bff2:
          FUN_0c099744(param_1,0xfffffffc,0x2c67df9c);
          return 0xffffffff;
        }
        param_1[0x23] = 0;
        param_1[0x24] = 0;
        param_1[0x1b] = 0;
        param_1[0x1c] = 0;
        param_1[7] = param_1[8];
        param_1[0x25] = 0;
        iVar1 = func_0x0c4513e4(param_1 + 0x1b,0x1f);
        if (iVar1 != 0) {
          func_0x0c070790(param_1[10]);
          func_0x0c070790(param_1[9]);
          param_1[7] = 0;
          goto LAB_0c09bff2;
        }
      }
      if ((uint)param_1[0x1c] < 2) {
        iVar1 = FUN_0c09bea2(param_1);
        if (iVar1 == -1) {
          return 0xffffffff;
        }
        if (param_1[0x1c] != 0) goto LAB_0c09c036;
LAB_0c09c058:
        if (param_1[0xc] == 0) {
          return 0;
        }
      }
      else {
LAB_0c09c036:
        if ((((uint)param_1[0x1c] < 2) || (*(char *)param_1[0x1b] != '\x1f')) ||
           (((char *)param_1[0x1b])[1] != -0x75)) {
          if (param_1[0xb] == 0) {
            param_1[0x1c] = 0;
            param_1[0x10] = 1;
            *param_1 = 0;
            goto LAB_0c09c058;
          }
          param_1[1] = param_1[10];
          if (param_1[0x1c] != 0) {
            func_0x0c4349f0(param_1[10],param_1[0x1b]);
            iVar1 = param_1[0x1c];
            param_1[0x1c] = 0;
            *param_1 = iVar1;
          }
          param_1[0xb] = 1;
          param_1[0xc] = 1;
        }
        else {
          FUN_0c099ee2(param_1 + 0x1b);
          param_1[0xb] = 0;
          param_1[0xc] = 2;
        }
      }
    }
    if (*param_1 != 0) {
      return 0;
    }
    if ((param_1[0x10] != 0) && (param_1[0x1c] == 0)) {
      return 0;
    }
  } while( true );
}


