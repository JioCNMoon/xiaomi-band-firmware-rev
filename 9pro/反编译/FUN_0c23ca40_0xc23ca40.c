//  @ 0xc23ca40  (thumb)

void FUN_0c23ca40(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x38);
  if (iVar1 == 0) {
    func_0x0c06b0e8(6,0x2c63b1de,0x2c6a5183,0x2c6a8381,0x2c63b1f4);
  }
  else {
    func_0x0c06b0e8(6,0x2c6a739e,0x2c6a5183,0x2c6a8381,*(undefined4 *)(iVar1 + 0x14));
    onComplete(iVar1);
  }
  return;
}


