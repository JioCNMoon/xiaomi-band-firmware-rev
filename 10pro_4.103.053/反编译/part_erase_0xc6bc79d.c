// part_erase @ 0xc6bc79d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void part_erase(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined1 uStack_d4;
  undefined1 uStack_d3;
  undefined1 uStack_d2;
  undefined1 uStack_4c;
  undefined4 uStack_48;
  
  uStack_e4 = 0;
  uStack_e0 = 0;
  uStack_dc = 0;
  uStack_d8 = 0;
  uStack_d4 = 0;
  uStack_d3 = 0;
  uVar1 = func_0x0c6bd918(param_1 + 2,&uStack_e4,0x12);
  func_0x0ca4ef40(6,0,_DAT_0c6bc82c,_DAT_0c6bc828,_DAT_0c6bc824,param_2,uVar1);
  func_0x0c596e18(&uStack_e4,0,0xcc);
  uStack_e0 = CONCAT31(CONCAT21(uStack_e0._2_2_,(char)param_2),1);
  uStack_4c = 1;
  uStack_d3 = (undefined1)*(undefined2 *)(param_1 + 6);
  uStack_d2 = (undefined1)((ushort)*(undefined2 *)(param_1 + 6) >> 8);
  uStack_e4 = _DAT_0c6bc830;
  uStack_d8 = CONCAT31((int3)*(undefined4 *)(param_1 + 2),1);
  uStack_d4 = (undefined1)((uint)*(undefined4 *)(param_1 + 2) >> 0x18);
  uStack_48 = 0x1e;
  uStack_dc = CONCAT22(0x501,CONCAT11(*(undefined1 *)(param_1 + 1),1));
  func_0x0c8ee76c(&uStack_e4,0,0);
  return;
}


