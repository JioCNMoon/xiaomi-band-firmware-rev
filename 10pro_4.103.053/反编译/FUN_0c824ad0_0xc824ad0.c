// FUN_0c824ad0 @ 0xc824ad0  (thumb)

undefined4 FUN_0c824ad0(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  cVar1 = *(char *)(param_3 + 8);
  uVar4 = *(undefined4 *)(param_2 + 8);
  uVar3 = (uint)*(byte *)(param_2 + 0x10);
  if (cVar1 == '\x01') {
    iVar2 = 0x201156a4;
    FUN_0c824a14(param_4,uVar4,0x201156a4,*(undefined4 *)(*(int *)(param_3 + 0x10) + uVar3 * 4));
    *(undefined1 *)(iVar2 + -4) = 1;
  }
  else if (cVar1 == '\x02') {
    iVar2 = 0x201156a4;
    FUN_0c824a14(param_4,uVar4,0x201156a4,*(undefined4 *)(*(int *)(param_3 + 0x10) + uVar3 * 4));
    *(undefined1 *)(iVar2 + 0x10) = 1;
  }
  else if (cVar1 == '\x05') {
    iRam201156d0 = iRam201156d0 + 1;
    iRam201156d4 = norflash_calib_magic_word_valid_3(iRam201156d4,iRam201156d0 * 0x10);
    if (iRam201156d4 == 0) {
      FUN_0ca4ef40(3,0,0x2ccb1694,0x2ccb1358,0x2cdecbf4);
      return 0xffffffff;
    }
    FUN_0c824a14(param_4,uVar4,iRam201156d4 + (iRam201156d0 + 0xfffffff) * 0x10,
                 *(undefined4 *)(*(int *)(param_3 + 0x10) + uVar3 * 4));
  }
  return 0;
}


