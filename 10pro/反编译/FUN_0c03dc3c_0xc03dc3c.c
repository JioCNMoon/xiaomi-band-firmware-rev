// FUN_0c03dc3c @ 0xc03dc3c  (thumb)

void FUN_0c03dc3c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (*(int *)((uRam200f987c + 0x1be) * 4 + 0x200f917c) == 0) {
    if (iRam200f9178 != 0) {
      uStack_10 = 0;
      uStack_18 = 0xffffffff;
      uStack_14 = 0xffffffff;
      uStack_1c = 0x200f917c;
      iVar1 = FUN_0c04424c(5,&uStack_1c,param_3,2,0x200f917c);
      if ((iVar1 == 0) || (iVar1 = FUN_0c03d094(), iVar1 == 0)) {
        func_0x0c04cf44();
        iRam200f9178 = 0;
      }
      return;
    }
  }
  else {
    iVar1 = FUN_0c03d556(0x200f917c,0xa00,1);
    if ((((iVar1 == 0) && (iVar1 = FUN_0c03d5d8(), iVar1 == 0)) && (iVar1 = FUN_0c03d0fc(0x200f917c), iVar1 == 0)) &&
       (iVar1 = FUN_0c03d0bc(0x200f917c), iVar1 == 0)) {
      uRam200f987c = uRam200f987c + 1 & 1;
      *(undefined4 *)((uRam200f987c + 0x1be) * 4 + 0x200f917c) = 0;
    }
  }
  return;
}


