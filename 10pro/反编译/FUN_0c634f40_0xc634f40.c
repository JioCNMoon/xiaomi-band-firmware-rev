// FUN_0c634f40 @ 0xc634f40  (thumb)

undefined4
FUN_0c634f40(int *param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  
  *param_6 = -0x16;
  iVar1 = *param_1;
  if (param_5 < iVar1) {
    return 0xffffffc3;
  }
  iVar2 = param_1[1];
  if (iVar1 == 0 && iVar2 == 0) {
    return 0xffffffc3;
  }
  if (iVar1 < iVar2) {
    if (iVar2 < param_5) goto LAB_0c634fa4;
  }
  else if (iVar1 != param_5) {
LAB_0c634fa4:
    iVar2 = param_1[3];
    iVar1 = param_1[4];
    if ((iVar1 == 0) && (iVar2 == 0)) {
LAB_0c635022:
      iVar1 = 1;
    }
    else {
      if (iVar2 < iVar1) {
        if ((iVar2 <= param_5) && (param_5 <= iVar1)) {
LAB_0c635012:
          *param_6 = 1;
          *param_7 = param_1[5];
          if (*param_6 != -0x16) goto LAB_0c634f82;
          goto LAB_0c635022;
        }
      }
      else if ((param_5 <= iVar2) && (iVar1 <= param_5)) goto LAB_0c635012;
      iVar2 = param_1[6];
      iVar1 = param_1[7];
      if ((iVar1 == 0) && (iVar2 == 0)) {
LAB_0c63503e:
        iVar1 = 2;
      }
      else {
        if (iVar2 < iVar1) {
          if ((iVar2 <= param_5) && (param_5 <= iVar1)) {
LAB_0c63502e:
            *param_6 = 2;
            *param_7 = param_1[8];
            if (*param_6 != -0x16) goto LAB_0c634f82;
            goto LAB_0c63503e;
          }
        }
        else if ((param_5 <= iVar2) && (iVar1 <= param_5)) goto LAB_0c63502e;
        iVar2 = param_1[9];
        iVar1 = param_1[10];
        if ((iVar1 == 0) && (iVar2 == 0)) {
LAB_0c63505a:
          iVar1 = 3;
        }
        else {
          if (iVar2 < iVar1) {
            if ((iVar2 <= param_5) && (param_5 <= iVar1)) {
LAB_0c63504a:
              *param_6 = 3;
              *param_7 = param_1[0xb];
              if (*param_6 != -0x16) goto LAB_0c634f82;
              goto LAB_0c63505a;
            }
          }
          else if ((param_5 <= iVar2) && (iVar1 <= param_5)) goto LAB_0c63504a;
          iVar2 = param_1[0xc];
          iVar1 = param_1[0xd];
          if ((iVar1 == 0) && (iVar2 == 0)) {
LAB_0c635076:
            iVar1 = 4;
          }
          else {
            if (iVar2 < iVar1) {
              if ((iVar2 <= param_5) && (param_5 <= iVar1)) {
LAB_0c635066:
                *param_6 = 4;
                *param_7 = param_1[0xe];
                if (*param_6 != -0x16) goto LAB_0c634f82;
                goto LAB_0c635076;
              }
            }
            else if ((param_5 <= iVar2) && (iVar1 <= param_5)) goto LAB_0c635066;
            iVar1 = 5;
          }
        }
      }
    }
    *param_6 = iVar1 + -1;
    *param_7 = param_1[(iVar1 + -1) * 3 + 2];
    goto LAB_0c634f82;
  }
  *param_6 = 0;
  *param_7 = param_1[2];
  if (*param_6 == -0x16) {
    return 0xffffffc3;
  }
LAB_0c634f82:
  if (param_4 != -0x16) {
    iVar1 = *param_6;
    if (iVar1 == param_4 + 1) {
      if (param_1[iVar1 * 3] + param_2 <= param_5) {
        return 0;
      }
    }
    else {
      if (iVar1 != param_4 + -1) {
        return 0;
      }
      if (param_5 <= param_1[iVar1 * 3 + 1] - param_3) {
        return 0;
      }
    }
    *param_6 = param_4;
    *param_7 = param_1[param_4 * 3 + 2];
  }
  return 0;
}


