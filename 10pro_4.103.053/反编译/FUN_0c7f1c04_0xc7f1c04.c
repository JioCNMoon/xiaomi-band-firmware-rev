// FUN_0c7f1c04 @ 0xc7f1c04  (thumb)

void FUN_0c7f1c04(undefined4 param_1,undefined1 *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = FUN_0c347c5c(param_2);
  iVar4 = param_4;
  FUN_0ca4ef40(6,0,0x2cca63a8,0x2cc85440,0x2cde92d8,uVar1,param_3,param_4);
  if (param_4 == 0) {
    iVar2 = FUN_0c8a99e4(0x220007);
    if ((iVar2 == 0) || (iVar3 = FUN_0c347bf4(iVar2 + 0xc,param_2), iVar3 == 0)) {
      FUN_0ca4ef40(6,0,0x2cca6444,0x2cc85440,0x2cde92d8,uVar1,param_3,iVar4);
      iVar4 = iRam20113d4c;
      if (iRam20113d4c == 0) {
        iVar4 = FUN_0c5f5674(0x2cde97e8,0);
        iRam20113d4c = iVar4;
        if (iVar4 == 0) {
          FUN_0ca4ef40(3,0,0x2cca7448,0x2cc85440,0x2cde97d0);
          FUN_0ca4ef40(3,0,0x2cca7468,0x2cc85440,0x2cde9740);
          return;
        }
        *(undefined **)(iVar4 + 0x1c) = &UNK_0c7f49c5;
        *(undefined **)(iVar4 + 0x20) = &UNK_0c7f49b5;
        *(undefined **)(iVar4 + 0x24) = &UNK_0c7f49a5;
        *(undefined **)(iVar4 + 0x28) = &UNK_0c7f4995;
        *(undefined **)(iVar4 + 0x2c) = &UNK_0c7f4985;
        *(undefined **)(iVar4 + 0x30) = &UNK_0c7f4975;
        *(undefined **)(iVar4 + 0x34) = &UNK_0c7f4965;
        *(undefined **)(iVar4 + 0x38) = &UNK_0c7f4955;
        *(undefined **)(iVar4 + 0x3c) = &UNK_0c7f4945;
        *(undefined **)(iVar4 + 0x40) = &UNK_0c7f4935;
        *(undefined **)(iVar4 + 0x44) = &UNK_0c7f4925;
        *(undefined **)(iVar4 + 0x48) = &UNK_0c7f4915;
        *(undefined **)(iVar4 + 0x4c) = &UNK_0c7f4905;
        *(undefined **)(iVar4 + 0x50) = &UNK_0c7f48f5;
        *(undefined **)(iVar4 + 0x54) = &UNK_0c7f48e5;
        *(undefined **)(iVar4 + 0x58) = &UNK_0c7f48d5;
      }
      FUN_0c5f5820(iVar4,0x11,&stack0xffffffe8);
      return;
    }
    FUN_0ca4ef40(6,0,0x2cca63d4,0x2cc85440,0x2cde92d8,param_2[5],param_2[4],param_2[3],param_2[2],
                 param_2[1],*param_2,*(undefined1 *)(iVar2 + 0x11),*(undefined1 *)(iVar2 + 0x10),
                 *(undefined1 *)(iVar2 + 0xf),*(undefined1 *)(iVar2 + 0xe),
                 *(undefined1 *)(iVar2 + 0xd),*(undefined1 *)(iVar2 + 0xc));
  }
  return;
}


