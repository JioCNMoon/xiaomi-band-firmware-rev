// FUN_0c3c5444 @ 0xc3c5444  (thumb)

int FUN_0c3c5444(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  undefined1 auStack_80 [8];
  uint uStack_78;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_48;
  
  iVar1 = FUN_0ca57fd4(0x30);
  if (iVar1 == 0) {
    FUN_0c3c5000(3,0x2cc120b8,0x2cc120a8,0x345,param_1);
  }
  else {
    if (*(int *)(param_2 + 0x70) == 0) {
      FUN_0c3c5000(3,0x2cc120b8,0x2cc120a8,0x345,param_1);
    }
    else {
      iVar2 = FUN_0ca29b30(param_1,auStack_80);
      *(int *)(param_2 + 0x40) = iVar2;
      if (iVar2 == 0) {
        iVar2 = FUN_0c3b7130(*(undefined4 *)(param_2 + 0x70),param_1);
        if (iVar2 != 0) {
          bVar4 = (uStack_78 & 0xf000) == 0x4000;
          *(int *)(iVar1 + 0x28) = iVar1 + 0x28;
          *(int *)(iVar1 + 0x2c) = iVar1 + 0x28;
          if (bVar4) {
            uStack_60 = 0;
            uStack_5c = 0;
          }
          *(undefined4 *)(iVar1 + 8) = uStack_60;
          *(undefined4 *)(iVar1 + 0xc) = uStack_5c;
          *(undefined8 *)(iVar1 + 0x10) = uStack_48;
          *(int *)(iVar1 + 0x20) = iVar1 + 0x20;
          *(int *)(iVar1 + 0x24) = iVar1 + 0x20;
          *(undefined4 *)(iVar1 + 0x18) = 0;
          *(undefined4 *)(iVar1 + 0x1c) = 0;
          *(bool *)iVar1 = bVar4;
          *(int *)(iVar1 + 4) = iVar2;
          return iVar1;
        }
        FUN_0c3c5000(3,0x2cc1212c,0x2cc120a8,0x352,param_1,*(undefined4 *)(param_2 + 0x70));
      }
      else {
        piVar3 = (int *)FUN_0ca40254();
        *(int *)(param_2 + 0x40) = -*piVar3;
        FUN_0c3c5000(3,0x2cc120ec,0x2cc120a8,0x34c,param_1);
      }
    }
    FUN_0ca57f88(iVar1);
  }
  return 0;
}


