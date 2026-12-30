// FUN_0c08e424 @ 0xc08e424  (thumb)

void FUN_0c08e424(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int aiStack_90 [5];
  undefined1 uStack_7c;
  undefined2 uStack_7b;
  undefined1 uStack_79;
  undefined4 uStack_78;
  int iStack_74;
  undefined1 *puStack_70;
  uint uStack_6c;
  undefined1 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_50;
  int iStack_4c;
  undefined2 uStack_48;
  undefined1 uStack_46;
  undefined1 uStack_44;
  
  if (param_2 != (int *)0x0) {
    switch((char)param_2[1]) {
    case '\0':
      FUN_0c081804(aiStack_90);
      uStack_68 = *(undefined1 *)((int)param_2 + 0x17);
      uStack_6c = 1;
      puStack_70._0_3_ = (undefined3)param_2[5];
      FUN_0c08b9c0(param_1,aiStack_90,param_2[3]);
      break;
    case '\x01':
    case '\x02':
    case '\x04':
    case '\b':
    case '\t':
      if (((param_2[6] * -0x789abcdf + 0x91a2b0U >> 4 | param_2[6] * 0x10000000) < 0x123457) &&
         ((char)param_2[1] != '\t')) {
        piVar2 = (int *)param_2[2];
        iVar1 = *piVar2;
        iStack_9c = piVar2[1];
        iStack_98 = piVar2[2];
        iStack_94 = piVar2[3];
        iStack_a0 = iVar1;
        iStack_98 = FUN_0c07e944((iStack_98 - iVar1) + 1,0xe);
        iStack_98 = iStack_98 + iVar1 + -1;
        FUN_0c0ada24(aiStack_90,0,0x2c);
        uStack_7b = (undefined2)param_2[5];
        uStack_79 = *(undefined1 *)((int)param_2 + 0x16);
        uStack_7c = *(undefined1 *)((int)param_2 + 0x17);
        aiStack_90[0] = param_2[2];
        uStack_78 = *(undefined4 *)(*param_2 + 0x10);
        uStack_6c = (uint)*(ushort *)(*param_2 + 8);
        iStack_74 = CONCAT31(iStack_74._1_3_,2);
        puStack_70 = (undefined1 *)&iStack_a0;
        FUN_0c085310(param_1,aiStack_90);
      }
      else {
        FUN_0c07fc14(aiStack_90);
        iStack_64 = param_2[6];
        uStack_5c = 0x100;
        uStack_60 = 0x100;
        uStack_44 = *(undefined1 *)((int)param_2 + 0x17);
        iStack_74 = *param_2;
        iStack_50 = param_2[7];
        uStack_48 = (undefined2)param_2[5];
        uStack_46 = (undefined1)((uint)param_2[5] >> 0x10);
        iStack_4c = (uint)*(ushort *)(param_2[4] + 8) + (int)*(short *)(param_2[4] + 0xc);
        ChJh(param_1,aiStack_90,param_2[2]);
      }
    }
  }
  if ((param_3 != 0) && (param_4 != 0)) {
    FUN_0c08d228(param_1,param_3,param_4);
  }
  return;
}


