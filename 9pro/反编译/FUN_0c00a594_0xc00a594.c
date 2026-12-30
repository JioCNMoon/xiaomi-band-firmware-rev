// FUN_0c00a594 @ 0xc00a594  (thumb)

void FUN_0c00a594(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  ushort uStack_14;
  ushort auStack_12 [3];
  
  LD2OS_writeFile();
  uVar2 = 0x20080d70;
  if (param_1 == 0) {
    uVar2 = 0x20080d9f;
  }
  BreamLtoData_Init(0x4041,0x20080d79,uVar2);
  iVar1 = FUN_0c009b3e();
  if (iVar1 == 0) {
    BreamLtoData_Init(0x4040,0x20080d86);
    param_1 = 0;
  }
  FUN_0c0072f0(0);
  FUN_0c004dcc(3);
  uRam20082c88 = uRam20082c88 | 0x4000;
  FUN_0c006454(0x3003,auStack_12);
  auStack_12[0] = auStack_12[0] | 0xeff;
  FUN_0c006504(0x3003);
  w11xx_check_dataready(200);
  auStack_12[0] = auStack_12[0] | 0x100;
  FUN_0c006504(0x3003);
  BreamNvmemData_Init(6,0xc);
  BreamHandler_Uninit(6,1,1,1,1);
  w11xx_check_dataready(0x708);
  gnss_activate(2,6);
  BreamHandler_Uninit(2,1,1,0,0);
  w11xx_check_dataready(0x708);
  FUN_0c006454(0x3135,auStack_12);
  auStack_12[0] = auStack_12[0] & 0xfffe | 2;
  FUN_0c006504(0x3135);
  FUN_0c009434(1);
  FUN_0c00b4d0(0x10);
  FUN_0c006454(0x3129,&uStack_14);
  uStack_14 = uStack_14 & 0xfffe;
  FUN_0c006504(0x3129);
  FUN_0c006454(0x312a,&uStack_14);
  uStack_14 = uStack_14 & 0xf000 | 0xe8e;
  FUN_0c006504(0x312a);
  w11xx_check_dataready(1000);
  FUN_0c006454(0x30d2,&uStack_14);
  uStack_14 = uStack_14 & 0xfffd;
  FUN_0c006504(0x30d2);
  FUN_0c006454(0x3044,auStack_12);
  auStack_12[0] = auStack_12[0] & 0xff3f;
  FUN_0c006504(0x3044);
  FUN_0c00b4d0(0x10);
  FUN_0c006504(0x3000,0xcafe);
  FUN_0c006504(0x3000,0x5fee);
  FUN_0c00b4d0(9);
  auStack_12[0] = auStack_12[0] & 0xff3f | 0x80;
  FUN_0c006504(0x3044);
  FUN_0c00b4d0(0x10);
  FUN_0c006454(0x3005,&uStack_14);
  uStack_14 = uStack_14 | 0x100;
  FUN_0c006504(0x3005);
  gps_nmea_log_();
  if (param_1 != 0) {
    LD2OS_closeFile();
    if (bRam20082bb4 != 0) {
      if ((int)((uint)bRam20082bb4 << 0x1f) < 0) {
        LD2OS_creatDir(1);
      }
      if ((int)((uint)bRam20082bb4 << 0x1e) < 0) {
        LD2OS_creatDir(2);
      }
      if ((int)((uint)bRam20082bb4 << 0x1d) < 0) {
        LD2OS_creatDir(4);
      }
    }
    iVar1 = 100;
    FUN_0c006454(0x303f,&uStack_14);
    uStack_14 = (ushort)(((uint)uStack_14 << 0x11) >> 0x11);
    FUN_0c006504(0x303f);
    FUN_0c006454(0x304f,&uStack_14);
    uStack_14 = uStack_14 | 1;
    do {
      FUN_0c006504(0x304f,uStack_14);
      FUN_0c00b4d0(0x50);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    FUN_0c00b4d0(800);
    BreamLtoData_Init(0x4040,0x20080da6);
    FUN_0c00b4d0(0x50);
    FUN_0c006454(0x304f,&uStack_14);
    if ((int)((uint)uStack_14 << 0x1f) < 0) {
      BreamLtoData_Init(0x4040,0x20080dc4);
    }
    FUN_0c00a1ac();
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  FUN_0c005cc2();
  FUN_0c00b4d0(0x50);
  iVar1 = 10;
  FUN_0c005cc2();
  do {
    FUN_0c00b4d0(0x10);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_0c00a1ac();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


