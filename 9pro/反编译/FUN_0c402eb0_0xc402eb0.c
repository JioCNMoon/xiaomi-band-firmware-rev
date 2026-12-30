// FUN_0c402eb0 @ 0xc402eb0  (thumb)

void FUN_0c402eb0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  
  func_0x0c4349c0(param_1 + 0x488,0,0x4b0,param_4,param_4);
  iVar2 = 0;
  puVar1 = (undefined1 *)(param_1 + 0x938);
  puVar3 = (undefined2 *)(param_1 + 0x942);
  do {
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x938) = 0x14;
      *(undefined1 *)(param_1 + 0x93b) = 0x3c;
      *(undefined1 *)(param_1 + 0x93e) = 0x78;
      *(undefined2 *)(param_1 + 0x942) = 300;
      *(undefined2 *)(param_1 + 0x948) = 600;
      *(undefined2 *)(param_1 + 0x94e) = 900;
      *(undefined2 *)(param_1 + 0x954) = 0x4b0;
    }
    else {
      *puVar1 = 0;
      puVar1[3] = 0;
      puVar1[6] = 0;
      *puVar3 = 0;
      puVar3[3] = 0;
      puVar3[6] = 0;
      puVar3[9] = 0;
    }
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar2 != 3);
  return;
}


