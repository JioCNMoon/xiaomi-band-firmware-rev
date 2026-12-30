// FUN_0c454fd0 @ 0xc454fd0  (thumb)

undefined4 FUN_0c454fd0(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int extraout_r1;
  int iVar1;
  
  *(undefined1 *)(param_2 + 4) = 6;
  *(undefined1 *)(param_2 + 0x20) = 6;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_2 + 0x24) = param_1;
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(undefined4 *)(param_2 + 0xb8) = 0;
  *(undefined4 *)(param_2 + 0xcc) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  iVar1 = param_2;
  if (param_3 == 0) {
    FUN_0c064b8a(0x2c626395,0x81a,0,0,param_4);
    iVar1 = extraout_r1;
  }
  *(int *)(iVar1 + 0x34) = param_3;
  FUN_0c09cea0(iVar1 + 0xf0);
  return *(undefined4 *)(param_2 + 0x2c);
}


