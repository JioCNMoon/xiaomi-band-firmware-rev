// FUN_0c4fceb4 @ 0xc4fceb4  (thumb)

int FUN_0c4fceb4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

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
  uVar1 = FUN_0c4fbc28(param_1,&uStack_f0);
  FUN_0c4fbaf4(uVar1,0x2c6797c4,10);
  iVar5 = *param_1;
  FUN_0c4fbb2e(auStack_ec);
  FUN_0c4fbb2e(auStack_dc);
  FUN_0c4fbb2e(auStack_cc);
  FUN_0c4fbb2e(auStack_bc);
  FUN_0c4fbb2e(auStack_9c);
  FUN_0c4fbb2e(auStack_8c);
  FUN_0c4fbb2e(auStack_7c);
  FUN_0c4fbb2e(auStack_6c);
  FUN_0c4fbb2e(auStack_5c);
  FUN_0c4fbb2e(auStack_ac);
  FUN_0c4fbcd4(auStack_4c);
  iVar6 = iVar5 + 0x30;
  uVar2 = FUN_0c4fbb04(iVar6);
  FUN_0c4fbaf4(auStack_9c,0x2c74e79d,0x10);
  FUN_0c4fbaf0(auStack_ec,param_3,param_4);
  do {
    do {
      do {
        FUN_0c4fcc04(param_1[8],auStack_dc,iVar6);
        iVar3 = FUN_0c4fc860(iVar5,auStack_4c,auStack_dc);
        if (iVar3 != 0) goto LAB_0c4fcff6;
        FUN_0c4fbba8(auStack_cc,auStack_ec,auStack_4c,iVar6);
        iVar3 = FUN_0c4fbb26(auStack_cc,uVar1);
      } while (iVar3 == 0);
      FUN_0c4fbb54(auStack_ac,auStack_cc,auStack_dc);
      iVar3 = FUN_0c4fbb26(auStack_ac,iVar6);
    } while (iVar3 == 0);
    FUN_0c4fbb54(auStack_8c,auStack_9c,param_2);
    iVar3 = FUN_0c4fbb60(auStack_7c,auStack_8c,iVar6);
    if (iVar3 != 0) goto LAB_0c4fcff6;
    FUN_0c4fbb5c(auStack_6c,auStack_cc,param_2);
    FUN_0c4fbb58(auStack_5c,auStack_dc,auStack_6c);
    FUN_0c4fbb5c(auStack_bc,auStack_7c,auStack_5c);
    FUN_0c4fbba4(auStack_bc,auStack_bc,iVar6);
    iVar4 = FUN_0c4fbb26(auStack_bc,uVar1);
  } while (iVar4 == 0);
  FUN_0c4fbb00(param_5,&uStack_f4,auStack_cc,uVar2);
  FUN_0c4fbb00(param_5 + 0x20,&uStack_f4,auStack_bc,uVar2);
LAB_0c4fcff6:
  FUN_0c4fbb38(auStack_ec);
  FUN_0c4fbb38(auStack_dc);
  FUN_0c4fbb38(auStack_cc);
  FUN_0c4fbb38(auStack_bc);
  FUN_0c4fbb38(auStack_9c);
  FUN_0c4fbb38(auStack_8c);
  FUN_0c4fbb38(auStack_7c);
  FUN_0c4fbb38(auStack_6c);
  FUN_0c4fbb38(auStack_5c);
  FUN_0c4fbb38(auStack_ac);
  FUN_0c4fbdb0(auStack_4c);
  FUN_0c4fbc5c(param_1,uStack_f0);
  return iVar3;
}


