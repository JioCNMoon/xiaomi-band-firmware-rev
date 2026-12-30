// FUN_0c10ba40 @ 0xc10ba40  (thumb)

int FUN_0c10ba40(int param_1,char *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_r6;
  int unaff_r8;
  int *unaff_r9;
  int *piVar4;
  int iStack_24;
  
  if (((param_1 == 0) || (param_2 == (char *)0x0)) || (unaff_r6 = param_3, param_3 == (int *)0x0)) {
    FUN_0c124180(0x2cb26e4c,0x7d4,0);
LAB_0c10bae0:
    FUN_0c10b79c();
    iVar2 = -0x14;
LAB_0c10bac0:
    FUN_0c126ba0(unaff_r9);
    *unaff_r6 = unaff_r8;
  }
  else {
    piVar4 = *(int **)(param_1 + 0x18);
    if ((piVar4 == (int *)0x0) || (*piVar4 == 0)) {
      FUN_0c124180(0x2cb26e4c,0x7d9,0);
    }
    else {
      unaff_r8 = screen_init(0x10);
      if (unaff_r8 != 0) {
        unaff_r9 = piVar4 + 2;
        iVar2 = FUN_0c126a80(unaff_r9);
        if (iVar2 < 0) {
          aod_alarm_cb(unaff_r8);
          return iVar2;
        }
        cVar1 = *param_2;
        while (cVar1 == '/') {
          param_2 = param_2 + 1;
          cVar1 = *param_2;
        }
        uVar3 = func_0x0c4c85b0(param_2);
        iVar2 = FUN_0c10b4a4(piVar4,param_2,uVar3,&iStack_24,0);
        if (-1 < iVar2) {
          if (*(char *)(iStack_24 + 0x18) != '\0') goto LAB_0c10bae0;
          *(int *)(unaff_r8 + 8) = iStack_24;
          *(uint *)(unaff_r8 + 0xc) = (uint)*(ushort *)(iStack_24 + 0x20);
          FUN_0c126ba0();
        }
        goto LAB_0c10bac0;
      }
    }
    iVar2 = -0xc;
  }
  return iVar2;
}


