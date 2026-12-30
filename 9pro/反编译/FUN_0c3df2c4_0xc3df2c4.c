// FUN_0c3df2c4 @ 0xc3df2c4  (thumb)

int FUN_0c3df2c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                undefined4 param_5,undefined4 param_6,undefined1 param_7,undefined4 param_8)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if ((param_4 == 0) || (iVar4 = FUN_0c3de648(param_4,param_5,param_6), iVar4 == 0)) {
    iVar6 = 0;
  }
  else {
    iVar6 = FUN_0c1bef90(0x2c7592f4,param_1);
    pag_main_anim_state_changed_cb();
    bVar1 = *(byte *)(iVar4 + 0xb);
    uVar3 = *(undefined2 *)(iVar4 + 8);
    *(undefined4 *)(iVar6 + 0x2c) = param_6;
    *(undefined1 *)(iVar6 + 0x40) = param_7;
    *(int *)(iVar6 + 0x38) = iVar4;
    *(undefined4 *)(iVar6 + 0x3c) = param_3;
    *(undefined4 *)(iVar6 + 0x24) = 0;
    *(int *)(iVar6 + 0x30) = param_4;
    *(undefined4 *)(iVar6 + 0x28) = param_5;
    iVar5 = FUN_0c3de9ec(iVar6,param_2,param_8);
    if ((iVar5 != 0) && (bVar1 >> 4 != 0)) {
      iVar5 = FUN_0c3d7628(uVar3);
      uVar2 = *(undefined2 *)(iVar4 + 0xe);
      FUN_0c468a44(iVar6,*(undefined4 *)(iVar5 + 4),*(undefined1 *)(iVar5 + 9));
      if (*(char *)(iVar5 + 8) != '\x01') {
        FUN_0c46daac(param_3,uVar3,iVar6,&UNK_0c45abd5,uVar2,0);
      }
    }
  }
  return iVar6;
}


