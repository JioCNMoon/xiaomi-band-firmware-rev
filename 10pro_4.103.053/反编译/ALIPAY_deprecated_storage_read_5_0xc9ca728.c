// ALIPAY_deprecated_storage_read_5 @ 0xc9ca728  (thumb)

void ALIPAY_deprecated_storage_read_5
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined2 unaff_r4;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined2 auStack_28 [2];
  int iStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  int iStack_c;
  
  uVar4 = 0xc9ca733;
  uStack_18 = FUN_0c9ca738(0x2ccf52dc);
  uVar2 = (undefined4)uStack_18;
  *(undefined2 *)(param_4 * 2) = unaff_r4;
  puStack_20 = &stack0xfffffff8;
  uStack_1c = uVar4;
  uStack_10 = param_3;
  iStack_c = param_4;
  iVar1 = FUN_0ca47eb0(2);
  FUN_0ca47704(0x2ccf52fc,1,0xb);
  iStack_24 = (int)&uStack_18 + 4;
  uVar4 = FUN_0ca47eb0(2);
  FUN_0ca47bc4(uVar4,uVar2,iStack_24);
  uVar2 = FUN_0ca47eb0(2);
  FUN_0ca47a88(10,uVar2);
  uVar5 = FUN_0ca47fd4();
  uVar3 = (uint)uVar5;
  *(short *)((int)auStack_28 + iVar1) = (short)((int)&uStack_18 + 4);
  if (3 < uVar3) {
    func_0x0cbbadf0(0,0x2ce13994);
    FUN_0ca3dfe4(0x2ce1cd70,0x187,0x2ce139a1);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  *(uint *)(uVar3 * 4 + 0x200765bc) =
       *(uint *)(uVar3 * 4 + 0x200765bc) | (uint)((ulonglong)uVar5 >> 0x20);
  return;
}


