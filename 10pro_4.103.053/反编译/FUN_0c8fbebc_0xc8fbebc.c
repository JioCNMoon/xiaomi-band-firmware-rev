// FUN_0c8fbebc @ 0xc8fbebc  (thumb)

void FUN_0c8fbebc(int param_1,int param_2,undefined4 param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iStack_28;
  int iStack_24;
  
  FUN_0c8fbe4c(&iStack_28,&iStack_24);
  if (iStack_24 < 1) {
    iStack_24 = iStack_28;
    iVar2 = iStack_28;
    if (iStack_28 < 1) goto LAB_0c8fbf02;
LAB_0c8fbf6e:
    iStack_28 = iStack_24;
  }
  else if (iStack_28 < 1) goto LAB_0c8fbf6e;
  iVar2 = iStack_28;
  if (iStack_24 <= iStack_28) {
    iVar2 = iStack_24;
  }
  *(uint *)(param_5 + 0xc) = (uint)(iVar2 << 8) / 0x150;
  iVar2 = iStack_28;
LAB_0c8fbf02:
  iVar1 = iStack_24;
  *(int *)(param_5 + 0x24) = param_1;
  *(int *)(param_5 + 0x28) = param_2;
  FUN_0c9042c0(0xc,0,param_3,param_4,param_5,0);
  *(undefined4 *)(param_5 + 0x24) = 0xa8;
  *(int *)(param_5 + 0x14) = param_1 + iVar2 / 2 + -0xa8;
  *(undefined4 *)(param_5 + 0x28) = 0xf0;
  *(int *)(param_5 + 0x1c) = param_2 + iVar1 / 2 + -0xf0;
  param_4[2] = 0x100;
  param_4[3] = 0x100;
  param_4[4] = 0;
  param_4[5] = 0;
  param_4[6] = 0;
  param_4[7] = 0;
  *param_4 = 0xff;
  param_4[1] = 0xff;
  return;
}


