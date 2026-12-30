// FUN_0c0c893a @ 0xc0c893a  (thumb)

int FUN_0c0c893a(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iStack_14;
  
  iStack_14 = 0;
  if (*(uint *)(param_1 + 0x1c) < param_2) {
    *(undefined4 *)(param_1 + 0x24) = param_3;
    uVar1 = FUN_0c0b6396(param_3,4,*(uint *)(param_1 + 0x1c),param_2,*(undefined4 *)(param_1 + 0x20)
                         ,&iStack_14);
    *(undefined4 *)(param_1 + 0x20) = uVar1;
    if (iStack_14 == 0) {
      *(uint *)(param_1 + 0x1c) = param_2;
    }
  }
  return iStack_14;
}


