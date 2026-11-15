//  @ 0xc324778  (thumb)

int FUN_0c324778(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  
  if ((*(char *)(param_1 + 6) == '\x04') || (iVar1 = func_0x0c42872c(param_1,6), iVar1 == 0)) {
    iVar1 = func_0x0c30e73e(0x28);
    *(undefined2 *)(iVar1 + 0xc) = 0xffff;
    func_0x0c4349f0(iVar1,param_1,8);
    iVar2 = FUN_0c3246b0(param_1);
    if (iVar2 == 0) {
      uVar3 = 1;
    }
    else {
      *(undefined1 *)(iVar2 + 0x104) = 2;
      uVar3 = 3;
    }
    *(undefined1 *)(iVar1 + 7) = uVar3;
    *(undefined1 *)(iVar1 + 0x26) = 0xff;
    func_0x0c338af4(uRam200d4ea0);
    func_0x0c30e788(0x200d5160,iVar1);
    func_0x0c338b00(uRam200d4ea0);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


