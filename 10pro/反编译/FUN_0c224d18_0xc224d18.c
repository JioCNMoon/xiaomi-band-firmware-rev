// FUN_0c224d18 @ 0xc224d18  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c224d18(int param_1,undefined1 param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_1 == 0) {
    uVar3 = 0xffffffea;
  }
  else {
    iVar4 = param_1 + 0x60;
    h8F(iVar4);
    iVar2 = FUN_0c18a5d8(param_2);
    if ((iVar2 == 0) || (iVar2 = FUN_0c18a67c(iVar4,iVar2), uVar1 = _FUN_0c224d7c, iVar2 != 0)) {
      uVar3 = 0xfffffff2;
    }
    else {
      if (*(char *)(*(int *)(param_1 + 0x60) + 1) != '\x01') {
        FUN_0c18ab94(iVar4,param_3 & 0xff);
        return 0;
      }
      uVar3 = 0;
      if (param_3 == 0) {
        *(undefined **)(param_1 + 0x6c) = &UNK_0c2e4d05;
        *(undefined4 *)(param_1 + 0x70) = uVar1;
      }
    }
  }
  return uVar3;
}


