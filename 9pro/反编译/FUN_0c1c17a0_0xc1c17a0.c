// FUN_0c1c17a0 @ 0xc1c17a0  (thumb)

undefined4 FUN_0c1c17a0(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  int iStack_28;
  undefined1 auStack_24 [16];
  
  uVar4 = FUN_0c1c1780(param_2);
  pbVar2 = (byte *)((ulonglong)uVar4 >> 0x20);
  iVar1 = (int)uVar4;
  if (iVar1 == 0) {
    if (0x10 < (byte)((*pbVar2 & 0x1f) - 4)) {
      return 0;
    }
    *param_3 = *param_3 & 0xffe003ff | ((uint)(*(int *)pbVar2 << 0xb) >> 0x15) << 10;
    *(ushort *)((int)param_3 + 2) =
         *(ushort *)((int)param_3 + 2) & 0x1f |
         (ushort)((((uint)*(ushort *)(pbVar2 + 2) << 0x10) >> 0x15) << 5);
    *(byte *)param_3 = (byte)*param_3 & 0xe0 | *pbVar2 & 0x1f;
LAB_0c1c17e8:
    uVar3 = 1;
  }
  else {
    if (iVar1 == 1) {
      uVar3 = FUN_0c1d7dd4(pbVar2);
      iVar1 = func_0x0c434c78(uVar3,0x2c6be999);
      if (iVar1 == 0) {
        iVar1 = FUN_0c1d98ac(auStack_24,pbVar2,2);
        if (iVar1 == 0) {
          iVar1 = FUN_0c1dbd46(auStack_24,param_3,4,&iStack_28);
          FUN_0c4744c8(auStack_24);
          if ((iVar1 != 0) || (iStack_28 != 4)) {
            uVar3 = 0x142;
            uVar5 = 0x2c67dae6;
            goto LAB_0c1c1836;
          }
        }
        if (((byte)*param_3 + 0x1c & 0x1f) < 0x11) {
          return 1;
        }
      }
    }
    else {
      if (iVar1 == 2) {
        *param_3 = *param_3 & 0x3e0 | 0x20040b;
        goto LAB_0c1c17e8;
      }
      uVar3 = 0x153;
      uVar5 = 0x2c67db0a;
LAB_0c1c1836:
      FUN_0c1d97ec(2,0x2c67ccea,uVar3,0x2c67e151,uVar5);
    }
    uVar3 = 0;
  }
  return uVar3;
}


