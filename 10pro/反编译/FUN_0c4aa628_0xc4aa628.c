// FUN_0c4aa628 @ 0xc4aa628  (thumb)

void FUN_0c4aa628(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_r3;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  undefined1 *in_stack_000000d4;
  int in_stack_000000d8;
  undefined4 in_stack_000001d8;
  
  if (unaff_r5 != 0) {
    in_stack_000000d8 = (int)(short)unaff_r4;
    in_stack_000000d4 = &stack0x000002f8;
    unaff_r7 = (undefined4 *)&stack0x00000014;
    iVar1 = func_0x0c4c8210(in_stack_000001d8);
    if (iVar1 != 7) {
      return;
    }
    func_0x0c4c8960(uRam20113250,1);
    func_0x0c4c8960(uRam20113234,1);
    func_0x0c4c8960(uRam2011323c,1);
    func_0x0c4c8960(uRam20113238,1);
    func_0x0c4c8960(uRam20113264,1);
    in_r3 = (undefined4 *)0x20113268;
    unaff_r4 = (undefined4 *)0x2011325c;
  }
  uVar2 = FUN_0c9a0594(*in_r3);
  *unaff_r4 = uVar2;
  FUN_0c9a141c(uVar2,1);
  FUN_0c9a13dc(*unaff_r4,0);
  func_0x0c4c8628(*unaff_r4,0x1cc);
  func_0x0c4c8980(unaff_r7 + 3,0,0x24);
  *unaff_r7 = &UNK_0c56920d;
  unaff_r7[1] = &UNK_0c568969;
  unaff_r7[2] = &UNK_0c56ab8d;
  func_0x0c4c8980(unaff_r7 + 0xf,0,0x24);
  unaff_r7[0xc] = &UNK_0c56914d;
  unaff_r7[0xd] = &UNK_0c568981;
  unaff_r7[0xe] = &UNK_0c56a9f5;
  func_0x0c4c8980(unaff_r7 + 0x1b,0,0x24);
  unaff_r7[0x18] = &UNK_0c56908d;
  unaff_r7[0x19] = &UNK_0c5689b9;
  unaff_r7[0x1a] = &UNK_0c56a8a5;
  func_0x0c4c8980(unaff_r7 + 0x27,0,0x24);
  uVar2 = *unaff_r4;
  unaff_r7[0x26] = &UNK_0c56a7fd;
  unaff_r7[0x24] = &UNK_0c568f4d;
  unaff_r7[0x25] = &UNK_0c568999;
  FUN_0c9a05b0(uVar2,unaff_r7);
  FUN_0c9a05b0(*unaff_r4,unaff_r7 + 0xc);
  FUN_0c9a05b0(*unaff_r4,unaff_r7 + 0x18);
  FUN_0c9a05b0(*unaff_r4,unaff_r7 + 0x24);
  FUN_0c9a0878(*unaff_r4);
  uRam20113258 = FUN_0c9a0d28(*unaff_r4);
  FUN_0c998768(uRam20113258,2);
  func_0x0c4c8628(uRam20113258,0x144,0x1d4);
  FUN_0c9988b4(uRam20113258,0xb4);
  FUN_0c998954(uRam20113258,1);
  func_0x0c4c9188(uRam20113258,9,0);
  return;
}


