// show_lowdisk_reminder @ 0xc5648f1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 show_lowdisk_reminder(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar2 = _DAT_0c564968;
  uVar1 = _DAT_0c564964;
  uVar3 = *(uint *)(param_1 + 0xc);
  uVar5 = *(uint *)(param_1 + 0x10);
  if (uVar3 < uVar5) {
    uVar7 = uVar5 - uVar3;
  }
  else {
    uVar7 = 0;
  }
  uVar6 = uVar3 + param_3;
  if (uVar7 < param_3) {
    uVar5 = uVar5 + *(int *)(param_1 + 0x14);
    if (uVar5 <= uVar3) {
      *(uint *)(param_1 + 0xc) = uVar6;
      func_0x0ca4ef40(3,0,uVar2,uVar1);
      return 1;
    }
    if ((uVar6 <= uVar5) || (param_3 = uVar5 - uVar3, uVar7 < param_3)) {
      pbVar4 = (byte *)(param_2 + (uVar7 - 1));
      do {
        pbVar4 = pbVar4 + 1;
        if (*pbVar4 != 0) {
          *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + (uint)*pbVar4;
          *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
        }
      } while ((byte *)(param_2 + -1 + param_3) != pbVar4);
    }
  }
  *(uint *)(param_1 + 0xc) = uVar6;
  return 0;
}


