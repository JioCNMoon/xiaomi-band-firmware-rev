// FUN_0c4fc0a0 @ 0xc4fc0a0  (thumb)

void FUN_0c4fc0a0(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(undefined4 *)(param_3 + 0x10) = 0xf0;
  *(undefined4 *)(param_3 + 0x14) = 0xf3;
  uVar3 = param_4;
  uVar1 = Keyboard(0x2010d0fc);
  *(undefined2 *)(param_3 + 0x20) = 0x200;
  *(undefined4 *)(param_3 + 0x1c) = uVar1;
  *(undefined2 *)(param_3 + 0x18) = 0xffff;
  *(undefined1 *)(param_3 + 0x1a) = 0xff;
  *(undefined4 *)(param_3 + 0x24) = 0;
  *(undefined4 *)(param_3 + 0x28) = 0x76;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  iVar2 = FUN_0c4fba84(param_2,param_3,param_4,0,uVar3);
  *param_1 = iVar2;
  if (iVar2 != 0) {
    func_0x0c4c83f0(iVar2,&UNK_0c5bc831,9,param_1);
    func_0x0c4c83f0(*param_1,&UNK_0c5bd061,0xb,param_1);
    func_0x0c4c83f0(*param_1,&UNK_0c5bd3e1,0,param_1);
  }
  FUN_0c4fbfac(param_2);
  return;
}


