// db_todolist_write @ 0xc1b7650  (thumb)

void db_todolist_write(undefined4 param_1,undefined4 param_2,int param_3,ushort param_4,
                      ushort param_5)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uStack_28;
  ushort uStack_20;
  ushort uStack_1e;
  
  if (-1 < iRam200a1cb4) {
    if (param_3 == 0) {
      FUN_0c06b0e8(6,0x2c67bf92,0x2c67b259);
    }
    else {
      func_0x0c4349c0(&uStack_28,0,0x10);
      uStack_28 = create_worldclock_list();
      uStack_1e = param_5;
      uStack_20 = param_4;
      FUN_0c187aaa(0x2c678498,iRam200a1cb4,&uStack_28);
      uVar1 = (uint)uStack_1e;
      uVar2 = (uint)uStack_20;
      uVar12 = 0;
      uVar13 = 0xbff00000;
      uVar10 = 0;
      uVar11 = 0xbff00000;
      uVar8 = 0;
      uVar9 = 0xbff00000;
      uVar6 = 0;
      uVar7 = 0xbff00000;
      uVar4 = 0;
      uVar5 = 0;
      uVar3 = FUN_0c486a24(param_1,param_2,1000,0);
      sleep_setting_topic_push
                (uRam200bef88,0,0x2c67bfa2,0x200bef88,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,
                 uVar10,uVar11,uVar12,uVar13,uVar2,uVar1);
      FUN_0c06b0e8(6,0x2c67bfc3,0x2c67b259,uStack_28._4_4_,uStack_28,uStack_20,uStack_1e);
    }
  }
  return;
}


