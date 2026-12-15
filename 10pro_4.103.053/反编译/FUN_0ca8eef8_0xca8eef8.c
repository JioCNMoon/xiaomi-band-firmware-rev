// FUN_0ca8eef8 @ 0xca8eef8  (thumb)

int FUN_0ca8eef8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  undefined1 auStack_f0 [204];
  ushort uStack_24;
  ushort uStack_22;
  
  func_0x0cbbb510(auStack_f0,0,0xd0);
  uVar2 = (uint)bRam200ef070;
  if (uVar2 != 0) {
    pbVar3 = (byte *)0x200ef070;
    do {
      if (param_1 == uVar2) {
        uStack_24 = *(ushort *)(pbVar3 + 4) >> 3;
        uStack_22 = *(ushort *)(pbVar3 + 2) >> 3;
        func_0x0cbbb510(auStack_f0,0,200);
        iVar1 = FUN_0ca8ea00(auStack_f0,param_2,param_3);
        if (iVar1 == 0) {
          iVar1 = FUN_0ca8edc8(auStack_f0,param_4,param_5);
        }
        goto LAB_0ca8ef52;
      }
      pbVar3 = pbVar3 + 6;
      uVar2 = (uint)*pbVar3;
    } while (uVar2 != 0);
  }
  iVar1 = -0x76;
LAB_0ca8ef52:
  FUN_0ca87d4c(auStack_f0,0xd0);
  return iVar1;
}


