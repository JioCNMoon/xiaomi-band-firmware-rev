// FUN_0c03d1bc @ 0xc03d1bc  (thumb)

int FUN_0c03d1bc(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c03c6cc(0x200f917c);
  if (iVar1 == 0) {
    iVar1 = 3;
  }
  else if ((*(int *)((iRam200f987c + 0x1be) * 4 + 0x200f917c) + 0x10U < uRam200f9870) ||
          ((iVar1 = FUN_0c03d0fc(0x200f917c), iVar1 == 0 && (iVar1 = FUN_0c03d0bc(0x200f917c), iVar1 == 0))))
  {
    iVar1 = 0;
    *(undefined4 *)
     (*(int *)(iRam200f987c * 4 + 0x200f9868) + *(int *)((iRam200f987c + 0x1be) * 4 + 0x200f917c)) =
         0x40000001;
    *(undefined4 *)
     (*(int *)((iRam200f987c + 0x1be) * 4 + 0x200f917c) + *(int *)(iRam200f987c * 4 + 0x200f9868) +
     4) = 0;
    *(undefined2 *)
     (*(int *)((iRam200f987c + 0x1be) * 4 + 0x200f917c) + *(int *)(iRam200f987c * 4 + 0x200f9868) +
     8) = param_1;
    *(undefined2 *)
     (*(int *)((iRam200f987c + 0x1be) * 4 + 0x200f917c) + *(int *)(iRam200f987c * 4 + 0x200f9868) +
     10) = param_2;
    *(undefined2 *)
     (*(int *)((iRam200f987c + 0x1be) * 4 + 0x200f917c) + *(int *)(iRam200f987c * 4 + 0x200f9868) +
     0xc) = param_3;
    *(undefined2 *)
     (*(int *)((iRam200f987c + 0x1be) * 4 + 0x200f917c) + *(int *)(iRam200f987c * 4 + 0x200f9868) +
     0xe) = param_4;
    *(int *)((iRam200f987c + 0x1be) * 4 + 0x200f917c) =
         *(int *)((iRam200f987c + 0x1be) * 4 + 0x200f917c) + 0x10;
  }
  return iVar1;
}


