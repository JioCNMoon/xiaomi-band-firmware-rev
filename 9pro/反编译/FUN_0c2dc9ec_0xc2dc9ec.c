// FUN_0c2dc9ec @ 0xc2dc9ec  (thumb)

int FUN_0c2dc9ec(undefined4 param_1,int param_2,int param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined *puVar7;
  undefined4 uVar8;
  int aiStack_3c [2];
  undefined2 uStack_34;
  
  iVar1 = FUN_0c0e10b8();
  if (*param_4 == '\0') {
    iVar2 = FUN_0c2d5164(param_4);
    if (param_3 + 1 == iVar2) {
      iVar2 = FUN_0c0645e0(0x2c6bd703);
      puVar7 = &UNK_0c355a6b;
      uVar4 = 0;
    }
    else {
      if (param_3 != 0) {
        param_3 = (int)(short)((short)param_3 + -1);
        goto LAB_0c2dca4a;
      }
      iVar2 = FUN_0c0645e0(0x2c6e5697);
      puVar7 = &UNK_0c355abd;
      uVar4 = 0x2c6e3e16;
    }
    if (iVar2 != 0) {
      uVar6 = 0;
      uVar8 = 0;
      goto LAB_0c2dca88;
    }
  }
LAB_0c2dca4a:
  uStack_34 = 0;
  aiStack_3c[0] = param_3 << 0x10;
  aiStack_3c[0] = CONCAT31(aiStack_3c[0]._1_3_,param_4[1]);
  aiStack_3c[1] = 7;
  puVar3 = (undefined4 *)FUN_0c27b630(&UNK_0c2f903f,aiStack_3c);
  if (puVar3 == (undefined4 *)0x0) {
    uVar4 = 0;
    uVar6 = 0;
    uVar8 = 0;
  }
  else {
    uVar8 = *puVar3;
    uVar4 = puVar3[1];
    uVar6 = puVar3[2];
  }
  iVar2 = FUN_0c0645e0(uVar4);
  uVar4 = FUN_0c27aa68(uVar8,0x40);
  puVar7 = &UNK_0c3575b9;
LAB_0c2dca88:
  iVar5 = FUN_0c0e10b8();
  FUN_0c06b0e8(6,0x2c6e3e43,0x2c68b4ac,0x2c6e4dfc,iVar5 - iVar1);
  FUN_0c06b0e8(6,0x2c6e3e5f,0x2c68b4ac,0x2c6e4dfc,uVar8,iVar2,uVar6);
  if (param_2 == 0) {
    param_2 = FUN_0c1f02b4(param_1);
    system_network_init(param_2,uVar4,iVar2,0,0,0,0);
  }
  else {
    FUN_0c1f6ae4(param_2,uVar4,iVar2,0,0,0);
    FUN_0c1c11e4(param_2,&UNK_0c3575b9);
    FUN_0c1c11e4(param_2,&UNK_0c355abd);
    FUN_0c1c11e4(param_2,&UNK_0c355a6b);
  }
  FUN_0c1f67f8(param_2,0);
  close_sync_timer(param_2,puVar7,4,uVar6);
  iVar1 = FUN_0c0e10b8();
  FUN_0c06b0e8(6,0x2c6e3e74,0x2c68b4ac,0x2c6e4dfc,iVar1 - iVar5);
  return param_2;
}


