// FUN_0c92bd84 @ 0xc92bd84  (thumb)

undefined4 FUN_0c92bd84(int param_1,uint param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  byte bVar5;
  undefined4 *puVar7;
  uint uStack_20;
  undefined1 auStack_1c [4];
  undefined4 uVar6;
  
  cVar1 = *(char *)(param_1 + 0xd8);
  uStack_20 = param_2 & 0xffff;
  *(uint *)(param_1 + 0x1bc) = uStack_20;
  if ('\x01' < cVar1) {
    FUN_0ca4ef40(0x1404,0,0x2ccdf584,0x2ce0b860,0x2ccdf080,param_2,uStack_20);
    return 0;
  }
  if (-1 < (int)param_2) {
    iVar4 = *(int *)(*(int *)(param_1 + 0x34) + 0x48);
    if (iVar4 != 0) {
      FUN_0c92abc0(*(undefined4 *)(param_1 + 0x30),iVar4,
                   *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x44));
    }
    puVar3 = (undefined4 *)FUN_0c92b474(param_1,uStack_20,cVar1 == '\x01',auStack_1c);
    if (puVar3 != (undefined4 *)0x0) {
      bVar5 = 0;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        uVar6 = getBasePriority();
        bVar5 = (byte)uVar6;
      }
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority(0x80);
      }
      puVar7 = *(undefined4 **)(param_1 + 0x1c4);
      *(undefined4 **)(param_1 + 0x1c4) = puVar3;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority((uint)bVar5);
      }
      FUN_0c92abc0(*(undefined4 *)(param_1 + 0x30),auStack_1c,4,(uint)bVar5);
      if (puVar3 != puVar7) {
        if (*(char *)(puVar3 + 2) == '\0') {
          FUN_0c92b0c8(*(undefined4 *)(param_1 + 0x30),*puVar3,puVar3[1],0);
          FUN_0c92b0c8(*(undefined4 *)(param_1 + 0x30),puVar3[3],puVar3[4],0);
        }
        else {
          FUN_0c92ad1c(*(undefined4 *)(param_1 + 0x30));
          FUN_0c92b0c8(*(undefined4 *)(param_1 + 0x30),*puVar3,puVar3[1],1);
          FUN_0c92b0c8(*(undefined4 *)(param_1 + 0x30),puVar3[3],puVar3[4],1);
          FUN_0c92adc8(*(undefined4 *)(param_1 + 0x30));
        }
        FUN_0ca4ef40(0x1404,0,0x2ccdf41c,0x2ce0b888,0x2ccdf080);
      }
      FUN_0c92a4c4(0x2ccdf444,&uStack_20,4);
    }
    return 0;
  }
  FUN_0ca4ef40(0x1404,0,0x2ccdf5f0,0x2ce0b860,0x2ccdf080,uStack_20);
  return 0;
}


