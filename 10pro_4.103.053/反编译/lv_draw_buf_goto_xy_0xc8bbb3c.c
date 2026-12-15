// lv_draw_buf_goto_xy @ 0xc8bbb3c  (thumb)

void lv_draw_buf_goto_xy(int param_1)

{
  uint uVar1;
  float fVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_24;
  float fStack_20;
  undefined1 auStack_1c [4];
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc76558,0x2cc66bd0,0x2cdfcd58);
  }
  else {
    iVar5 = *(int *)(param_1 + 0xc);
    if ((iVar5 == 0) || (*(byte **)(param_1 + 8) == (byte *)0x0)) {
      FUN_0ca4ef40(3,0,0x2ccc8f18,0x2cc66bd0,0x2cdfcd58);
      return;
    }
    bRam20117130 = **(byte **)(param_1 + 8);
    uVar1 = (uint)bRam20117130;
    uStack_24 = 0;
    auStack_1c = (undefined1  [4])0x10000;
    fStack_20 = 0.0;
    uVar3 = FUN_0c8bda80(*(undefined2 *)(iVar5 + 0x18));
    auStack_1c[1] = uVar3;
    iVar4 = FUN_0c8b91b8((float)uVar1,0);
    fVar2 = (float)uVar1;
    if (iVar4 == 0) {
      auStack_1c[2] = 0;
      fVar2 = fStack_20;
    }
    fStack_20 = fVar2;
    FUN_0c8bb0d0(iVar5,&uStack_24,0);
  }
  return;
}


