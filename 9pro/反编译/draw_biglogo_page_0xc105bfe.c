// draw_biglogo_page @ 0xc105bfe  (thumb)

void draw_biglogo_page(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *apuStack_24 [2];
  
  apuStack_24[0] = (undefined4 *)0x0;
  uVar1 = FUN_0c0ffbb0();
  iVar2 = func_0x0c44e958(uVar1,param_3,apuStack_24,0);
  if (iVar2 != 0) {
    puVar3 = *(undefined4 **)(param_1 + 0xc);
    uVar1 = apuStack_24[0][1];
    *puVar3 = *apuStack_24[0];
    puVar3[1] = uVar1;
    *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(apuStack_24[0] + 2);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  }
  return;
}


