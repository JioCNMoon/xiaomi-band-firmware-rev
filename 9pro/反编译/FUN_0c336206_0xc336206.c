// FUN_0c336206 @ 0xc336206  (thumb)

void FUN_0c336206(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iStack_14;
  
  FUN_0c33103c((uint)(param_1 << 0x10) >> 0x18,&iStack_14,0);
  if (iStack_14 != 0) {
    FUN_0c3335b4(iStack_14 + 0x68,&UNK_0c3b6205);
    *(char *)(iStack_14 + 0x17) = *(char *)(iStack_14 + 0x17) + '\x01';
    if (*(char *)(param_4 + 2) != -0x3d) {
      FUN_0c335e98(iStack_14);
    }
  }
  FUN_0c070790(param_4);
  return;
}


