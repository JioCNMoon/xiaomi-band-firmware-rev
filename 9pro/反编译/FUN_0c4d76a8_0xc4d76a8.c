//  @ 0xc4d76a8  (thumb)

void FUN_0c4d76a8(int param_1)

{
  int iVar1;
  undefined1 auStack_20 [16];
  
  while( true ) {
    func_0x0c0ec354(*(undefined4 *)(param_1 + 0x4c));
    iVar1 = *(int *)(param_1 + 0x54);
    func_0x0c0ec37c(*(undefined4 *)(param_1 + 0x4c));
    if (iVar1 == param_1 + 0x50) break;
    FUN_0c4d75ec(auStack_20,param_1);
  }
  return;
}


