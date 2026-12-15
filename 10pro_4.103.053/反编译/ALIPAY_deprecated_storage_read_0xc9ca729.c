// ALIPAY_deprecated_storage_read @ 0xc9ca729  (thumb)

/* WARNING: Possible PIC construction at 0x0c9ca72e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c9ca734) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ALIPAY_deprecated_storage_read
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int extraout_r3;
  undefined8 uVar3;
  undefined2 auStack_28 [2];
  undefined4 *puStack_24;
  undefined2 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  puStack_20 = auStack_28 + 0x10;
  uStack_18 = 0x2ccf52dc;
  uStack_1c = 0xc9ca733;
  uStack_14 = param_2;
  uStack_10 = param_3;
  uStack_c = param_4;
  uVar1 = func_0x0ca47eb0(2);
  func_0x0ca47704(0x2ccf52fc,1,0xb,uVar1);
  puStack_24 = &uStack_14;
  uVar1 = func_0x0ca47eb0(2);
  func_0x0ca47bc4(uVar1,0x2ccf52dc,puStack_24);
  uVar1 = func_0x0ca47eb0(2);
  func_0x0ca47a88(10,uVar1);
  uVar3 = func_0x0ca47fd4();
  uVar2 = (uint)uVar3;
  *(short *)((int)auStack_28 + extraout_r3) = (short)&uStack_14;
  if (uVar2 < 4) {
    *(uint *)(_LAB_0c9ca7b8 + uVar2 * 4) =
         *(uint *)(_LAB_0c9ca7b8 + uVar2 * 4) | (uint)((ulonglong)uVar3 >> 0x20);
    return;
  }
  func_0x0cbbadf0(0,_LAB_0c9ca7ac);
  func_0x0ca3dfe4(_LAB_0c9ca7b4,0x187,_LAB_0c9ca7b0);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


