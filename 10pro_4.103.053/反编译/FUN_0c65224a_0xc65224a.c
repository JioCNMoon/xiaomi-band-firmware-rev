// FUN_0c65224a @ 0xc65224a  (thumb)

undefined4 FUN_0c65224a(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0x24) = *param_3;
  *(undefined4 *)(param_1 + 0x28) = param_3[1];
  *(undefined **)(param_1 + 0x1c) = &UNK_0c6523b5;
  *(undefined **)(param_1 + 0x20) = &UNK_0c6523a5;
  FUN_0c652190(&UNK_0c652305,&UNK_0c6522d9);
  FUN_0c654950();
  iVar1 = ps_record_2(1,0x40);
  iRam20106c24 = iVar1;
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc55a44,0x2cc55998,0x2cdcac9c);
    uVar2 = 0xffffffff;
  }
  else {
    *(undefined **)(iVar1 + 0x34) = &UNK_0c652305;
    *(undefined **)(iVar1 + 0x38) = &UNK_0c6522d9;
    *(undefined4 *)(iVar1 + 0x3c) = 0xc652299;
    FUN_0c652f4c();
    FUN_0c6530fc();
    FUN_0c653a54(&UNK_0c653695,&UNK_0c6532d1);
    FUN_0c653dec(&UNK_0c653615,&UNK_0c653279);
    uVar2 = 0;
  }
  return uVar2;
}


