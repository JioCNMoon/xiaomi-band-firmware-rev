// FUN_0c64ede4 @ 0xc64ede4  (thumb)

undefined4 FUN_0c64ede4(undefined2 *param_1)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  
  if (param_1 == (undefined2 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc548f4,0x2cdca454);
    uVar1 = 0xffffffff;
  }
  else {
    puVar2 = param_1;
    do {
      if (*(int *)(puVar2 + 2) != 0) {
        FUN_0ca57f88();
        *(undefined4 *)(puVar2 + 2) = 0;
        *puVar2 = 0;
      }
      puVar2 = puVar2 + 4;
    } while (puVar2 != param_1 + 0x30);
    FUN_0ca57f88(param_1);
    uVar1 = 0;
  }
  return uVar1;
}


