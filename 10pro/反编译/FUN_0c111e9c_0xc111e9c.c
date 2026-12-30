// FUN_0c111e9c @ 0xc111e9c  (thumb)

int FUN_0c111e9c(char *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  char *pcStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined1 uStack_24;
  
  if (param_1 == (char *)0x0) {
    iVar4 = 0xe;
    iVar1 = -0xe;
    param_1 = (char *)0x2cb88ea8;
  }
  else {
    if (param_2 != 0) {
      if (*param_1 == '\0') {
LAB_0c111f86:
        iVar4 = 2;
      }
      else {
        iStack_38 = 0;
        uStack_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        iStack_28 = 0;
        uStack_24 = 1;
        pcStack_3c = param_1;
        iVar1 = FUN_0c0fa06c(&pcStack_3c);
        iVar4 = iStack_38;
        if (iVar1 < 0) {
          if (iStack_28 != 0) {
            aod_alarm_cb();
          }
LAB_0c111f32:
          if (iVar1 == -2) goto LAB_0c111f86;
          if (iVar1 != -0x14) {
            iVar4 = -iVar1;
            goto LAB_0c111f40;
          }
        }
        else {
          if (iStack_38 != 0) {
            if ((*(ushort *)(iStack_38 + 0xe) & 0xf) == 3) {
              if ((*(int *)(iStack_38 + 0x10) == 0) ||
                 (pcVar3 = *(code **)(*(int *)(iStack_38 + 0x10) + 0x68), pcVar3 == (code *)0x0)) {
                FUN_0c0fa7e4(iStack_38);
                if (iStack_28 != 0) {
                  aod_alarm_cb();
                }
                iVar4 = 0x26;
                iVar1 = -0x26;
                goto LAB_0c111f40;
              }
              iVar1 = (*pcVar3)(iStack_38,uStack_2c,param_2);
            }
            else {
              iVar1 = FUN_0c111be4(iStack_38,param_2,1);
            }
            FUN_0c0fa7e4(iVar4);
            if (iStack_28 != 0) {
              aod_alarm_cb();
            }
            if (-1 < iVar1) {
              return iVar1;
            }
            goto LAB_0c111f32;
          }
          FUN_0c124180(0x2cb27228,0x6b,0);
        }
        iVar4 = 0x14;
      }
      goto LAB_0c111f50;
    }
    iVar4 = 0xe;
    iVar1 = -0xe;
  }
LAB_0c111f40:
  FUN_0c130d20(3,0x2cb27248,0x2ccbfe24,iVar1,param_1,param_2);
LAB_0c111f50:
  piVar2 = (int *)FUN_0c1245bc();
  *piVar2 = iVar4;
  return -1;
}


