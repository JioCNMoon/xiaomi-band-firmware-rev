// FUN_0c0e306c @ 0xc0e306c  (thumb)

int FUN_0c0e306c(uint param_1,int param_2,int param_3,int param_4,byte param_5)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_30 [16];
  
  if ((((param_1 < 0x100) && (param_2 != 0)) && (param_3 != 0)) && (param_4 != 0)) {
    piVar1 = (int *)screen_init(0xc);
    if (piVar1 == (int *)0x0) {
      iVar2 = -0xc;
    }
    else {
      *piVar1 = param_3;
      *(short *)(piVar1 + 1) = (short)param_4;
      piVar1[2] = param_2;
      *(byte *)((int)piVar1 + 7) = param_5 & 3;
      FUN_0c12a8bc(auStack_30,0x10,0x2cb24348,param_1);
      iVar2 = FUN_0c0f0048(auStack_30,0x2ccbe3cc,0,piVar1);
      if (iVar2 < 0) {
        FUN_0c130d20(3,0x2cb24354,0x2ccbe3b8,-iVar2);
        aod_alarm_cb(piVar1);
        return iVar2;
      }
    }
  }
  else {
    iVar2 = -0x16;
  }
  return iVar2;
}


