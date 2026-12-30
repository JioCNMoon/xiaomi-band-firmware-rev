// FUN_0c17ae18 @ 0xc17ae18  (thumb)

int FUN_0c17ae18(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  code *pcVar4;
  undefined4 auStack_1c [2];
  
  pbVar3 = (byte *)param_3[1];
  if (pbVar3 == (byte *)0x0) {
    iVar1 = FUN_0c17e1a8(param_1,0x2cb2d84c,0x2cb2df44,&UNK_0c239e2d,0);
    return iVar1;
  }
  auStack_1c[0] = 0;
  if (*pbVar3 - 0x30 < 10) {
    iVar1 = FUN_0c12a898(auStack_1c,0x2cb2de6c,0x2cb2df44,pbVar3);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_0c17ded4(param_1,*param_3,auStack_1c[0]);
    aod_alarm_cb(auStack_1c[0]);
    return iVar1;
  }
  pcVar4 = *(code **)(param_1 + 0x18);
  puVar2 = (undefined4 *)FUN_0c1245bc();
  (*pcVar4)(param_1,0x2ccdb138,0x2cb2d84c,0x2cb2df34,*puVar2);
  return -1;
}


