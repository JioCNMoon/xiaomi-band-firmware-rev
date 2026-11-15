//  @ 0xc3dbcd8  (thumb)

void FUN_0c3dbcd8(int param_1)

{
  int iVar1;
  int iStack_410;
  undefined1 auStack_40c [1020];
  
  if ((*(char *)(param_1 + 0x2c) != '\0') &&
     (iStack_410 = *(int *)(param_1 + 0x30), iStack_410 == 0)) {
    iVar1 = *(int *)(param_1 + 0x3c) + 1;
    if (*(int *)(param_1 + 0x40) <= iVar1) {
      iVar1 = 0;
    }
    *(int *)(param_1 + 0x3c) = iVar1;
    func_0x0c4349c0(auStack_40c,0,0x3fc);
    func_0x0c068350(&iStack_410,0x400,0x2c64bb12,
                    *(undefined4 *)(*(int *)(param_1 + 0x44) + iVar1 * 4));
    func_0x0c06b0e8(4,0x2c754cb0,0x2c69dc67,0x2c75907b,&iStack_410);
    FUN_0c3daf74(param_1,&iStack_410);
  }
  return;
}


