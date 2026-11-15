// sk_SK @ 0xc1df7e0  (thumb)

void sk_SK(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar2 = &uStack_38;
  puVar3 = *(undefined4 **)(param_1 + 0xc);
  if (*(char *)(puVar3 + 10) == '\0') {
    iVar1 = func_0x0c2ff458(*puVar3,&uStack_38,0x20);
    if (iVar1 != 0x20) goto LAB_0c1df836;
  }
  else {
    puVar2 = puVar3 + 2;
  }
  FUN_0c1dea02(param_1,param_2,puVar2);
  iVar1 = func_0x0c2ff458(*puVar3,&uStack_38,0x20);
  if (iVar1 == 0x20) {
    puVar3[2] = uStack_38;
    puVar3[3] = uStack_34;
    puVar3[4] = uStack_30;
    puVar3[5] = uStack_2c;
    puVar3[6] = uStack_28;
    puVar3[7] = uStack_24;
    puVar3[8] = uStack_20;
    puVar3[9] = uStack_1c;
    *(undefined1 *)(puVar3 + 10) = 1;
    *(undefined1 *)(param_2 + 0xf) = 1;
  }
  else {
    *(undefined1 *)(puVar3 + 10) = 0;
  }
LAB_0c1df836:
  *(undefined1 *)(param_2 + 0xe) = *(undefined1 *)((int)puVar3 + 0x29);
  return;
}


