// FUN_0c0e10a0 @ 0xc0e10a0  (thumb)

int FUN_0c0e10a0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  code *pcVar2;
  int *unaff_r4;
  int unaff_r5;
  char acStack_98 [2];
  char cStack_96;
  int iStack_90;
  short sStack_88;
  
  if (param_1 == 0) {
    FUN_0c124180(0x2cb23e50,0x40,0);
LAB_0c0e1176:
    FUN_0c130d20(3,0x2cb23ed4,0x2ccbe110,-unaff_r5);
    unaff_r5 = -0x13;
  }
  else {
    unaff_r4 = (int *)screen_init(0x28);
    if (unaff_r4 == (int *)0x0) {
      FUN_0c130d20(3,0x2cb23e78,0x2ccbe110);
      return -0xc;
    }
    unaff_r5 = FUN_0c0f0188(param_1,param_2,unaff_r4);
    if (unaff_r5 < 0) {
      FUN_0c130d20(3,0x2cb23ea8,0x2ccbe110,param_1,-unaff_r5);
      goto LAB_0c0e113a;
    }
    iVar1 = *unaff_r4;
    if (((iVar1 == 0) || (*(int *)(iVar1 + 0x10) == 0)) ||
       (pcVar2 = *(code **)(*(int *)(iVar1 + 0x10) + 0x10), pcVar2 == (code *)0x0)) {
      FUN_0c124180(0x2cb23e50,0x54,0);
    }
    else {
      unaff_r5 = (*pcVar2)(iVar1,acStack_98);
      if (-1 < unaff_r5) {
        if (acStack_98[0] != '\0') {
          if ((param_2 != 0) ||
             ((*(int *)(*(int *)(*unaff_r4 + 0x10) + 0xc) != 0 && (cStack_96 != '\0')))) {
            cache_add_internal_no_lock(unaff_r4 + 4);
            *(char *)((int)unaff_r4 + 0x22) = (char)param_2;
            unaff_r4[2] = iStack_90;
            unaff_r4[3] = -1;
            unaff_r4[1] = (int)sStack_88;
            *param_3 = (int)unaff_r4;
            return 0;
          }
          FUN_0c130d20(3,0x2cb23ef4,0x2ccbe110);
          unaff_r5 = -0xd;
          goto LAB_0c0e113a;
        }
        goto LAB_0c0e1176;
      }
    }
    FUN_0c130d20(3,0x2cb23ed4,0x2ccbe110,-unaff_r5);
  }
LAB_0c0e113a:
  aod_alarm_cb(unaff_r4);
  return unaff_r5;
}


