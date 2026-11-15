// swim_realtime @ 0xc09124c  (thumb)

void swim_realtime(int param_1,int param_2,int param_3,int param_4,byte param_5,byte param_6,
                  byte param_7)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  
  FUN_0c0903b8();
  iVar2 = iRam200b8be8;
  iVar1 = iRam200b8bb4;
  if (iRam200b8bb0 == 0x20) {
    param_3 = param_3 + param_1;
    iVar6 = iRam200b8be8 * param_2 + iRam200b8bb4;
    for (; param_1 < param_3; param_1 = param_1 + 1) {
      puVar4 = (uint *)(iVar6 + param_1 * 4);
      for (iVar5 = param_2; iVar5 < param_4 + param_2; iVar5 = iVar5 + 1) {
        if (iVar1 != 0) {
          *puVar4 = (uint)CONCAT12(param_5,CONCAT11(param_6,param_7));
        }
        puVar4 = (uint *)((int)puVar4 + iVar2);
      }
    }
  }
  else if (iRam200b8bb0 == 0x10) {
    param_3 = param_3 + param_1;
    iVar6 = iRam200b8be8 * param_2 + iRam200b8bb4;
    for (; param_1 < param_3; param_1 = param_1 + 1) {
      puVar3 = (ushort *)(iVar6 + param_1 * 2);
      for (iVar5 = param_2; iVar5 < param_4 + param_2; iVar5 = iVar5 + 1) {
        if (iVar1 != 0) {
          *puVar3 = (param_6 & 0xfc) << 3 | (ushort)(param_7 >> 3) | (param_5 & 0xf8) << 8;
        }
        puVar3 = (ushort *)((int)puVar3 + iVar2);
      }
    }
  }
  FUN_0c0911cc();
  return;
}


