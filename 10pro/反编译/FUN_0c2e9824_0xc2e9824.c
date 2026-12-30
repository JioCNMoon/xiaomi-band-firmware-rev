// FUN_0c2e9824 @ 0xc2e9824  (thumb)

uint FUN_0c2e9824(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  if (param_1 != 0) {
    FUN_0c129b1c(param_1 + 8);
    bVar1 = *(byte *)(param_1 + 1);
    FUN_0c144f08(param_1 + 8);
    return (uint)bVar1;
  }
  uVar5 = 0xc2e984d;
  uVar6 = FUN_0c124180(0x2cb52878,0x9e,0);
  puVar2 = (undefined4 *)uVar6;
  pcVar4 = (code *)puVar2[0x1a];
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)(*puVar2,puVar2[0x19],(int)((ulonglong)uVar6 >> 0x20),pcVar4,param_4,0,&stack0xfffffff0
              ,uVar5);
  }
  uVar3 = aod_alarm_cb(puVar2);
  return uVar3;
}


