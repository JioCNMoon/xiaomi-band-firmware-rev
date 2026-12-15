// FUN_0c8c4a0c @ 0xc8c4a0c  (thumb)

int FUN_0c8c4a0c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                undefined4 param_5,undefined4 param_6,undefined1 param_7,undefined1 param_8)

{
  int iVar1;
  
  if (param_4 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc9dc4,0x2cc66bd0,0x2cdfe7b8);
    iVar1 = 0;
  }
  else {
    iVar1 = func_0x0c595fc8(0x2cdfe7d0,param_1);
    func_0x0c596460();
    *(undefined2 *)(iVar1 + 0x7e) = 0x100;
    *(undefined4 *)(iVar1 + 0x90) = param_2;
    *(undefined4 *)(iVar1 + 0x94) = param_3;
    *(undefined4 *)(iVar1 + 0x80) = param_5;
    *(int *)(iVar1 + 0x88) = param_4;
    *(undefined1 *)(iVar1 + 0x34) = param_8;
    *(undefined4 *)(iVar1 + 0x84) = param_6;
    *(undefined1 *)(iVar1 + 0x98) = param_7;
  }
  return iVar1;
}


