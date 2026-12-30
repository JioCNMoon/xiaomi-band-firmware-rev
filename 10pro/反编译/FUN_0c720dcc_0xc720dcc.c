// FUN_0c720dcc @ 0xc720dcc  (thumb)

void FUN_0c720dcc(void)

{
  uint uVar1;
  int iVar2;
  uint in_r3;
  uint in_stack_00000014;
  uint uStack00000018;
  
  uStack00000018 =
       in_stack_00000014 << 0x18 | (in_stack_00000014 >> 8 & 0xff) << 0x10 |
       (in_stack_00000014 >> 0x10 & 0xff) << 8 | in_stack_00000014 >> 0x18;
  in_stack_00000014 =
       in_r3 << 0x18 | (in_r3 >> 8 & 0xff) << 0x10 | (in_r3 >> 0x10 & 0xff) << 8 | in_r3 >> 0x18;
  uVar1 = FUN_0c714708(0x2cc2222c);
  if (4 < uVar1) {
    FUN_0c6427d0(0x2cc27174,0x2cd9ea5c,0xf,0x10);
  }
  iVar2 = FUN_0c717e94();
  if (iVar2 != 0) {
    readlink(iVar2,0xf,&stack0x00000010);
    return;
  }
  iVar2 = FUN_0c714708(0x2cc2222c);
  if (iVar2 != 0) {
    FUN_0c6427d0(0x2cc271ac,0x2cd9ea5c);
  }
  return;
}


