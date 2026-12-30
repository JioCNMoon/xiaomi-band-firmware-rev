// FUN_0c6a6730 @ 0xc6a6730  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c6a6594) */
/* WARNING: Removing unreachable block (ram,0x0c6a678a) */

void FUN_0c6a6730(int param_1)

{
  int iVar1;
  char unaff_r7;
  undefined4 *unaff_r10;
  undefined8 *unaff_r11;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_000001e0;
  undefined4 in_stack_000001e4;
  undefined4 in_stack_000001e8;
  undefined4 in_stack_000001ec;
  
  *(int *)param_1 = param_1;
  *(int *)param_1 = param_1;
  *(char *)(param_1 + 0x14) = unaff_r7 + 'e';
  iVar1 = FUN_0c67e3a4();
  if (iVar1 == 0) {
    in_stack_000001e0 = 0x80000000;
    in_stack_000001e4 = 0x3f75caa1;
    in_stack_000001e8 = 0xc0000000;
    in_stack_000001ec = 0x3fefd46a;
  }
  else {
    iVar1 = FUN_0c67e3a4(*unaff_r10,unaff_r10[1],0x60000000,0x3ffc57c0);
    if (iVar1 == 0) {
      iVar1 = FUN_0c67e3a4();
      if (iVar1 == 0) {
        in_stack_000001e0 = 0xa0000000;
        in_stack_000001e4 = 0x3fc24924;
        in_stack_000001e8 = 0xe0000000;
        in_stack_000001ec = 0x3feb6db6;
      }
      else {
        in_stack_000001e0 = 0x40000000;
        in_stack_000001e4 = 0x3feb13b1;
        in_stack_000001e8 = 0x20000000;
        in_stack_000001ec = 0x3fc3b13b;
      }
    }
    else {
      in_stack_000001e0 = 0x80000000;
      in_stack_000001e4 = 0x3fbe38e3;
      in_stack_000001e8 = 0x80000000;
      in_stack_000001ec = 0x3fec38e3;
    }
  }
  FUN_0c6a35b4(&stack0x00000030,&stack0x000001e0,&stack0x00000020);
  uVar2 = _fusion_async_cb(in_stack_00000028,in_stack_0000002c,0x20000000,0x3fb11111);
  uVar3 = _fusion_async_cb(in_stack_00000020,in_stack_00000024,0x20000000,0x3fb11111);
  unaff_r11[1] = uVar2;
  *unaff_r11 = uVar3;
  return;
}


