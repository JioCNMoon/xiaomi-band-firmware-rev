// FUN_0c203cb0 @ 0xc203cb0  (thumb)

int FUN_0c203cb0(int param_1,undefined4 param_2,char *param_3)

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
        iVar3 = FUN_0ca46914(auStack_1c,0x2cbd9690,param_2,pbVar5);
        if (iVar3 < 0) {
          pcVar6 = *(code **)(param_1 + 0x18);
          puVar4 = (undefined4 *)FUN_0ca40254();
          (*pcVar6)(param_1,0x2cd8065c,0x2cbd8f78,0x2cbd96a0,*puVar4);
        }
        (**(code **)(param_1 + 0x1c))(param_1,0x2cbd96ac,pbVar5);
        iVar3 = FUN_0c207dec(param_1,0x2cbd8f78,auStack_1c[0]);
        if (iVar3 < 0) {
          pcVar6 = *(code **)(param_1 + 0x18);
          puVar4 = (undefined4 *)FUN_0ca40254();
          (*pcVar6)(param_1,0x2cd8065c,0x2cbd8f78,0x2cbd96b4,*puVar4);
        }
        FUN_0ca57f88(auStack_1c[0]);
        return iVar3;
      }
      if (9 < bVar2 - 0x30) break;
      pbVar1 = pbVar1 + 1;
      bVar2 = *pbVar1;
    }
  }
  return 0;
}


