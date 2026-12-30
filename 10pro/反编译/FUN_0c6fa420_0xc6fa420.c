// FUN_0c6fa420 @ 0xc6fa420  (thumb)

int FUN_0c6fa420(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined1 auStack_ec [16];
  undefined1 auStack_dc [16];
  undefined1 auStack_cc [16];
  undefined1 auStack_bc [16];
  undefined1 auStack_ac [16];
  undefined1 auStack_9c [16];
  undefined1 auStack_8c [16];
  undefined1 auStack_7c [16];
  undefined1 auStack_6c [16];
  undefined1 auStack_5c [16];
  undefined1 auStack_4c [40];
  
  uStack_f4 = 0;
  uStack_f0 = 0;
  uVar1 = FUN_0c6f9194(param_1,&uStack_f0);
  FUN_0c6f9060(uVar1,0x2cccc99a,10);
  iVar5 = *param_1;
  FUN_0c6f909a(auStack_ec);
  FUN_0c6f909a(auStack_dc);
  FUN_0c6f909a(auStack_cc);
  FUN_0c6f909a(auStack_bc);
  FUN_0c6f909a(auStack_9c);
  FUN_0c6f909a(auStack_8c);
  FUN_0c6f909a(auStack_7c);
  FUN_0c6f909a(auStack_6c);
  FUN_0c6f909a(auStack_5c);
  FUN_0c6f909a(auStack_ac);
  FUN_0c6f9240(auStack_4c);
  iVar6 = iVar5 + 0x30;
  uVar2 = FUN_0c6f9070(iVar6);
  FUN_0c6f9060(auStack_9c,0x2ccd00b0,0x10);
  FUN_0c6f905c(auStack_ec,param_3,param_4);
  do {
    do {
      do {
        FUN_0c6fa170(param_1[8],auStack_dc,iVar6);
        iVar3 = FUN_0c6f9dcc(iVar5,auStack_4c,auStack_dc);
        if (iVar3 != 0) goto LAB_0c6fa562;
        FUN_0c6f9114(auStack_cc,auStack_ec,auStack_4c,iVar6);
        iVar3 = FUN_0c6f9092(auStack_cc,uVar1);
      } while (iVar3 == 0);
      FUN_0c6f90c0(auStack_ac,auStack_cc,auStack_dc);
      iVar3 = FUN_0c6f9092(auStack_ac,iVar6);
    } while (iVar3 == 0);
    FUN_0c6f90c0(auStack_8c,auStack_9c,param_2);
    iVar3 = FUN_0c6f90cc(auStack_7c,auStack_8c,iVar6);
    if (iVar3 != 0) goto LAB_0c6fa562;
    FUN_0c6f90c8(auStack_6c,auStack_cc,param_2);
    FUN_0c6f90c4(auStack_5c,auStack_dc,auStack_6c);
    FUN_0c6f90c8(auStack_bc,auStack_7c,auStack_5c);
    FUN_0c6f9110(auStack_bc,auStack_bc,iVar6);
    iVar4 = FUN_0c6f9092(auStack_bc,uVar1);
  } while (iVar4 == 0);
  FUN_0c6f906c(param_5,&uStack_f4,auStack_cc,uVar2);
  FUN_0c6f906c(param_5 + 0x20,&uStack_f4,auStack_bc,uVar2);
LAB_0c6fa562:
  FUN_0c6f90a4(auStack_ec);
  FUN_0c6f90a4(auStack_dc);
  FUN_0c6f90a4(auStack_cc);
  FUN_0c6f90a4(auStack_bc);
  FUN_0c6f90a4(auStack_9c);
  FUN_0c6f90a4(auStack_8c);
  FUN_0c6f90a4(auStack_7c);
  FUN_0c6f90a4(auStack_6c);
  FUN_0c6f90a4(auStack_5c);
  FUN_0c6f90a4(auStack_ac);
  FUN_0c6f931c(auStack_4c);
  FUN_0c6f91c8(param_1,uStack_f0);
  return iVar3;
}


