// FUN_0c179e2c @ 0xc179e2c  (thumb)

int FUN_0c179e2c(int param_1,undefined4 param_2,char *param_3)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  code *pcVar6;
  undefined4 auStack_1c [2];
  
  if (*param_3 == '\x04') {
    bVar2 = param_3[1];
    pbVar5 = (byte *)(param_3 + 1);
    pbVar1 = pbVar5;
    while( true ) {
      if (bVar2 == 0) {
        iVar3 = FUN_0c12a898(auStack_1c,0x2cb2de6c,param_2,pbVar5);
        if (iVar3 < 0) {
          pcVar6 = *(code **)(param_1 + 0x18);
          puVar4 = (undefined4 *)FUN_0c1245bc();
          (*pcVar6)(param_1,0x2ccdb138,0x2cb2d84c,0x2cb2de7c,*puVar4);
        }
        (**(code **)(param_1 + 0x1c))(param_1,0x2cb2de88,pbVar5);
        iVar3 = FUN_0c17ded4(param_1,0x2cb2d84c,auStack_1c[0]);
        if (iVar3 < 0) {
          pcVar6 = *(code **)(param_1 + 0x18);
          puVar4 = (undefined4 *)FUN_0c1245bc();
          (*pcVar6)(param_1,0x2ccdb138,0x2cb2d84c,0x2cb2de90,*puVar4);
        }
        aod_alarm_cb(auStack_1c[0]);
        return iVar3;
      }
      if (9 < bVar2 - 0x30) break;
      pbVar1 = pbVar1 + 1;
      bVar2 = *pbVar1;
    }
  }
  return 0;
}


