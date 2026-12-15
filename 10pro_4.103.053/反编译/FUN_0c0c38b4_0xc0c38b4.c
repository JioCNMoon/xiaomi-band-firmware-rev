// FUN_0c0c38b4 @ 0xc0c38b4  (thumb)

void FUN_0c0c38b4(int param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined2 uStack_14;
  byte bStack_12;
  
  if (param_1 == 0) {
    uVar5 = (uint)bRam200b879b;
    uStack_14 = uRam200b8799;
    uVar3 = uStack_14;
    bStack_12 = bRam200b879b;
    uStack_14._1_1_ = (undefined1)((ushort)uRam200b8799 >> 8);
    uVar4 = uStack_14._1_1_;
    uStack_14._0_1_ = (undefined1)uRam200b8799;
    uVar1 = (undefined1)uStack_14;
    uStack_14 = uVar3;
    FUN_0c0ee2b0(0x46,0x200a3fdb,uVar1,uVar4,uVar5,uRam200b879c,uRam200b879d,uRam200b879e);
  }
  else {
    FUN_0c0c34bc(param_1,&uStack_14,3);
    uVar5 = (uint)bStack_12;
    FUN_0c0ee2b0(0x43,0x200a4005,(undefined1)uStack_14,uStack_14._1_1_,uVar5);
  }
  cVar2 = *(char *)(param_1 * 0x18 + 0x200b8798);
  uVar1 = *(undefined1 *)(param_1 * 0x18 + 0x200b87ac);
  if (param_2 == 0) {
    FUN_0c0ee2b0(0x42,0x200a4037,cVar2,uVar1,uVar5);
  }
  else if (cVar2 == '\0') {
    FUN_0c0ee2b0(0,0x200a401e,uVar1,uVar1,uVar5);
    func_0x0c0eec3c(0x200a3780,0xa00,0x200a3fbc);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  return;
}


