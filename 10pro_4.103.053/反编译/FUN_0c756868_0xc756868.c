// FUN_0c756868 @ 0xc756868  (thumb)

void FUN_0c756868(undefined4 param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined2 uStack_64;
  undefined1 auStack_62 [30];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined2 uStack_38;
  
  if (iRam2010d5a0 != 0) {
    iVar3 = FUN_0c895cec(iRam2010d5a0);
    iVar4 = func_0x0c596998(param_1);
    if (iVar4 == 0xf) {
      func_0x0c597770();
      iVar4 = func_0x0c5969c8();
      if (iVar4 == 1) {
        FUN_0ca4ef40(6,0,0x2cc89428,0x2cc52d8c,0x2cddac2c);
        cVar1 = cRam2010d512;
        cVar2 = cRam2010d513;
        if ((iVar3 == 2) && (cRam2010d512 == '\0')) {
          cRam2010d512 = '\x01';
          cVar1 = '\x01';
          if (iRam2010d594 != 0) {
            FUN_0c87eda8();
            func_0x0c596e18(auStack_62,0,0x4a);
            uStack_64 = 0x140;
            uStack_6c = 0x2cc88768;
            uStack_68 = 0x10001;
            uStack_40 = 0x2cc88768;
            uStack_70 = 0x2cc89448;
            uStack_44 = 0x2cc89448;
            uStack_3c = 0x110001;
            uStack_38 = 0x28;
            FUN_0c87e98c(iRam2010d594,&uStack_70,2);
            FUN_0c87ec6c(iRam2010d594,0);
            FUN_0c87ec34(iRam2010d594,&UNK_0c7577ed,0);
            FUN_0c87eca4(iRam2010d594);
            func_0x0c596cf0(uRam2010d4a8,1);
            func_0x0c595c20(uRam2010d53c,0x2ccef414);
            func_0x0c595c20(uRam2010d548,0x2ccef414);
            cVar1 = cRam2010d512;
            cVar2 = cRam2010d513;
          }
        }
      }
      else if (iVar4 == 4) {
        FUN_0ca4ef40(6,0,0x2cc89478,0x2cc52d8c,0x2cddac2c);
        cVar1 = cRam2010d512;
        cVar2 = cRam2010d513;
        if ((iVar3 == 1) && (cRam2010d513 == '\0')) {
          cRam2010d513 = '\x01';
          cVar2 = '\x01';
          if (iRam2010d594 != 0) {
            FUN_0c87eda8();
            func_0x0c596e18(auStack_62,0,0x4a);
            uStack_64 = 0x140;
            uStack_6c = 0x2cc88768;
            uStack_68 = 0x10001;
            uStack_40 = 0x2cc88768;
            uStack_38 = 0x28;
            uStack_3c = 0x130001;
            uStack_70 = 0x2cc89498;
            uStack_44 = 0x2cc89498;
            FUN_0c87e98c(iRam2010d594,&uStack_70,2);
            FUN_0c87ec6c(iRam2010d594,0);
            FUN_0c87ec34(iRam2010d594,0xc7559c1,0);
            FUN_0c87eca4(iRam2010d594);
            func_0x0c596cf0(uRam2010d4ac,1);
            func_0x0c595c20(uRam2010d53c,0x2ccef414);
            func_0x0c595c20(uRam2010d54c,0x2ccef414);
            cVar1 = cRam2010d512;
            cVar2 = cRam2010d513;
          }
        }
      }
      else {
        cVar1 = cRam2010d512;
        cVar2 = cRam2010d513;
        if (iVar4 == 8) {
          FUN_0ca4ef40(6,0,0x2cc894c4,0x2cc52d8c,0x2cddac2c);
          cVar1 = cRam2010d512;
          cVar2 = cRam2010d513;
          if ((iVar3 == 0) && (cRam2010d514 == '\0')) {
            cRam2010d514 = '\x01';
            if (iRam2010d594 != 0) {
              FUN_0c87eda8();
              func_0x0c596e18(auStack_62,0,0x4a);
              uStack_64 = 0x140;
              uStack_6c = 0x2cc88768;
              uStack_68 = 0x10001;
              uStack_40 = 0x2cc88768;
              uStack_38 = 0x28;
              uStack_3c = 0x130001;
              uStack_70 = 0x2cc894e8;
              uStack_44 = 0x2cc894e8;
              FUN_0c87e98c(iRam2010d594,&uStack_70,2);
              FUN_0c87ec6c(iRam2010d594,0);
              FUN_0c87ec34(iRam2010d594,0xc7559c1,0);
              FUN_0c87eca4(iRam2010d594);
              func_0x0c596cf0(uRam2010d4b0,1);
              func_0x0c595c20(uRam2010d53c,0x2ccef414);
              func_0x0c595c20(uRam2010d550,0x2ccef414);
              cVar1 = cRam2010d512;
              cVar2 = cRam2010d513;
            }
          }
        }
      }
    }
    else {
      cVar1 = cRam2010d512;
      cVar2 = cRam2010d513;
      if (((iVar4 == 5) && (iVar3 == 4)) && (uVar5 = (uint)bRam2010d510, uVar5 == 0)) {
        bRam2010d510 = 1;
        if (iRam2010d594 != 0) {
          FUN_0c87eda8();
          func_0x0c596e18(auStack_62,0,0x4a);
          uStack_64 = 0x140;
          uStack_6c = 0x2cc88768;
          uStack_68 = 0x10001;
          uStack_40 = 0x2cc88768;
          uStack_38 = 0x28;
          uStack_3c = 0xd0001;
          uStack_70 = 0x2cc89518;
          uStack_44 = 0x2cc89518;
          FUN_0c87e98c(iRam2010d594,&uStack_70,2);
          FUN_0c87ec6c(iRam2010d594,0);
          FUN_0c87ec34(iRam2010d594,0xc7559c1,0);
          FUN_0c87eca4(iRam2010d594);
          uStack_84 = 2;
          uStack_80 = uVar5;
          uStack_7c = uVar5;
          uStack_78 = uVar5;
          uStack_74 = uVar5;
          FUN_0c8fb0e8(&uStack_84);
          func_0x0c596cf0(uRam2010d4a0,1);
          func_0x0c595c20(uRam2010d53c,0x2ccef414);
          func_0x0c595c20(uRam2010d540,0x2ccef414);
          cVar1 = cRam2010d512;
          cVar2 = cRam2010d513;
        }
      }
    }
    cRam2010d513 = cVar2;
    cRam2010d512 = cVar1;
    return;
  }
  return;
}


