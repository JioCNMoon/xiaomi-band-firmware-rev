// FUN_0c9ca73a @ 0xc9ca73a  (thumb)

void FUN_0c9ca73a(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 in_stack_00000000;
  undefined2 auStack_10 [2];
  undefined1 *puStack_c;
  
  iVar1 = FUN_0ca47eb0(2);
  FUN_0ca47704(0x2ccf52fc,1,0xb);
  puStack_c = &stack0x00000004;
  uVar2 = FUN_0ca47eb0(2);
  FUN_0ca47bc4(uVar2,in_stack_00000000,puStack_c);
  uVar2 = FUN_0ca47eb0(2);
  FUN_0ca47a88(10,uVar2);
  uVar4 = FUN_0ca47fd4();
  uVar3 = (uint)uVar4;
  *(short *)((int)auStack_10 + iVar1) = (short)&stack0x00000004;
  if (3 < uVar3) {
    func_0x0cbbadf0(0,0x2ce13994);
    FUN_0ca3dfe4(0x2ce1cd70,0x187,0x2ce139a1);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  *(uint *)(uVar3 * 4 + 0x200765bc) =
       *(uint *)(uVar3 * 4 + 0x200765bc) | (uint)((ulonglong)uVar4 >> 0x20);
  return;
}


