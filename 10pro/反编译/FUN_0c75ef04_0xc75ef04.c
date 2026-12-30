// FUN_0c75ef04 @ 0xc75ef04  (thumb)

void FUN_0c75ef04(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  undefined2 *puVar3;
  
  if (param_1 == 0) {
    status_init(param_3);
    return;
  }
  bVar2 = *(byte *)(param_3 + 0x11) & 1;
  if ((*(byte *)(param_3 + 0x11) & 1) == 0) {
    if (*(char *)(param_3 + 0x10) != '\0') {
      puVar3 = (undefined2 *)(param_3 + 4);
      do {
        iVar1 = FUN_0c75ee3c(param_3 + 0x18,0x82);
        puVar3 = puVar3 + 1;
        bVar2 = bVar2 + 1;
        *(undefined2 *)(iVar1 + 0xc) = *puVar3;
        *(undefined4 *)(param_3 + 0x20) = 0x10040;
        *(undefined2 *)(param_3 + 0x24) = 0x40;
      } while (bVar2 < *(byte *)(param_3 + 0x10));
    }
  }
  else if (*(char *)(param_3 + 0x10) != '\0') {
    bVar2 = 0;
    puVar3 = (undefined2 *)(param_3 + 4);
    do {
      iVar1 = FUN_0c75ee3c(param_3 + 0x18,2);
      puVar3 = puVar3 + 1;
      bVar2 = bVar2 + 1;
      *(undefined2 *)(iVar1 + 0xc) = *puVar3;
      *(undefined4 *)(param_3 + 0x20) = 0x10205;
      *(undefined2 *)(param_3 + 0x24) = 0xfa;
    } while (bVar2 < *(byte *)(param_3 + 0x10));
  }
  *(undefined2 *)(param_3 + 2) = 0;
  XHeight(param_3);
  return;
}


