// FUN_0cb43858 @ 0xcb43858  (thumb)

int * FUN_0cb43858(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *unaff_r6;
  int *piVar4;
  int iStack_34;
  
  iVar1 = param_1[2];
  piVar4 = (int *)0x0;
  uVar3 = 0xb22adcc1;
LAB_0cb43882:
  do {
    while (uVar2 = uVar3, uVar2 == 0x9db22d03) {
      uVar3 = 0x7898a3e0;
LAB_0cb438b6:
      unaff_r6 = (int *)0x0;
    }
    uVar3 = 0xa9531d02;
    if (uVar2 < 0x9db22d04) {
      if (uVar2 == 0x86e95207) {
        iStack_34 = FUN_0cb43308(param_1,param_2);
        uVar3 = 0x6b34e140;
        if (iStack_34 != 0) {
          uVar3 = 0xfd366371;
        }
      }
      else if (uVar2 < 0x86e95208) {
        if (uVar2 == 0x6b34e140) {
          uVar3 = 0x7898a3e0;
        }
        else if (uVar2 < 0x6b34e141) {
          if ((uVar2 != 0x33cc7ba0) && (uVar3 = uVar2, uVar2 == 0x6a16e6b9)) {
            piVar4 = unaff_r6;
            uVar3 = 0xa5f8273c;
          }
        }
        else {
          uVar3 = uVar2;
          if (uVar2 == 0x7898a3e0) {
            uVar3 = 0xac770764;
            goto LAB_0cb438b6;
          }
        }
      }
      else if (uVar2 == 0x95e626da) {
        param_1[2] = param_2;
        *param_1 = iStack_34;
        uVar3 = 0xc060538a;
      }
      else if (uVar2 == 0x99ccc2f9) {
        unaff_r6 = param_1;
        uVar3 = 0x33cc7ba0;
      }
      else {
        uVar3 = uVar2;
        if (uVar2 == 0x93666e03) {
LAB_0cb438e6:
          uVar3 = 0x6a16e6b9;
        }
      }
      goto LAB_0cb43882;
    }
    if (uVar2 == 0xb22adcc1) {
      uVar3 = 0x86e95207;
      if (param_2 <= iVar1) {
        uVar3 = 0xc060538a;
      }
    }
    else if (uVar2 < 0xb22adcc2) {
      if (uVar2 == 0xa9531d02) goto LAB_0cb438e6;
      if ((uVar2 != 0xac770764) && (uVar3 = uVar2, uVar2 == 0xa5f8273c)) {
        return piVar4;
      }
    }
    else if (uVar2 == 0xc060538a) {
      uVar3 = 0x99ccc2f9;
    }
    else if (uVar2 == 0xfd366371) {
      if (*param_1 == 0) {
        uVar3 = 0x95e626da;
      }
      else {
        uVar3 = 0xb5de75bc;
      }
    }
    else {
      uVar3 = uVar2;
      if (uVar2 == 0xb5de75bc) {
        FUN_0cb43004(param_1,1);
        uVar3 = 0x95e626da;
      }
    }
  } while( true );
}


