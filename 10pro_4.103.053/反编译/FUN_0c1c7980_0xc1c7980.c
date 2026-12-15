// FUN_0c1c7980 @ 0xc1c7980  (thumb)

undefined4
FUN_0c1c7980(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_0ca27b7c(param_1,0x2802,param_2,param_4,param_4);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar5 = *puVar2;
    uVar3 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar3,0x2cbc1f88,uVar5);
  }
  else {
    FUN_0ca4688c(0x2cbc1fb4,*(undefined1 *)((int)param_2 + 10));
    FUN_0ca4688c(0x2cbc1fcc,*param_2);
    FUN_0ca4688c(0x2cbc1fdc,param_2[1]);
    FUN_0ca4688c(0x2cbc1fec,*(undefined2 *)(param_2 + 2));
    FUN_0ca4688c(0x2cbc1ffc,*(undefined1 *)((int)param_2 + 10));
    FUN_0ca4688c(0x2cbc200c,*(undefined1 *)((int)param_2 + 0xb));
    if ((*(char *)((int)param_2 + 0xb) == '\x01') ||
       ((uVar4 = (uint)(byte)(*(char *)((int)param_2 + 0xb) - 8), uVar4 < 0x19 &&
        ((int)((0x1010101U >> uVar4) << 0x1f) < 0)))) {
      return 0;
    }
    uVar3 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar3,0x2cbc201c,*(undefined1 *)((int)param_2 + 0xb));
  }
  return 1;
}


