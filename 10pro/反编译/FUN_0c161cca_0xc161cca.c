// FUN_0c161cca @ 0xc161cca  (thumb)

int FUN_0c161cca(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 auStack_21 [5];
  
  if (*(char *)(param_1 * param_4 + 0x200f76c4) == '\0') {
    func_0x0c4c83c0(0x10,0x2cccbfde);
    FUN_0c124180(0x2ccd405a,0x7da,0x2cccbff3);
  }
  FUN_0c161ac8();
  iVar2 = FUN_0c16116c(param_1,param_2);
  if (iVar2 == 0) {
    auStack_21[0] = 0;
    uVar1 = *(undefined2 *)(*(int *)((uint)*(byte *)(param_1 + 0x200f76c2) * 4 + 0x2ccd4134) + 0xe);
    FUN_0c161818(param_1,param_2);
    FUN_0c161528(param_1,param_2,0,uVar1,auStack_21,1);
    FUN_0c161528(param_1,param_2,1,uVar1,auStack_21,1);
  }
  return iVar2;
}


