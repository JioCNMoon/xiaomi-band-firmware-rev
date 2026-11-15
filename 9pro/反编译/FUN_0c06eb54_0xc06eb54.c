//  @ 0xc06eb54  (thumb)

int FUN_0c06eb54(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 * 4 + 0x2c5e6718);
  if (*(int *)(iVar2 + 0x34) == 0) {
    *(undefined1 *)(iVar2 + 0x38) = 0;
    if (param_1 == 1) {
      func_0x0c4784e8(0x560014);
      func_0x0c4784e8(0x14015);
      func_0x0c4784e8(0x590017);
      uVar1 = 0x580016;
    }
    else if ((param_1 & 0xff) == 2) {
      func_0x0c4784e8(0x5a003c);
      func_0x0c4784e8(0x1403d);
      func_0x0c4784e8(0x5f003f);
      uVar1 = 0x5d003e;
    }
    else {
      func_0x0c4784e8(0x50000c);
      func_0x0c4784e8(0x1400d);
      func_0x0c498a80(0x1400d);
      func_0x0c4784e8(0x55000f);
      uVar1 = 0x53000e;
    }
    func_0x0c4784e8(uVar1);
    *(undefined2 *)(iVar2 + 4) = 0x800;
    *(undefined1 *)(iVar2 + 0x27) = 8;
    *(undefined1 *)(iVar2 + 0x28) = 8;
    func_0x0c45ba94(iVar2 + 8,1);
    func_0x0c45ba94(iVar2 + 0x14,0);
    *(undefined4 *)(iVar2 + 0x34) = 1;
  }
  return iVar2;
}


