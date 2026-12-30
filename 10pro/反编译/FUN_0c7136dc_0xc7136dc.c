// FUN_0c7136dc @ 0xc7136dc  (thumb)

void FUN_0c7136dc(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int unaff_r4;
  code *pcVar6;
  int unaff_r6;
  int unaff_r8;
  int *unaff_r10;
  undefined4 in_stack_00000014;
  undefined1 uStack00000027;
  uint in_stack_00000028;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined1 *in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  
  func_0x0c4c8db0();
  iVar3 = FUN_0c641c84(&stack0x00000040,0x1f);
  if (iVar3 != 0) {
    func_0x0c4c7f10(&stack0x00000040,0x2cb85508);
  }
  in_stack_00000064 = uRam2cd9ddd8;
  in_stack_0000006c = uRam2cd9dde0;
  in_stack_00000060 = CONCAT31((int3)((uint)uRam2cd9ddd4 >> 8),2);
  in_stack_00000070 = uRam2cd9dde4;
  in_stack_00000074 = uRam2cd9dde8;
  in_stack_00000078 = uRam2cd9ddec;
  in_stack_0000007c = uRam2cd9ddf0;
  in_stack_00000080 = uRam2cd9ddf4;
  in_stack_00000084 = uRam2cd9ddf8;
  in_stack_00000028 = 0;
  in_stack_00000068 = &stack0x00000040;
  iVar3 = FUN_0c70fcec(&stack0x00000028,0x2cd91a78,&stack0x00000060);
  if (iVar3 == 0) {
    iVar3 = FUN_0c714708(0x2cc21d44);
    if (iVar3 != 0) {
      FUN_0c6427d0(0x2cc21e6c);
    }
    uStack00000027 = 100;
    FUN_0c710448();
    FUN_0c5f9cf0();
  }
  else {
    FUN_0c70f540(&stack0x0000002c,*(int *)(unaff_r8 + 4) + 2,in_stack_00000028);
    FUN_0c70fc74(&stack0x0000002c,0x2cd91a78,&stack0x00000060);
    FUN_0c71435c(unaff_r4 + 0x7c,in_stack_00000014);
    iVar3 = FUN_0c64288c();
    iVar5 = *(int *)(unaff_r8 + 4);
    *unaff_r10 = iVar3;
    cVar1 = FUN_0c7143cc(*(undefined4 *)(unaff_r4 + 0xcc),iVar5 + 2,in_stack_00000028 & 0xffff,0);
    uVar4 = FUN_0c714708(0x2cc21d44);
    if (4 < uVar4) {
      iVar3 = FUN_0c64288c();
      FUN_0c6427d0(0x2cc21da8,0x2cc21ea8,iVar3 - *unaff_r10);
    }
    **(short **)(unaff_r8 + 4) = (short)in_stack_00000028 + 4;
    if (cVar1 == '\0') {
      FUN_0c5f9cf0();
      FUN_0c710448();
      FUN_0c710c68();
      FUN_0c710dc8();
      return;
    }
    iVar3 = FUN_0c714708(0x2cc21d44);
    if (iVar3 != 0) {
      FUN_0c6427d0(0x2cc21ec0,cVar1);
    }
    uStack00000027 = 3;
    FUN_0c710448();
    FUN_0c5f9cf0();
  }
  *(undefined1 *)(unaff_r6 + 0x110) = 8;
  FUN_0c710ea4();
  iVar3 = *(int *)(unaff_r4 + 4);
  pcVar6 = *(code **)(iVar3 + 0x160);
  if (pcVar6 == (code *)0x0) {
    return;
  }
  *(undefined1 *)(iVar3 + 0x10c) = 8;
  uVar2 = FUN_0c710f90();
  (*pcVar6)(uVar2,iVar3 + 0x10c);
  return;
}


