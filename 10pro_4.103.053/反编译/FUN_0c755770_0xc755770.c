// FUN_0c755770 @ 0xc755770  (thumb)

undefined4 FUN_0c755770(undefined4 param_1,uint *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined2 uStack_64;
  undefined1 auStack_62 [30];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined2 uStack_38;
  
  if (param_2 == (uint *)0x0) {
    FUN_0ca4ef40(6,0,0x2cc890c8,0x2cc52d8c,0x2cddacb0);
LAB_0c7557ec:
    uVar1 = 0;
  }
  else {
    uVar3 = *param_2;
    if (uVar3 != 0x100050d) {
      if (uVar3 < 0x100050e) {
        if (uVar3 == 0x13) {
          if (((iRam2010d5a0 != 0) && (iVar2 = FUN_0c895cec(), iVar2 == 2)) &&
             ((cRam200e1e88 == '\0' && (cRam200e1e88 = '\x01', iRam2010d594 != 0)))) {
            FUN_0ca4ef40(6,0,0x2cc89150,0x2cc52d8c,0x2cddacb0);
            FUN_0c87eda8(iRam2010d594);
            func_0x0c596e18(auStack_62,0,0x4a);
            uStack_64 = 0x140;
            uStack_6c = 0x2cc88768;
            uStack_68 = 0x10001;
            uStack_40 = 0x2cc88768;
            uStack_38 = 0x28;
            uStack_3c = 0x120001;
            uStack_70 = 0x2cc8916c;
            uStack_44 = 0x2cc8916c;
            FUN_0c87e98c(iRam2010d594,&uStack_70,2);
            FUN_0c87ec6c(iRam2010d594,0);
            func_0x0c597290(iRam2010d594,2,0,0);
            func_0x0c596248(iRam2010d594,0x1d0);
            FUN_0c87ec34(iRam2010d594,&UNK_0c7559c1,0);
            FUN_0c87eca4(iRam2010d594);
            func_0x0c595c20(uRam2010d53c,0x2ccef414);
            func_0x0c595c20(uRam2010d548,0x2ccef414);
          }
        }
        else {
          if (uVar3 != 0x1000004) goto LAB_0c7557ec;
          FUN_0ca4ef40(6,0,0x2cc890ec,0x2cc52d8c,0x2cddacb0);
LAB_0c7557b8:
          func_0x0c596e18(&uStack_70,0,0x2c);
          uStack_6c = 0x160029;
          if (cRam2010d4b5 == '\0') {
            (*pcRam200eae90)(&uStack_70);
          }
        }
      }
      else {
        if (uVar3 != 0x2000004) goto LAB_0c7557ec;
        if (((iRam2010d5a0 == 0) || (iVar2 = FUN_0c895cec(), iVar2 != 3)) || (cRam2010d511 != '\0'))
        goto LAB_0c7557b8;
        cRam2010d511 = '\x01';
        if (iRam2010d594 != 0) {
          FUN_0ca4ef40(6,0,0x2cc8910c,0x2cc52d8c,0x2cddacb0);
          FUN_0c87eda8(iRam2010d594);
          func_0x0c596e18(auStack_62,0,0x4a);
          uStack_64 = 0x140;
          uStack_6c = 0x2cc88768;
          uStack_68 = 0x20002;
          uStack_40 = 0x2cc88768;
          uStack_38 = 0x28;
          uStack_3c = 0x110002;
          uStack_70 = 0x2cc89124;
          uStack_44 = 0x2cc89124;
          FUN_0c87e98c(iRam2010d594,&uStack_70,2);
          FUN_0c87ec6c(iRam2010d594,0);
          func_0x0c597290(iRam2010d594,2,0,0);
          func_0x0c596248(iRam2010d594,0x1d0);
          FUN_0c87ec34(iRam2010d594,&UNK_0c7559c1,0);
          FUN_0c87eca4(iRam2010d594);
          func_0x0c596cf0(uRam2010d4a4,1);
          func_0x0c595c20(uRam2010d53c,0x2ccef414);
          func_0x0c595c20(uRam2010d544,0x2ccef414);
        }
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}


