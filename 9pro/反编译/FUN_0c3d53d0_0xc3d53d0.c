// FUN_0c3d53d0 @ 0xc3d53d0  (thumb)

int FUN_0c3d53d0(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  if (param_2 == 0) {
    uVar3 = 0x66;
    uVar5 = 0x2c752399;
  }
  else {
    puVar4 = *(undefined4 **)(param_2 + 4);
    if (puVar4 == (undefined4 *)0x0) {
      FUN_0c06b0e8(3,0x2c75228d,0x2c69dc67,0x2c753d39);
    }
    else {
      iVar1 = FUN_0c3dbe54(*puVar4,param_4);
      if (iVar1 == 0) {
        uVar3 = *puVar4;
      }
      else {
        uVar3 = puVar4[1];
      }
      iVar1 = FUN_0c3dc100(uVar3,param_3 & 0xff,param_4);
      if (iVar1 != 0) {
        iVar2 = FUN_0c1bef90(0x2c7548f4,param_1);
        pag_main_anim_state_changed_cb();
        *(undefined2 *)(iVar2 + 0x4c) = 0x100;
        *(uint *)(iVar2 + 0x50) = param_3;
        *(undefined4 *)(iVar2 + 0x54) = param_4;
        *(int *)(iVar2 + 0x58) = param_2;
        *(int *)(iVar2 + 0x60) = iVar1;
        *(undefined4 *)(iVar2 + 100) = 0xffffffff;
        FUN_0c3d5384(iVar2,0);
        return iVar2;
      }
    }
    uVar3 = 0x6d;
    uVar5 = 0x2c7522a7;
  }
  FUN_0c1d97ec(3,0x2c75225c,uVar3,0x2c7546ad,uVar5);
  return 0;
}


