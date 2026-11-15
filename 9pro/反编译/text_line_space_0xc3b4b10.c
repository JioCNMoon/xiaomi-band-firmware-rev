// text_line_space @ 0xc3b4b10  (thumb)

void text_line_space(int param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  
  if (param_2 == 0) {
    func_0x0c1d97ec(3,0x2c74aa92,0xcb,0x2c74c9eb,0x2c74aab0);
  }
  else {
    text_opa();
    *(short *)(param_1 + 0x2d4) = (short)param_3;
    uVar6 = param_3;
    if (*(char *)(param_1 + 0x2db) == '\x01') {
      uVar6 = (int)(short)((short)param_3 * 5);
    }
    *(short *)(param_1 + 0x2d6) = (short)uVar6;
    puVar1 = (undefined4 *)func_0x0c1d78e8(uVar6 << 3);
    puVar5 = puVar1;
    for (uVar6 = 0; (int)uVar6 < (int)*(short *)(param_1 + 0x2d6); uVar6 = uVar6 + 1) {
      iVar7 = uVar6 - param_3 * (uVar6 / param_3);
      iVar2 = func_0x0c434888(*(undefined4 *)(param_2 + iVar7 * 4));
      uVar3 = func_0x0c1d78e8(iVar2 + 1);
      uVar4 = *(undefined4 *)(param_2 + iVar7 * 4);
      iVar2 = func_0x0c434888(uVar4);
      func_0x0c1ba740(uVar3,uVar4,iVar2 + 1);
      *puVar5 = uVar3;
      *(short *)(puVar5 + 1) = (short)iVar7;
      puVar5 = puVar5 + 2;
    }
    *(undefined4 **)(param_1 + 0x2d0) = puVar1;
    func_0x0c3c2118(param_1);
    text_color(param_1,0);
  }
  return;
}


