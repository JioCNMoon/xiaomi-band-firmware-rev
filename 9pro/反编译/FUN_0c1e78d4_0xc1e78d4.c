//  @ 0xc1e78d4  (thumb)

undefined4 FUN_0c1e78d4(undefined4 param_1,byte *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined4 uVar4;
  int iStack_28;
  undefined1 auStack_24 [12];
  
  iVar1 = func_0x0c1c1780(param_2);
  if (iVar1 == 0) {
    if ((10 < (*param_2 & 0x1f) - 4) && ((*param_2 & 0x1d) != 0x10)) {
      return 0;
    }
    *param_3 = *param_3 & 0xffe003ff | ((uint)(*(int *)param_2 << 0xb) >> 0x15) << 10;
    *(ushort *)((int)param_3 + 2) =
         *(ushort *)((int)param_3 + 2) & 0x1f |
         (ushort)((((uint)*(ushort *)(param_2 + 2) << 0x10) >> 0x15) << 5);
    *(byte *)param_3 = (byte)*param_3 & 0xe0 | *param_2 & 0x1f;
    return 1;
  }
  if (iVar1 == 1) {
    uVar2 = func_0x0c1d7dd4(param_2);
    iVar1 = func_0x0c434c78(uVar2,0x2c6be999);
    if (iVar1 != 0) {
      uVar2 = func_0x0c1d7dd4(param_2);
      iVar1 = func_0x0c434c78(uVar2,0x2c6850b3);
      if (iVar1 != 0) {
        uVar2 = func_0x0c1d7dd4(param_2);
        iVar1 = func_0x0c434c78(uVar2,0x2c6c4c43);
        if (iVar1 != 0) {
          return 0;
        }
      }
    }
    iVar1 = func_0x0c1d98ac(auStack_24,param_2,2);
    if (iVar1 != 0) {
      return 0;
    }
    iVar1 = FUN_0c1dbd46(auStack_24,param_3,4,&iStack_28);
    func_0x0c4744c8(auStack_24);
    if ((iVar1 == 0) && (iStack_28 == 4)) {
      bVar3 = (byte)*param_3 & 0x1f;
      if ((bVar3 + 0x1c & 0x1f) < 0xb) {
        return 1;
      }
      if (((byte)*param_3 & 0x1d) != 0x10) {
        func_0x0c1d97ec(2,0x2c6850b7,0x1d3,0x2c6893ed,0x2c685109,param_2,bVar3);
        return 0;
      }
      return 1;
    }
    uVar2 = 0x1cc;
    uVar4 = 0x2c6850e2;
  }
  else {
    if (iVar1 == 2) {
      *param_3 = *param_3 & 0x3e0 | 0x20040b;
      return 1;
    }
    uVar2 = 0x1e7;
    uVar4 = 0x2c67db0a;
  }
  func_0x0c1d97ec(2,0x2c6850b7,uVar2,0x2c6893ed,uVar4);
  return 0;
}


