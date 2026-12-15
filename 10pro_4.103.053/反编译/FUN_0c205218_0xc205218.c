// FUN_0c205218 @ 0xc205218  (thumb)

int FUN_0c205218(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  code *pcVar4;
  undefined4 auStack_1c [2];
  
  pbVar3 = (byte *)param_3[1];
  if (pbVar3 == (byte *)0x0) {
    iVar1 = FUN_0c207fac(param_1,0x2cbd8f78,0x2cbd9780,0xc203cb1,0);
    return iVar1;
  }
  auStack_1c[0] = 0;
  if (*pbVar3 - 0x30 < 10) {
    iVar1 = FUN_0ca46914(auStack_1c,0x2cbd9690,0x2cbd9780,pbVar3);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_0c207dec(param_1,*param_3,auStack_1c[0]);
    FUN_0ca57f88(auStack_1c[0]);
    return iVar1;
  }
  pcVar4 = *(code **)(param_1 + 0x18);
  puVar2 = (undefined4 *)FUN_0ca40254();
  (*pcVar4)(param_1,0x2cd8065c,0x2cbd8f78,0x2cbd9770,*puVar2);
  return -1;
}


