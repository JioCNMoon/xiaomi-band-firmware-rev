// FUN_0c0058ec @ 0xc0058ec  (thumb)

void FUN_0c0058ec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  
  FUN_0c002550(param_1 + 0x4a8,0,0x4b0,param_4,param_4);
  iVar2 = 0;
  puVar1 = (undefined1 *)(param_1 + 0x958);
  puVar3 = (undefined2 *)(param_1 + 0x962);
  do {
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x958) = 0x14;
      *(undefined1 *)(param_1 + 0x95b) = 0x3c;
      *(undefined1 *)(param_1 + 0x95e) = 0x78;
      *(undefined2 *)(param_1 + 0x962) = 300;
      *(undefined2 *)(param_1 + 0x968) = 600;
      *(undefined2 *)(param_1 + 0x96e) = 900;
      *(undefined2 *)(param_1 + 0x974) = 0x4b0;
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


