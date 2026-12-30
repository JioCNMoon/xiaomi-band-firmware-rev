// FUN_0c3bbb68 @ 0xc3bbb68  (thumb)

void FUN_0c3bbb68(int param_1,undefined4 *param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined2 auStack_38 [2];
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  if (*(char *)(param_2 + 2) != '\0') {
    FUN_0c130d20(6,0x2cb7a7e8,0x2cb7a74c,*(char *)(param_2 + 2),*param_2,param_2[1]);
    *(undefined4 *)(param_1 + 0xc) = param_3;
    *(undefined1 *)(param_1 + 8) = 1;
    bVar2 = *(byte *)(param_2 + 2);
    bVar1 = *(byte *)(param_1 + 0x10);
    iVar3 = FUN_0c3b3a54();
    if (0 < iVar3) {
      func_0x0c4c8980(auStack_38,0,0x20);
      uStack_34 = FUN_0c131664(0);
      uStack_24 = 0;
      uStack_2c = 0;
      auStack_38[0] = 4;
      uStack_30 = (uint)bVar2;
      uStack_28 = (uint)bVar1;
      FUN_0c2297a0(iVar3,auStack_38,uRam2cd11338);
      return;
    }
  }
  return;
}


