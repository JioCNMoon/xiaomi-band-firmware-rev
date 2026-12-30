// FUN_0c03fa6c @ 0xc03fa6c  (FUN_0c3a2658)

int FUN_0c03fa6c(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  func_0x0c04cf84();
  if (param_1 < 0x11) {
    if ((1 < param_1) && ((int)((0x10014U >> (param_1 & 0xff)) << 0x1f) < 0)) {
LAB_0c03d5fc:
      uVar3 = param_1;
      iVar1 = func_0x0c03c6cc();
      if (iVar1 == 0) {
        iVar1 = 3;
      }
      else {
        uVar3 = uVar3 + 2 & 0xfffffffe;
        if ((*(int *)((iRam200f987c + 0x1be) * 4 + 0x200f917c) + uVar3 * 4 + 8 < uRam200f9870) ||
           ((iVar1 = NF(0x200f917c), iVar1 == 0 && (iVar1 = func_0x0c03d0bc(0x200f917c), iVar1 == 0)
            ))) {
          uVar2 = 0;
          *(uint *)(*(int *)(iRam200f987c * 4 + 0x200f9868) +
                   *(int *)(iRam200f987c * 4 + 0x200f9874)) = param_1 << 0x10 | 0x30000b00;
          puVar4 = (undefined4 *)(param_2 + -4);
          while( true ) {
            iVar1 = iRam200f987c * 4;
            if (uVar2 == param_1) break;
            puVar4 = puVar4 + 1;
            uVar2 = uVar2 + 1;
            *(undefined4 *)(*(int *)(iVar1 + 0x200f9868) + uVar2 * 4 + *(int *)(iVar1 + 0x200f9874))
                 = *puVar4;
          }
          if (-1 < (int)(uVar2 << 0x1f)) {
            *(undefined4 *)
             (*(int *)(iVar1 + 0x200f9868) + (uVar2 + 1) * 4 + *(int *)(iVar1 + 0x200f9874)) =
                 0x80000000;
          }
          iVar1 = 0;
          *(uint *)(iRam200f987c * 4 + 0x200f9874) =
               *(int *)(iRam200f987c * 4 + 0x200f9874) + uVar3 * 4;
        }
      }
      return iVar1;
    }
  }
  else if (param_1 == 0x100) goto LAB_0c03d5fc;
  return 1;
}


