// FUN_0c4ac394 @ 0xc4ac394  (thumb)

undefined4 FUN_0c4ac394(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb97354,0x2cbae288,0x2cd25b7c);
  }
  else {
    func_0x0c4c8090();
    iVar1 = FUN_0c984678();
    if (iVar1 == 0) {
      if (param_2 == 0) {
        puVar4 = (undefined4 *)0x200d39e4;
        goto LAB_0c4ac3bc;
      }
      uVar2 = 1;
    }
    else {
      if (param_2 < 2) {
        puVar4 = (undefined4 *)(param_2 * 0x1c + 0x200d39ac);
LAB_0c4ac3bc:
        uVar2 = FUN_0c408514(param_1);
        FUN_0c408560(uVar2,*puVar4,puVar4[1],puVar4[2],0,0,*(undefined1 *)(puVar4 + 4));
        func_0x0c4c8628(uVar2,0x148,0x70);
        func_0x0c4c83f0(uVar2,&UNK_0c56d481,7,puVar4[3]);
        func_0x0c4c91b0(uVar2,0x10);
        uVar3 = FUN_0c408ae0(uVar2);
        func_0x0c4c8830(uVar3,8,0);
        func_0x0c4c84c8(param_1,0xc);
        iVar1 = FUN_0c3fb834();
        if (iVar1 == 0) {
          return uVar2;
        }
        func_0x0c4c8830(uVar3,3,0);
        return uVar2;
      }
      uVar2 = 2;
    }
    FUN_0c130d20(3,0x2cbad3bc,0x2cbae288,0x2cd25b98,param_2,uVar2);
  }
  return 0;
}


