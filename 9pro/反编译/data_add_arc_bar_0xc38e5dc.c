// data_add_arc_bar @ 0xc38e5dc  (thumb)

void data_add_arc_bar(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = func_0x0c3b4bc8(param_2);
  uVar2 = FPToFixed(uVar2,0x20,0x20,8,0,3);
  iVar1 = FUN_0c38e5d0(param_1,uVar2);
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  func_0x0c434f68(*(undefined4 *)(param_1 + 0x14),(int)(short)iVar1);
  return;
}


