// FUN_0c9ca738 @ 0xc9ca738  (thumb)

void FUN_0c9ca738(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined2 auStack_20 [2];
  undefined4 *puStack_1c;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  iVar1 = FUN_0ca47eb0(2);
  FUN_0ca47704(0x2ccf52fc,1,0xb);
  puStack_1c = &uStack_c;
  uVar2 = FUN_0ca47eb0(2);
  FUN_0ca47bc4(uVar2,param_1,puStack_1c);
  uVar2 = FUN_0ca47eb0(2);
  FUN_0ca47a88(10,uVar2);
  uVar4 = FUN_0ca47fd4();
  uVar3 = (uint)uVar4;
  *(short *)((int)auStack_20 + iVar1) = (short)&uStack_c;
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


