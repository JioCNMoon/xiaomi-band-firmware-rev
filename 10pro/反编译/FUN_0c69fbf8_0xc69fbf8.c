// FUN_0c69fbf8 @ 0xc69fbf8  (thumb)

void FUN_0c69fbf8(undefined4 *param_1,int param_2,int param_3,uint param_4,undefined4 param_5,
                 short param_6)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 auStack_2c [24];
  
  if (param_1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*param_1;
    for (uVar3 = 0; uVar3 < param_4; uVar3 = uVar3 + 2 & 0xffff) {
      puVar4 = (undefined4 *)(param_2 + uVar3 * 4);
      *puVar2 = *puVar4;
      puVar2[1] = puVar4[200];
      puVar5 = (undefined4 *)(param_3 + uVar3 * 4);
      puVar2[2] = puVar4[400];
      puVar2[3] = *puVar5;
      puVar2[4] = puVar5[200];
      puVar2[5] = puVar5[400];
      puVar2 = puVar2 + 6;
    }
    func_0x0c4c8980(auStack_2c,0,0x14);
    FUN_0c69fac0(param_1,*param_1,auStack_2c);
    iVar1 = (int)param_6;
    if (4 < iVar1) {
      iVar1 = 5;
    }
    start_btmsg_client(param_5,auStack_2c,iVar1 << 2);
  }
  return;
}


