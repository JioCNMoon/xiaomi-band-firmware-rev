// algo_run_gesture @ 0xc090670  (thumb)

int algo_run_gesture(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int aiStack_1c [2];
  
  if (param_4 == 0) {
    iVar1 = FUN_0c417d3a(param_2,param_3);
  }
  else if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    iVar1 = -0x16;
  }
  else {
    aiStack_1c[0] = 0;
    iVar1 = nandflash_erase_block(aiStack_1c);
    if (iVar1 == 0) {
      *(undefined4 *)(aiStack_1c[0] + 0x44) = param_5;
      *(undefined1 *)(aiStack_1c[0] + 0x48) = 1;
      *(int *)(aiStack_1c[0] + 0x40) = param_4;
      *(int *)aiStack_1c[0] = aiStack_1c[0];
      iVar1 = FUN_0c099838(param_1,aiStack_1c[0],&UNK_0c111c81,&UNK_0c110173);
    }
  }
  return iVar1;
}


