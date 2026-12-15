// FUN_0cb9595c @ 0xcb9595c  (thumb)

undefined4 FUN_0cb9595c(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  uint uVar6;
  ushort *puVar7;
  undefined4 uStack_30;
  
  uVar6 = param_3 + param_2 & 0xffff;
  if (0xff < uVar6) {
    return 0xd;
  }
  puVar7 = (ushort *)*param_1;
  puVar4 = puVar7 + 3;
  if ((int)((uint)*puVar7 << 0x11) < 0) {
    if ((byte)puVar7[0xb] == uVar6) {
      if (param_3 == 0) {
        return 0;
      }
      iVar3 = 0x11;
      goto LAB_0cb95a5a;
    }
    iVar3 = 0x10;
    uVar1 = 0x16;
    uStack_30 = 0x10;
  }
  else {
    if ((byte)puVar7[4] == uVar6) {
      if (param_3 == 0) {
        return 0;
      }
      iVar3 = 3;
LAB_0cb95a5a:
      func_0x0cbbb388(iVar3 + param_2 + (int)puVar4,param_4,param_3);
      return 0;
    }
    iVar3 = 2;
    uVar1 = 8;
    uStack_30 = 2;
  }
  if (uVar6 == 0) {
    puVar2 = (ushort *)FUN_0cb5fdb4(uVar1);
    uVar1 = *(undefined4 *)(puVar7 + 2);
    *(undefined4 *)puVar2 = *(undefined4 *)puVar7;
    *(undefined4 *)(puVar2 + 2) = uVar1;
    func_0x0cbbb388(puVar2 + 3,puVar4,uStack_30);
  }
  else {
    puVar2 = (ushort *)FUN_0cb5fdb4(uVar6 + iVar3 + 7);
    uVar1 = *(undefined4 *)puVar7;
    *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(puVar7 + 2);
    puVar5 = puVar2 + 3;
    *(undefined4 *)puVar2 = uVar1;
    func_0x0cbbb388(puVar5,puVar4,uStack_30);
    if ((*puVar2 & 0x4000) == 0) {
      iVar3 = 2;
    }
    else {
      iVar3 = 0x10;
    }
    *(char *)((int)puVar5 + iVar3) = (char)uVar6;
    if ((*puVar2 & 0x4000) == 0) {
      iVar3 = 3;
    }
    else {
      iVar3 = 0x11;
    }
    func_0x0cbbb388(iVar3 + param_2 + (int)puVar5,param_4,param_3);
  }
  FUN_0cb5fe14(*piRam2014fa64 + 0x10,puVar7,puVar2);
  FUN_0cb5ff10(*piRam2014fa64 + 0x10,puVar7);
  FUN_0cbb5f4c(puVar7 + -2);
  *param_1 = puVar2;
  return 0;
}


