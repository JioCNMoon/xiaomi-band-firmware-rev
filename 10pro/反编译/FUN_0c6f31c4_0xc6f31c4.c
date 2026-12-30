// FUN_0c6f31c4 @ 0xc6f31c4  (thumb)

undefined4 FUN_0c6f31c4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iStack0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 uStack00000080;
  
  *(undefined4 *)(param_4 + -0x480) = param_2;
  if (((in_stack_00000010 == 0) || (in_stack_00000014 == 0)) || (param_3 == 0)) {
    uVar3 = 0xffffffff;
  }
  else {
    uStack00000080 = 0;
    iStack0000000c = param_3;
    func_0x0c4c8980(&stack0x00000084,0,0x3fc);
    iVar1 = FUN_0c130bb0(in_stack_00000014,0x3f);
    if (iVar1 == 0) {
      uVar3 = 0xfffffffd;
    }
    else {
      in_stack_0000001c = 0;
      func_0x0c4c8980(&stack0x00000020,0,0x60);
      func_0x0c4c7f10(&stack0x0000001c,in_stack_00000010);
      iVar2 = func_0x0c4c85b0(&stack0x0000001c);
      *(undefined2 *)((int)&stack0x0000001c + iVar2) = uRam2cd8b8c4;
      iVar1 = FUN_0c13083c(iVar1 + 1,&stack0x0000001c);
      if (iVar1 == 0) {
        uVar3 = 0xfffffffe;
      }
      else {
        iVar2 = func_0x0c4c85b0(&stack0x0000001c);
        iVar1 = iVar1 + iVar2;
        iVar2 = FUN_0c130bb0(iVar1,0x26);
        if (iVar2 == 0) {
          uVar4 = func_0x0c4c85b0(iVar1);
          if (0x3ff < uVar4) {
            return 0xffffffff;
          }
          func_0x0c4c7f10(&stack0x00000080,iVar1);
        }
        else {
          uVar4 = iVar2 - iVar1;
          if (0x400 < uVar4) {
            return 0xffffffff;
          }
          func_0x0c4c8db0(&stack0x00000080,iVar1,uVar4);
          *(undefined1 *)((int)&stack0x00000080 + uVar4) = 0;
        }
        in_stack_00000018 = 0;
        uVar3 = func_0x0c4c85b0(&stack0x00000080);
        FUN_0c6f3180(&stack0x00000080,uVar3,iStack0000000c,&stack0x00000018);
        FUN_0c6f2da4(0x2cd8b918,0x2cd8b910,0x2cd8b8fa,0x2cd8b94c);
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}


