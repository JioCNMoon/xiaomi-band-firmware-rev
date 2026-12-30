// FUN_0c760f04 @ 0xc760f04  (thumb)

undefined4 FUN_0c760f04(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  uint uVar6;
  ushort *puVar7;
  undefined4 uStack_30;
  
  uVar6 = param_3 + param_2 & 0xffff;
  if (0xff < uVar6) {
    return 0xd;
  }
  puVar7 = (ushort *)*param_1;
  puVar5 = puVar7 + 3;
  if ((int)((uint)*puVar7 << 0x11) < 0) {
    if ((byte)puVar7[0xb] == uVar6) {
      if (param_3 == 0) {
        return 0;
      }
      iVar4 = 0x11;
      goto LAB_0c761000;
    }
    iVar4 = 0x10;
    uVar1 = 0x16;
    uStack_30 = 0x10;
  }
  else {
    if ((byte)puVar7[4] == uVar6) {
      if (param_3 == 0) {
        return 0;
      }
      iVar4 = 3;
LAB_0c761000:
      func_0x0c4c8db0(iVar4 + param_2 + (int)puVar5,param_4,param_3);
      return 0;
    }
    iVar4 = 2;
    uVar1 = 8;
    uStack_30 = 2;
  }
  if (uVar6 == 0) {
    puVar2 = (ushort *)FUN_0c72add4(uVar1);
    uVar1 = *(undefined4 *)(puVar7 + 2);
    *(undefined4 *)puVar2 = *(undefined4 *)puVar7;
    *(undefined4 *)(puVar2 + 2) = uVar1;
    func_0x0c4c8db0(puVar2 + 3,puVar5,uStack_30);
  }
  else {
    puVar2 = (ushort *)FUN_0c72add4(uVar6 + iVar4 + 7);
    uVar1 = *(undefined4 *)puVar7;
    *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(puVar7 + 2);
    *(undefined4 *)puVar2 = uVar1;
    iVar4 = func_0x0c4c8db0(puVar2 + 3,puVar5,uStack_30);
    if ((*puVar2 & 0x4000) == 0) {
      iVar3 = 2;
    }
    else {
      iVar3 = 0x10;
    }
    *(char *)(iVar4 + iVar3) = (char)uVar6;
    if ((*puVar2 & 0x4000) == 0) {
      iVar3 = 3;
    }
    else {
      iVar3 = 0x11;
    }
    func_0x0c4c8db0(iVar3 + param_2 + iVar4,param_4,param_3);
  }
  FUN_0c72ae34(*piRam2013c3bc + 0x10,puVar7,puVar2);
  FUN_0c72af30(*piRam2013c3bc + 0x10,puVar7);
  status_init(puVar7 + -2);
  *param_1 = puVar2;
  return 0;
}


