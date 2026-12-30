// FUN_0c26a328 @ 0xc26a328  (thumb)

undefined4 FUN_0c26a328(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_2 == 0) {
    FUN_0c06b0e8(3,0x2c6b511a,0x2c6bf31a,0x2c6b8d24);
    uVar1 = 0xffffffff;
  }
  else {
    uVar2 = *(uint *)(*(int *)(param_2 + 8) + 0x10);
    FUN_0c06b0e8(6,0x2c6b74a1,0x2c6bf31a,0x2c6b8d24,uVar2);
    dom_get_element_attr(param_1,uVar2 & 0xff);
    uVar1 = 0;
  }
  return uVar1;
}


