// lv_draw_buf_goto_xy @ 0xc8bbb3d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lv_draw_buf_goto_xy(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  uint in_fpscr;
  undefined4 uVar6;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [4];
  
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c8bbbe0,_DAT_0c8bbbd8,_DAT_0c8bbbd4);
  }
  else {
    iVar5 = *(int *)(param_1 + 0xc);
    if ((iVar5 == 0) || (*(byte **)(param_1 + 8) == (byte *)0x0)) {
      func_0x0ca4ef40(3,0,_DAT_0c8bbbdc,_DAT_0c8bbbd8,_DAT_0c8bbbd4);
      return;
    }
    bVar1 = **(byte **)(param_1 + 8);
    uVar6 = VectorUnsignedToFloat((uint)bVar1,(byte)(in_fpscr >> 0x16) & 3);
    uVar2 = *(undefined2 *)(iVar5 + 0x18);
    *_DAT_0c8bbbcc = bVar1;
    uStack_24 = 0;
    auStack_1c = (undefined1  [4])0x10000;
    uStack_20 = 0;
    uVar3 = func_0x0c8bda80(uVar2);
    auStack_1c[1] = uVar3;
    iVar4 = func_0x0c8b91b8(uVar6,uRam0c8bbbd0);
    if (iVar4 == 0) {
      auStack_1c[2] = 0;
    }
    else {
      uStack_20 = uVar6;
    }
    func_0x0c8bb0d0(iVar5,&uStack_24,0);
  }
  return;
}


