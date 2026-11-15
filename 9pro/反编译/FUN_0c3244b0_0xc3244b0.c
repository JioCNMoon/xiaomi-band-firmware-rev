//  @ 0xc3244b0  (thumb)

int FUN_0c3244b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_20 [6];
  undefined2 uStack_1a;
  
  iVar1 = func_0x0c42872c(param_1,6);
  if (iVar1 == 0) {
    iVar1 = func_0x0c30e73e(0x118);
    *(undefined2 *)(iVar1 + 0x10c) = 0xffff;
    func_0x0c4349f0(iVar1,param_1,6);
    *(undefined1 *)(iVar1 + 6) = 0;
    *(undefined4 *)(iVar1 + 0x100) = param_2;
    *(undefined1 *)(iVar1 + 0xf7) = 0;
    uStack_1a = 0x100;
    func_0x0c4349f0(auStack_20,param_1,6);
    iVar2 = func_0x0c329990(auStack_20);
    if (iVar2 == 0) {
      *(undefined1 *)(iVar1 + 0x104) = 0;
    }
    else {
      *(undefined1 *)(iVar1 + 0x104) = 2;
      *(undefined1 *)(iVar2 + 7) = 3;
    }
    func_0x0c338af4(uRam200d4ea0);
    func_0x0c30e788(0x200d5150,iVar1);
    func_0x0c338b00(uRam200d4ea0);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


