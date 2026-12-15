// FUN_0c202d30 @ 0xc202d30  (thumb)

undefined4 FUN_0c202d30(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 **ppuStack_18;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  iVar1 = FUN_0c202a10(param_3 & 1);
  if (iVar1 != 0) {
    uVar2 = FUN_0c207bb0(iVar1,0,param_1,param_2);
    iVar1 = (**(code **)(iVar1 + 0x2c))(iVar1,uVar2);
  }
  uVar2 = 0xc202d61;
  FUN_0ca3dfe4(0x2cbd8be8,0x2b,iVar1);
  uVar4 = 0xc202d6f;
  puStack_10 = &stack0xfffffff8;
  uStack_c = uVar2;
  FUN_0c202d30(*(undefined2 *)(param_1 + 0x1e),extraout_r1,0);
  puVar3 = (undefined4 *)0x1;
  uVar2 = 0xc202d7b;
  ppuStack_18 = &puStack_10;
  uStack_14 = uVar4;
  iVar1 = FUN_0c202d30();
  (**(code **)(iVar1 + 0x18))(iVar1,0x2cd806f0,*puVar3,*(code **)(iVar1 + 0x18),&ppuStack_18,uVar2);
  return 0xffffffff;
}


