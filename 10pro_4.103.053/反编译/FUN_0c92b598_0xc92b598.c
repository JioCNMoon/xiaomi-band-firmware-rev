// FUN_0c92b598 @ 0xc92b598  (thumb)

void FUN_0c92b598(int param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  byte bVar4;
  undefined4 *puVar6;
  undefined4 auStack_24 [2];
  undefined1 auStack_1c [4];
  undefined4 uVar5;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x34) + 0x48);
  auStack_24[0] = param_2;
  if (iVar3 != 0) {
    if (param_4 == 0) {
      FUN_0c92abc0(*(undefined4 *)(param_1 + 0x30),iVar3,
                   *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x44));
    }
    else {
      FUN_0c92ae9c();
    }
  }
  puVar2 = (undefined4 *)FUN_0c92b474(param_1,auStack_24[0],param_3 == 1,auStack_1c);
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  bVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
    bVar4 = (byte)uVar5;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  puVar6 = *(undefined4 **)(param_1 + 0x1c4);
  *(undefined4 **)(param_1 + 0x1c4) = puVar2;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  if (param_4 == 0) {
    FUN_0c92abc0(*(undefined4 *)(param_1 + 0x30),auStack_1c,4,(uint)bVar4);
    if (puVar2 == puVar6) goto LAB_0c92b624;
    if (*(char *)(puVar2 + 2) == '\0') {
      FUN_0c92b0c8(*(undefined4 *)(param_1 + 0x30),*puVar2,puVar2[1],0);
      FUN_0c92b0c8(*(undefined4 *)(param_1 + 0x30),puVar2[3],puVar2[4],0);
    }
    else {
      FUN_0c92ad1c();
      FUN_0c92b0c8(*(undefined4 *)(param_1 + 0x30),*puVar2,puVar2[1],1);
      FUN_0c92b0c8(*(undefined4 *)(param_1 + 0x30),puVar2[3],puVar2[4],1);
      FUN_0c92adc8(*(undefined4 *)(param_1 + 0x30));
    }
  }
  else {
    FUN_0c92ae9c(*(undefined4 *)(param_1 + 0x30),auStack_1c,4);
    if (puVar2 == puVar6) goto LAB_0c92b624;
    FUN_0c92ae9c(*(undefined4 *)(param_1 + 0x30),*puVar2,puVar2[1]);
    FUN_0c92ae9c(*(undefined4 *)(param_1 + 0x30),puVar2[3],puVar2[4]);
  }
  FUN_0ca4ef40(0x1404,0,0x2ccdf41c,0x2ce0b888,0x2ccdf080);
LAB_0c92b624:
  FUN_0c92a4c4(0x2ccdf444,auStack_24);
  return;
}


