// FUN_0c17fd58 @ 0xc17fd58  (thumb)

undefined4 FUN_0c17fd58(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puStack_4c;
  undefined *puStack_48;
  undefined *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [12];
  uint uStack_2c;
  
  iVar1 = cl1J(param_3);
  if (iVar1 != 0) {
    all_proxy(param_3,auStack_38);
    if ((int)(uStack_2c << 0x1e) < 0) {
      uStack_2c = uStack_2c & 0xfffffffd;
      ALL_PROXY(param_3,0,auStack_38);
      uStack_2c = uStack_2c | 2;
    }
  }
  puStack_48 = &UNK_0c23fcc9;
  puStack_4c = &UNK_0c23fd15;
  puStack_44 = &UNK_0c23fca5;
  uStack_40 = param_3;
  uStack_3c = param_4;
  uVar2 = FUN_0c180128(&puStack_4c,param_1,param_2);
  iVar1 = cl1J(param_3);
  if ((iVar1 != 0) && ((int)(uStack_2c << 0x1e) < 0)) {
    ALL_PROXY(param_3,0,auStack_38);
    return uVar2;
  }
  return uVar2;
}


