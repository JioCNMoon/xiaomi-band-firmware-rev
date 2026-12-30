// FUN_0c1a0658 @ 0xc1a0658  (thumb)

int FUN_0c1a0658(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  undefined1 auStack_f0 [204];
  ushort uStack_24;
  ushort uStack_22;
  
  func_0x0c4c8980(auStack_f0,0,0xd0);
  uVar2 = (uint)bRam200c9740;
  if (uVar2 != 0) {
    pbVar3 = (byte *)0x200c9740;
    do {
      if (param_1 == uVar2) {
        uStack_24 = *(ushort *)(pbVar3 + 4) >> 3;
        uStack_22 = *(ushort *)(pbVar3 + 2) >> 3;
        func_0x0c4c8980(auStack_f0,0,200);
        iVar1 = FUN_0c1a0160(auStack_f0,param_2,param_3);
        if (iVar1 == 0) {
          iVar1 = FUN_0c1a0528(auStack_f0,param_4,param_5);
        }
        goto LAB_0c1a06b2;
      }
      pbVar3 = pbVar3 + 6;
      uVar2 = (uint)*pbVar3;
    } while (uVar2 != 0);
  }
  iVar1 = -0x76;
LAB_0c1a06b2:
  FUN_0c1996f0(auStack_f0,0xd0);
  return iVar1;
}


