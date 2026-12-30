// FUN_0c03d364 @ 0xc03d364  (thumb)

int FUN_0c03d364(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c03c6cc();
  if (iVar1 == 0) {
    iVar1 = 3;
  }
  else if ((*(int *)(param_1 + (*(int *)(param_1 + 0x700) + 0x1be) * 4) + 0x10U <
            *(uint *)(param_1 + 0x6f4)) ||
          ((iVar1 = FUN_0c03d0fc(param_1), iVar1 == 0 && (iVar1 = FUN_0c03d0bc(param_1), iVar1 == 0)))) {
    iVar1 = param_1 + *(int *)(param_1 + 0x700) * 4;
    *(uint *)(*(int *)(iVar1 + 0x6ec) + *(int *)(iVar1 + 0x6f8)) = param_3 + 7U >> 3 | 0x60000000;
    iVar1 = param_1 + *(int *)(param_1 + 0x700) * 4;
    *(undefined4 *)(*(int *)(iVar1 + 0x6f8) + *(int *)(iVar1 + 0x6ec) + 4) = param_2;
    param_1 = param_1 + *(int *)(param_1 + 0x700) * 4;
    *(int *)(param_1 + 0x6f8) = *(int *)(param_1 + 0x6f8) + 8;
    iVar1 = FUN_0c03c6cc();
    if (iVar1 == 0) {
      iVar1 = 3;
    }
    else if ((*(int *)((iRam200f987c + 0x1be) * 4 + 0x200f917c) + 0x10U < uRam200f9870) ||
            ((iVar1 = FUN_0c03d0fc(0x200f917c), iVar1 == 0 && (iVar1 = FUN_0c03d0bc(0x200f917c), iVar1 == 0)))
            ) {
      iVar1 = 0;
      *(undefined4 *)
       (*(int *)(iRam200f987c * 4 + 0x200f9868) + *(int *)(iRam200f987c * 4 + 0x200f9874)) =
           0x10000010;
      *(undefined4 *)
       (*(int *)(iRam200f987c * 4 + 0x200f9874) + *(int *)(iRam200f987c * 4 + 0x200f9868) + 4) = 0;
      *(undefined4 *)
       (*(int *)(iRam200f987c * 4 + 0x200f9874) + *(int *)(iRam200f987c * 4 + 0x200f9868) + 8) =
           0x20000010;
      *(undefined4 *)
       (*(int *)(iRam200f987c * 4 + 0x200f9874) + *(int *)(iRam200f987c * 4 + 0x200f9868) + 0xc) = 0
      ;
      *(int *)(iRam200f987c * 4 + 0x200f9874) = *(int *)(iRam200f987c * 4 + 0x200f9874) + 0x10;
    }
    return iVar1;
  }
  return iVar1;
}


