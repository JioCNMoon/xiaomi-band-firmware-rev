// FUN_0c09d700 @ 0xc09d700  (thumb)

undefined4 FUN_0c09d700(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    uVar2 = 0;
    *(undefined1 *)(param_2 + 4) = 6;
    *(undefined4 *)(param_2 + 0x2c) = 0;
    *(undefined4 *)(param_2 + 0x30) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0x11;
    *(int *)(param_2 + 0x24) = param_1;
    *(undefined4 *)(param_2 + 0x34) = 0;
    *(undefined4 *)(param_2 + 0xb8) = 0;
    *(undefined4 *)(param_2 + 0xcc) = 0;
    *(int *)(param_2 + 0x28) = param_4;
    iVar1 = param_3;
    if (param_3 == 0) {
      param_3 = FUN_0c064b8a(0x2c626395,0x82e);
    }
    if (param_4 == 0) {
      *(int *)(param_2 + 0x34) = iVar1;
      FUN_0c09cea0(param_2 + 0xf0);
      uVar2 = *(undefined4 *)(param_2 + 0x2c);
    }
    else {
      iVar1 = swim_record(param_3);
      *(int *)(param_2 + 0x34) = iVar1;
      if (iVar1 == 0) {
        uVar2 = 0xfffffff4;
      }
      else {
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        FUN_0c096d40(param_1,param_2 + 0xf0,1,&UNK_0c11cea1,&UNK_0c11b9c1);
      }
    }
  }
  return uVar2;
}


