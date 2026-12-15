// FUN_0ca8e9b4 @ 0xca8e9b4  (thumb)

undefined4 FUN_0ca8e9b4(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  uint uVar2;
  byte *pbVar3;
  
  uVar2 = (uint)bRam200ef070;
  if (uVar2 != 0) {
    pbVar3 = (byte *)0x200ef070;
    do {
      if (param_2 == uVar2) {
        *(ushort *)(param_1 + 0xcc) = *(ushort *)(pbVar3 + 4) >> 3;
        uVar1 = *(ushort *)(pbVar3 + 2);
        *(ushort *)(param_1 + 0xce) = uVar1 >> 3;
        func_0x0cbbb510(param_1,0,200,uVar1 >> 3,param_4);
        *(undefined4 *)(param_1 + 200) = 0;
        return 0;
      }
      pbVar3 = pbVar3 + 6;
      uVar2 = (uint)*pbVar3;
    } while (uVar2 != 0);
  }
  return 0xffffff8a;
}


