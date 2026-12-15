// FUN_0c5e44e6 @ 0xc5e44e6  (thumb)

void FUN_0c5e44e6(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  uint uStack0000000c;
  byte bStack00000010;
  int iStack00000011;
  int iStack_20;
  undefined4 uStack_1c;
  
  uStack00000000 = param_1;
  uStack00000004 = param_2;
  uStack00000008 = param_3;
  uStack0000000c = param_4;
  FUN_0ca4ef40(6,0,0x2cc3e4b4,0x2cc3e42c,param_4 >> 0x10 & 0xff);
  iVar2 = iRam20104da8;
  iVar1 = *(int *)(iRam20104da8 + 0x184);
  iStack_20 = iRam20104da8;
  uStack_1c = 0;
  if (iVar1 < 0) {
    if ((*(int *)(iRam20104da8 + 0x214) == 0) || (*(int *)(iRam20104da8 + 0x218) == 0)) {
      FUN_0ca4ef40(3,0,0x2cc3e4dc,0x2cc3e42c,*(int *)(iRam20104da8 + 0x214),
                   *(int *)(iRam20104da8 + 0x218));
    }
    else {
      FUN_0c5e41f8(&iStack_20);
      FUN_0c561320(*(undefined4 *)(iVar2 + 0x218));
      *(undefined1 *)(iVar2 + 0x21c) = 1;
    }
    iVar1 = *(int *)(iRam20104da8 + 0x184);
    if (iVar1 < 0) {
      return;
    }
  }
  FUN_0ca2a76c(iVar1,&stack0x00000000,0x11);
  if ((iStack00000011 == 0) || ((uint)bStack00000010 + (uStack0000000c >> 0x18) * 0x100 == 0)) {
  }
  else {
    FUN_0ca2a76c(*(undefined4 *)(iRam20104da8 + 0x184));
  }
  if ((uStack0000000c._2_1_ == '\x02') &&
     (iVar2 = FUN_0ca2ac70(*(undefined4 *)(iRam20104da8 + 0x184)), iVar2 < 0)) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc3c7f8,0x2cc3e42c,*puVar3);
  }
  return;
}


