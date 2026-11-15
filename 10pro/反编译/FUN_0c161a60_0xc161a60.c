// FUN_0c161a60 @ 0xc161a60  (FUN_0c3a2658)

void FUN_0c161a60(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1 * 0x18;
  if (*(char *)(iVar1 + 0x200f76c4) != '\0') {
    if ((*(int *)(*(int *)((uint)*(byte *)(param_1 + 0x200f76c2) * 4 + 0x2ccd4134) + 0x20) << 0x14 <
         0) && (*(int *)(iVar1 + 0x200f76d8) == 0)) {
      func_0x0c4c8788();
      func_0x0c4c8b58(param_1,0xb9,0);
      func_0x0c4c83a0(6);
      *(undefined4 *)(iVar1 + 0x200f76d8) = 1;
    }
    func_0x0c4c8788(param_1);
    func_0x0c4c9208(param_1,param_2);
    if (param_2 == 4) {
      (*(code *)0x297fcd)(1);
      return;
    }
  }
  return;
}


