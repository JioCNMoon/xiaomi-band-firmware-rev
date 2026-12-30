// FUN_0c09d664 @ 0xc09d664  (thumb)

undefined4
FUN_0c09d664(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    *(undefined1 *)(param_2 + 4) = 6;
    *(undefined1 *)(param_2 + 0x20) = 1;
    *(int *)(param_2 + 0x24) = param_1;
    *(undefined4 *)(param_2 + 0x2c) = 0;
    *(undefined4 *)(param_2 + 0x30) = 0;
    *(undefined4 *)(param_2 + 0x34) = 0;
    *(undefined4 *)(param_2 + 0xb8) = 0;
    *(undefined4 *)(param_2 + 0xcc) = 0;
    *(int *)(param_2 + 0x28) = param_6;
    iVar2 = param_3;
    if (param_3 == 0) {
      param_3 = FUN_0c064b8a(0x2c626395,0x791);
    }
    if (param_6 == 0) {
      *(int *)(param_2 + 0x34) = iVar2;
    }
    else {
      iVar2 = swim_record(param_3);
      *(int *)(param_2 + 0x34) = iVar2;
      if (iVar2 == 0) {
        return 0xfffffff4;
      }
    }
    *(undefined4 *)(param_2 + 0xc0) = param_4;
    *(undefined4 *)(param_2 + 0xc4) = param_5;
    if (param_6 == 0) {
      FUN_0c09cea0(param_2 + 0xf0);
      uVar1 = *(undefined4 *)(param_2 + 0x2c);
    }
    else {
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      FUN_0c096d40(param_1,param_2 + 0xf0,1,&UNK_0c11cea1,&UNK_0c11b9c1);
      uVar1 = 0;
    }
  }
  return uVar1;
}


