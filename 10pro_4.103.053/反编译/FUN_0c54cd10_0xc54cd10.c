// FUN_0c54cd10 @ 0xc54cd10  (thumb)

ushort FUN_0c54cd10(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                   int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ushort uStack_2a;
  undefined1 uStack_28;
  undefined1 uStack_27;
  ushort uStack_26;
  undefined4 uStack_24;
  
  uStack_24 = 0;
  uStack_2a = (ushort)param_2;
  uStack_28 = (undefined1)param_4;
  uStack_27 = (undefined1)param_6;
  uStack_26 = uStack_2a;
  iVar1 = FUN_0c54cc34(param_1,&uStack_2a,&uStack_26,&uStack_24,&uStack_28,2);
  iVar2 = FUN_0c54cc34(param_1,&uStack_2a,&uStack_26,&uStack_24,param_3,param_4);
  iVar3 = FUN_0c54cc34(param_1,&uStack_2a,&uStack_26,&uStack_24,param_5,param_6);
  if ((uint)(iVar1 + iVar2 + iVar3) < (uint)(param_6 + 2 + param_4)) {
    uVar4 = (uint)uStack_2a;
    if (param_2 == 0) {
      if (uVar4 != 0) {
        do {
          uVar5 = uVar4 - 1;
          uVar6 = uVar5 >> 5;
          uVar4 = (uint)*(ushort *)(param_1 + (uVar4 + 0x3ffffff) * 0x40 + 0x5d2);
          *(uint *)(param_1 + 0x404 + uVar6 * 4) =
               *(uint *)(param_1 + 0x404 + uVar6 * 4) & ~(1 << (uVar5 & 0x1f));
        } while (uVar4 != 0);
      }
    }
    else {
      uVar5 = (uint)*(ushort *)(param_1 + (uVar4 - 1) * 0x40 + 0x5d2);
      if (uVar5 != 0) {
        do {
          uVar6 = uVar5 - 1;
          uVar7 = uVar6 >> 5;
          uVar5 = (uint)*(ushort *)(param_1 + (uVar5 + 0x3ffffff) * 0x40 + 0x5d2);
          *(uint *)(param_1 + 0x404 + uVar7 * 4) =
               *(uint *)(param_1 + 0x404 + uVar7 * 4) & ~(1 << (uVar6 & 0x1f));
        } while (uVar5 != 0);
      }
      *(undefined2 *)((uVar4 - 1) * 0x40 + param_1 + 0x5d2) = 0;
    }
    return 0;
  }
  return uStack_2a;
}


