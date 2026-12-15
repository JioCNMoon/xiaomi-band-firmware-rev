// FUN_0c7bf960 @ 0xc7bf960  (thumb)

void FUN_0c7bf960(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46668,0x2cc91070,0x2cde5b7c);
  }
  else {
    puVar4 = puRam201120bc;
    if (puRam201120bc == (undefined1 *)0x0) {
      puVar3 = (undefined1 *)func_0x0c596910(0x40);
      puRam201120bc = puVar3;
      if (puVar3 == (undefined1 *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc91070,0x2cde5b7c);
        return;
      }
      uVar2 = FUN_0c77fc34();
      puVar4 = puRam201120bc;
      *(undefined4 *)(puVar3 + 4) = uVar2;
    }
    *(undefined4 *)(puVar4 + 0xc) = 0xc7bf5d9;
    *(undefined **)(puVar4 + 0x10) = &UNK_0c7bfa99;
    *(undefined4 *)(puVar4 + 0x14) = 0xc7bf7a1;
    *(undefined4 *)(puVar4 + 0x1c) = 0xc7bf5bd;
    *puVar4 = 1;
    *(int *)(puVar4 + 0x30) = param_2;
    FUN_0ca4ef40(6,0,0x2cc9cf7c,0x2cc91070,0x2cde5b7c);
    FUN_0c7bf850(param_2);
    puVar4 = puRam201120bc;
    iVar1 = *(int *)(puRam201120bc + 4);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc91070,0x2cde5b7c);
    }
    else {
      uVar2 = (**(code **)(iVar1 + 0x14))
                        (iVar1,0xc7bf5e9,*(undefined4 *)(puRam201120bc + 0x30),puRam201120bc);
      *(undefined4 *)(puVar4 + 0x38) = uVar2;
    }
  }
  return;
}


