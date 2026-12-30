// FUN_0c9c9c58 @ 0xc9c9c58  (thumb)

int FUN_0c9c9c58(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                undefined4 param_5,undefined4 param_6,undefined1 param_7,undefined1 param_8)

{
  int iVar1;
  
  if (param_4 == 0) {
    func_0x0ca00ac0(3,0x2ccb2854,0x50,0x2cdbdcac,0x2ccb28ac);
    iVar1 = 0;
  }
  else {
    iVar1 = func_0x0ca00710(0x2cdbdcc4,param_1);
    func_0x0ca000b8(iVar1,0);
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


