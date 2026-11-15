// nandflash_erase_block @ 0xc452360  (thumb)

undefined4 nandflash_erase_block(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_2 == 0) {
    uVar4 = 0;
  }
  else {
    iVar1 = func_0x0c434888(param_2);
    uVar4 = iVar1 + 1;
  }
  if (param_3 == 0) {
    if (uVar4 < 0x80) {
      uVar3 = 0;
      goto LAB_0c4523a0;
    }
  }
  else {
    iVar1 = func_0x0c434888(param_3);
    uVar3 = iVar1 + 1;
    if ((uVar4 < 0x80) && (uVar3 < 0x100)) {
LAB_0c4523a0:
      iVar2 = uVar4 + 0x5c + uVar3;
      iVar1 = func_0x0c071170(iVar2);
      *param_1 = iVar1;
      if (iVar1 != 0) {
        func_0x0c4349c0(iVar1,0,iVar2);
        iVar1 = *param_1 + 0x5c;
        if (uVar4 != 0) {
          *(int *)(*param_1 + 0x4c) = iVar1;
          func_0x0c4349f0(*(undefined4 *)(*param_1 + 0x4c),param_2,uVar4);
        }
        if (uVar3 != 0) {
          *(uint *)(*param_1 + 0x50) = uVar4 + iVar1;
          func_0x0c4349f0(*(undefined4 *)(*param_1 + 0x50),param_3,uVar3);
        }
        return 0;
      }
      return 0xfffffff4;
    }
  }
  return 0xfffffff9;
}


