// FUN_0c382e30 @ 0xc382e30  (thumb)

undefined4 FUN_0c382e30(int *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  
  uVar1 = 1;
  iVar2 = 0;
  uVar4 = param_4;
  do {
    if ((int)((param_3 >> (uVar1 - 1 & 0xff) | param_4 << (0x21 - uVar1 & 0xff) |
              param_4 >> (uVar1 - 0x21 & 0xff)) << 0x1f) < 0) {
      (**(code **)(*param_1 + 0x94))(param_1,*(code **)(*param_1 + 0x94),uVar1,iVar2,uVar4);
    }
    bVar3 = 0xfffffffe < uVar1;
    uVar1 = uVar1 + 1;
    iVar2 = iVar2 + (uint)bVar3;
  } while (uVar1 != 0x29 || iVar2 != 0);
  return 0;
}


