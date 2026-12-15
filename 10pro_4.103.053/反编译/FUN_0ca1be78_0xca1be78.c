// FUN_0ca1be78 @ 0xca1be78  (thumb)

int FUN_0ca1be78(int param_1,int param_2,uint param_3,uint param_4,int param_5,undefined4 param_6,
                undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int *piStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  piStack_5c = (int *)0x0;
  if (param_5 == -1) {
    uStack_58 = 0;
    uStack_48 = param_7;
    uStack_44 = param_8;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    iStack_54 = param_1;
    iStack_50 = param_2;
    uStack_40 = param_3;
    uStack_3c = param_4;
    if (((param_4 & 3) != 3) && ((param_4 & 3) != 0)) {
LAB_0ca1bed2:
      piVar2 = piStack_5c;
      uStack_44 = param_8;
      uStack_48 = param_7;
      uStack_30 = 0;
      uStack_34 = 0;
      uStack_38 = 0;
      uStack_58 = 0;
      if ((param_4 & 0x44) != 0) {
        iStack_54 = param_1;
        iStack_50 = param_2;
        uStack_40 = param_3;
        uStack_3c = param_4;
        FUN_0ca4ef40(0xa03,0,0x2ccf89f4,0x2ce26804,param_3,param_4);
        if (piStack_5c != (int *)0x0) {
          FUN_0ca0f3b8();
        }
        iVar1 = 0x26;
        goto LAB_0ca1bf22;
      }
      if (param_2 != 0) {
        if ((int)(param_4 << 0x1b) < 0) {
          iStack_54 = param_1;
          iStack_50 = param_2;
          uStack_40 = param_3;
          uStack_3c = param_4;
          iVar1 = FUN_0ca1c4a4(&uStack_58);
          if (iVar1 == 0) {
            if ((param_4 & 0x4000000) != 0) goto LAB_0ca1bf76;
            if (iStack_54 != 0) {
              func_0x0cbbb510(iStack_54,0,iStack_50);
              goto LAB_0ca1bf76;
            }
            FUN_0ca3dfe4(0x2ccf8a50,0x81,0);
            goto LAB_0ca1bffc;
          }
joined_r0x0ca1bf18:
          if (-1 < iVar1) {
LAB_0ca1bf76:
            iVar1 = iStack_54;
            if (piStack_5c == (int *)0x0) {
              return iStack_54;
            }
            FUN_0ca0f3b8();
            return iVar1;
          }
          iVar1 = -iVar1;
          if (piStack_5c != (int *)0x0) {
            FUN_0ca0f3b8();
          }
        }
        else {
          if (piStack_5c == (int *)0x0) {
            iVar1 = 9;
            iStack_54 = param_1;
            iStack_50 = param_2;
            uStack_40 = param_3;
            uStack_3c = param_4;
            goto LAB_0ca1bf22;
          }
          if ((((int)(param_4 << 0x1f) < 0) && (-1 < *piStack_5c << 0x1e)) && ((param_3 & 2) != 0))
          {
            iStack_54 = param_1;
            iStack_50 = param_2;
            uStack_40 = param_3;
            uStack_3c = param_4;
            FUN_0ca4ef40(0xa03,0,0x2ccf8a70,0x2ce26804,param_3,param_4);
          }
          else {
            if (*piStack_5c << 0x1f < 0) {
              iStack_54 = param_1;
              iStack_50 = param_2;
              uStack_40 = param_3;
              uStack_3c = param_4;
              if (((piStack_5c[4] == 0) ||
                  (pcVar3 = *(code **)(*(int *)(piStack_5c[4] + 0x14) + 0x28), pcVar3 == (code *)0x0
                  )) || (iVar1 = (*pcVar3)(piStack_5c,&uStack_58), iVar1 == -0x19)) {
                iVar1 = FUN_0ca1c304(piVar2,&uStack_58,0);
              }
              goto joined_r0x0ca1bf18;
            }
            iStack_54 = param_1;
            iStack_50 = param_2;
            uStack_40 = param_3;
            uStack_3c = param_4;
            FUN_0ca4ef40(0xa03,0,0x2ccf8ac4,0x2ce26804);
          }
          if (piStack_5c != (int *)0x0) {
            FUN_0ca0f3b8();
          }
          iVar1 = 0xd;
        }
        goto LAB_0ca1bf22;
      }
      iStack_54 = param_1;
      iStack_50 = param_2;
      uStack_40 = param_3;
      uStack_3c = param_4;
      FUN_0ca4ef40(0xa03,0,0x2ccf8a28,0x2ce26804,0);
      if (piStack_5c != (int *)0x0) {
        FUN_0ca0f3b8();
      }
    }
  }
  else {
    iVar1 = FUN_0ca0f2e0(param_5,&piStack_5c,0);
    if (iVar1 < 0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf8b00,0x2ce267fc,param_5);
      iVar1 = -iVar1;
      goto LAB_0ca1bf22;
    }
    uStack_48 = param_7;
    uStack_44 = param_8;
    uStack_58 = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    piVar2 = piStack_5c;
    iStack_54 = param_1;
    iStack_50 = param_2;
    uStack_40 = param_3;
    uStack_3c = param_4;
    if (((param_4 & 3) != 3) && ((param_4 & 3) != 0)) goto LAB_0ca1bed2;
LAB_0ca1bffc:
    if (piVar2 != (int *)0x0) {
      FUN_0ca0f3b8(piVar2);
    }
  }
  iVar1 = 0x16;
LAB_0ca1bf22:
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = iVar1;
  return -1;
}


