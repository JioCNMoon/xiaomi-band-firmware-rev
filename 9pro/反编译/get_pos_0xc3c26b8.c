// get_pos @ 0xc3c26b8  (thumb)

void get_pos(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  short sStack_26;
  short sStack_24;
  
  iVar3 = *param_1;
  iVar1 = func_0x0c1c1298();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x34) == 0x50000)) {
    for (iVar1 = *(int *)(iVar3 + 0x28); iVar1 != 0;
        iVar1 = *(int *)(*(int *)(iVar3 + 0x24) + iVar1 + 4)) {
      sStack_26 = *(short *)(iVar1 + 0x10);
      if (sStack_26 == 0) {
        uStack_34 = *(undefined4 *)(iVar1 + 8);
        uStack_28 = 0;
        uStack_30 = 0xff;
        sStack_24 = *(short *)(iVar3 + 0x82) + -1;
        uStack_2c = uStack_34;
        if ((int)((0x12U >> (*(byte *)(iVar3 + 0x88) & 7)) << 0x1f) < 0) {
          *(undefined2 *)(iVar1 + 0x10) = 1;
          uVar2 = func_0x0c1d998c(*(undefined4 *)(iVar1 + 0x14),0x14);
          *(undefined4 *)(iVar1 + 0x14) = uVar2;
          func_0x0c1ba740(uVar2,&uStack_34,0x14);
        }
        else {
          func_0x0c1d97ec(2,0x2c6bde47,0xc13,0x2c74e580,0x2c74e307);
        }
      }
    }
  }
  return;
}


