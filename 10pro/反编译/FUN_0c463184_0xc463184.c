// FUN_0c463184 @ 0xc463184  (thumb)

void FUN_0c463184(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int unaff_r5;
  int iVar3;
  int unaff_r7;
  int iVar4;
  undefined4 *puVar5;
  int unaff_r10;
  int *unaff_r11;
  
  do {
    FUN_0c130d20(param_1,param_2,param_3,param_4);
    while( true ) {
      do {
        unaff_r5 = unaff_r5 + 1;
        if (unaff_r10 == unaff_r5) {
          puVar5 = *(undefined4 **)(unaff_r7 + 4);
          aod_alarm_cb(puVar5[1]);
          puVar5[1] = 0;
          FUN_0c99fb74(*puVar5);
          aod_alarm_cb(puVar5);
          aod_alarm_cb();
          if (*(int *)(unaff_r7 + 8) != 0) {
            FUN_0c223b84(0x20110df8,&UNK_0c522135,30000,0);
            FUN_0c462214();
          }
          uRam20110ce1 = 0;
          return;
        }
        piVar1 = (int *)FUN_0c9db004(unaff_r5);
        iVar4 = *piVar1;
        iVar3 = piVar1[1];
      } while ((((-1 < iVar3) || (*(int *)piVar1[0x15] == 0)) ||
               (iVar2 = func_0x0c4c9518(*(undefined4 *)(*(int *)piVar1[0x15] + 4),
                                        *(undefined4 *)(unaff_r7 + 0xc)), iVar2 != 0)) ||
              (FUN_0c9db210(iVar4,iVar3,piVar1[2],unaff_r7 + 0x10),
              piVar1[1] != unaff_r11[1] || *piVar1 != *unaff_r11));
      if ((iRam20110cd4 == 0) || (iVar3 = func_0x0c4c86e0(iRam20110cd4,1), iVar3 == 0)) break;
      FUN_0c462f94(iVar3,unaff_r7 + 0x10);
    }
    param_1 = 3;
    param_4 = 0x2cd214f4;
    param_3 = 0x2cb9d7e0;
    param_2 = 0x2cb9c264;
  } while( true );
}


