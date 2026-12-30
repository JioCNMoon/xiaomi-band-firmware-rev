// FUN_0c3de894 @ 0xc3de894  (thumb)

int FUN_0c3de894(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (param_2 == 0) {
    FUN_0c06b0e8(3,0x2c752390,0x2c69dc67,0x2c758030);
    iVar5 = 0;
  }
  else {
    iVar4 = FUN_0c3de648(param_2,param_3,param_4,param_4,param_4);
    if (iVar4 == 0) {
      FUN_0c06b0e8(3,0x2c752c9b,0x2c69dc67,0x2c758030);
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_0c1bef90(0x2c759314,param_1);
      pag_main_anim_state_changed_cb();
      *(undefined4 *)(iVar5 + 0x4c) = param_3;
      *(undefined4 *)(iVar5 + 0x50) = param_4;
      *(int *)(iVar5 + 0x5c) = iVar4;
      *(undefined2 *)(iVar5 + 0x48) = 0x100;
      *(int *)(iVar5 + 0x54) = param_2;
      uVar2 = *(ushort *)(iVar4 + 0xc);
      bVar1 = *(byte *)(iVar4 + 8);
      uVar3 = *(ushort *)(iVar4 + 0xe);
      uVar6 = *(undefined4 *)(iVar4 + 0x14);
      *(undefined4 *)(iVar5 + 0x40) = *(undefined4 *)(iVar4 + 0x10);
      *(undefined4 *)(iVar5 + 0x44) = uVar6;
      *(uint *)(iVar5 + 0x3c) =
           bVar1 & 0x1f | (uVar2 & 0x7ff) << 10 | (uint)uVar3 << 0x15 |
           *(uint *)(iVar5 + 0x3c) & 0x300;
      ingore_call_or_msg(iVar5,iVar5 + 0x3c);
    }
  }
  return iVar5;
}


