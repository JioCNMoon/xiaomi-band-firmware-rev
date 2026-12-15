// FUN_0c202d64 @ 0xc202d64  (thumb)

undefined4 FUN_0c202d64(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uVar3 = 0xc202d6f;
  FUN_0c202d30(param_1,param_2,0);
  puVar2 = (undefined4 *)0x1;
  uVar4 = 0xc202d7b;
  puStack_10 = &stack0xfffffff8;
  uStack_c = uVar3;
  iVar1 = FUN_0c202d30();
  (**(code **)(iVar1 + 0x18))(iVar1,0x2cd806f0,*puVar2,*(code **)(iVar1 + 0x18),&puStack_10,uVar4);
  return 0xffffffff;
}


