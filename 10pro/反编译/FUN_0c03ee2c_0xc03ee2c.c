// FUN_0c03ee2c @ 0xc03ee2c  (thumb)

void FUN_0c03ee2c(void)

{
  int iVar1;
  
  if (((*(int *)((uRam200f987c + 0x1be) * 4 + 0x200f917c) != 0) &&
      (((iRam200f9178 == 0 || (iVar1 = FUN_0c03d0bc(0x200f917c), iVar1 == 0)) &&
       (iVar1 = FUN_0c03d556(0x200f917c,0xa00,1), iVar1 == 0)))) &&
     ((iVar1 = FUN_0c03d5d8(), iVar1 == 0 && (iVar1 = FUN_0c03d0fc(0x200f917c), iVar1 == 0)))) {
    uRam200f987c = uRam200f987c + 1 & 1;
    *(undefined4 *)((uRam200f987c + 0x1be) * 4 + 0x200f917c) = 0;
  }
  return;
}


