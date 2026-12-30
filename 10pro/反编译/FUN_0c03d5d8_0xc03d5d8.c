// FUN_0c03d5d8 @ 0xc03d5d8  (thumb)

int FUN_0c03d5d8(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = FUN_0c03d556(0x200f917c,0xa1b,1,in_r3,in_r3);
  if (iVar1 == 0) {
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
           0x10000007;
      *(undefined4 *)
       (*(int *)(iRam200f987c * 4 + 0x200f9874) + *(int *)(iRam200f987c * 4 + 0x200f9868) + 4) = 0;
      *(undefined4 *)
       (*(int *)(iRam200f987c * 4 + 0x200f9874) + *(int *)(iRam200f987c * 4 + 0x200f9868) + 8) =
           0x20000007;
      *(undefined4 *)
       (*(int *)(iRam200f987c * 4 + 0x200f9874) + *(int *)(iRam200f987c * 4 + 0x200f9868) + 0xc) = 0
      ;
      *(int *)(iRam200f987c * 4 + 0x200f9874) = *(int *)(iRam200f987c * 4 + 0x200f9874) + 0x10;
    }
    return iVar1;
  }
  return iVar1;
}


