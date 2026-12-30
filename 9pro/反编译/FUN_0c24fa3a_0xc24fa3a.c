// FUN_0c24fa3a @ 0xc24fa3a  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c24fa3a(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_r4;
  undefined *in_stack_00000024;
  
  if (*unaff_r4 != 0) {
    FUN_0c1c2784();
    iVar1 = FUN_0c3be6a0(uRam200cd10c);
    *unaff_r4 = iVar1;
  }
  FUN_0c1bba44(uRam200ccdf4,1);
  FUN_0c1bbaba(*unaff_r4,1);
  uVar2 = FUN_0c1f1d60(*unaff_r4,_FUN_0c24faa4);
  func_0x0c4349c0(&stack0x00000014,0,0x24);
  in_stack_00000024 = &UNK_0c2d46ed;
  wrist_wear_status_init(uVar2,5,0,uRam200cd21c);
  return;
}


