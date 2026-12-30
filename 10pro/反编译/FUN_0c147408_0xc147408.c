// FUN_0c147408 @ 0xc147408  (thumb)

void FUN_0c147408(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r6;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  lv_cache_entry_dec_ref();
  if (*(int *)(param_1 + 0x24) < 1) {
    FUN_0c124180(0x2cb2c2d0,0x114,0);
  }
  else {
    unaff_r4 = *(int *)(param_1 + 0x1c);
    iVar1 = FUN_0c1496e0();
    if (unaff_r4 == iVar1) {
      iVar3 = *(int *)(param_1 + 0x24) + -1;
      *(int *)(param_1 + 0x24) = iVar3;
      iVar1 = iVar3;
      if (iVar3 < 1) {
        iVar1 = -1;
      }
      if (iVar3 < 1) {
        *(int *)(param_1 + 0x1c) = iVar1;
      }
      if (0 < *(int *)(param_1 + 0x20)) {
        iVar1 = 0;
        do {
          FUN_0c1470d0(param_1 + 0x10);
          iVar1 = iVar1 + 1;
        } while (iVar1 < *(int *)(param_1 + 0x20));
      }
      FUN_0c12697c(param_1);
      return;
    }
  }
  piVar2 = (int *)0x0;
  FUN_0c124180(0x2cb2c2d0,0x115);
  *piVar2 = unaff_r4;
  piVar2[1] = unaff_r6;
  piVar2[2] = (int)&uStack_18;
  uRam200f6668 = 0;
  uRam200f63b8 = 0x200f63e0;
  uRam200f6318 = 0x200f6340;
  uRam200f63e0 = 0x200f6408;
  uRam200f6390 = 0;
  uRam200f6340 = 0x200f6368;
  uRam200f6408 = 0x200f6430;
  uRam200f6660 = 0x200f6318;
  uRam200f6368 = 0x200f6390;
  uRam200f6664 = 0x200f6390;
  uRam200f6430 = 0x200f6458;
  uRam200f6658 = 0x200f63b8;
  uRam200f665c = 0x200f64d0;
  uRam200f64a8 = 0x200f64d0;
  uRam200f6458 = 0x200f6480;
  uRam200f6650 = 0x200f64f8;
  uRam200f63dc = 2;
  uRam200f6404 = 2;
  uRam200f642c = 2;
  uRam200f6454 = 2;
  uRam200f647c = 2;
  uRam200f64a4 = 2;
  uRam200f64cc = 2;
  uRam200f64f4 = 2;
  uRam200f633c = 0;
  uRam200f6364 = 0;
  uRam200f638c = 0;
  uRam200f63b4 = 0;
  uRam200f64d0 = 0;
  uRam200f6510 = 0;
  uRam200f652c = 0;
  uRam200f6480 = 0x200f64a8;
  uRam200f6654 = 0x200f654c;
  uRam200f6530 = 0x200f654c;
  uRam200f6648 = 0x200f6568;
  uRam200f6568 = 0x200f6584;
  uRam200f6584 = 0x200f65a0;
  uRam200f65a0 = 0x200f65bc;
  uRam200f65bc = 0x200f65d8;
  uRam200f6580 = 2;
  uRam200f659c = 2;
  uRam200f65b8 = 2;
  uRam200f65d4 = 2;
  uRam200f65f0 = 2;
  uRam200f660c = 2;
  uRam200f65d8 = 0x200f65f4;
  uRam200f6628 = 2;
  uRam200f6644 = 2;
  uRam200f64f8 = 0x200f6514;
  uRam200f6548 = 0;
  uRam200f6564 = 0;
  uRam200f654c = 0;
  uRam200f65f4 = 0x200f6610;
  uRam200f662c = 0;
  uRam200f6610 = 0x200f662c;
  uRam200f664c = 0x200f662c;
  uRam200f6514 = 0x200f6530;
  return;
}


