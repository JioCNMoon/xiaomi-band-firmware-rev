//  @ 0xc32878c  (thumb)

void FUN_0c32878c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)*puRam200d4e84;
  if (iVar2 != 0) {
    uVar1 = func_0x0c071170(6);
    func_0x0c30ec40(iVar2 + 0xc);
    *(uint *)(iVar2 + 0x8c) = *(uint *)(iVar2 + 0x8c) & 0xffe7ffff | 0x800000;
    *(undefined1 *)(iVar2 + 0x72) = 1;
    func_0x0c4349f0(iVar2 + 0x6c,param_3,6);
    func_0x0c4349f0(uVar1,param_3,6);
    func_0x0c314230(iVar2);
    uVar1 = func_0x0c310e10(uVar1,0,0x8a7e005);
    func_0x0c312aa4(iVar2,uVar1);
  }
  func_0x0c070790(param_3);
  return;
}


