// FUN_0c318000 @ 0xc318000  (thumb)

int FUN_0c318000(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c317fc4();
  if (iVar1 == 0) {
    iVar2 = *piRam200d4e88;
    iVar1 = FUN_0c30e73e(0x2c);
    FUN_0c30e788(iVar2 + 8,iVar1);
    *(undefined2 *)(iVar1 + 0x26) = 0xffff;
    func_0x0c4349f0(iVar1 + 0x10,param_1,8);
    if (param_2 != 0) {
      *(byte *)(iVar1 + 0x2b) = *(byte *)(iVar1 + 0x2b) | 1;
    }
  }
  return iVar1;
}


