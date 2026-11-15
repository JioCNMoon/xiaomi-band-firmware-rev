//  @ 0xc402e30  (thumb)

undefined4 FUN_0c402e30(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  uint uVar4;
  int unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  undefined4 *unaff_r11;
  undefined8 uVar5;
  undefined8 uVar6;
  int in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  ushort *in_stack_00000038;
  
  uVar6 = CONCAT44(unaff_r5,unaff_r4);
  uVar5 = CONCAT44(param_2,param_1);
  while( true ) {
    uVar5 = func_0x0c4860d8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),in_stack_00000008,
                            in_stack_0000000c);
    uVar6 = func_0x0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,
                            (int)((ulonglong)uVar5 >> 0x20));
    unaff_r9 = unaff_r9 + 1 & 0xffff;
    if (unaff_r10 == unaff_r9) break;
    unaff_r11 = unaff_r11 + -1;
    in_stack_00000008 = *unaff_r7;
    in_stack_0000000c = unaff_r7[1];
    uVar5 = func_0x0c486028(*unaff_r11);
    unaff_r7 = unaff_r7 + 2;
  }
  uVar1 = *in_stack_00000038;
  uVar4 = (uint)uVar1;
  if ((int)uVar4 < unaff_r8) {
    uVar5 = func_0x0c486028(*(undefined4 *)(unaff_r6 + (unaff_r8 - uVar4) * 4));
    puVar3 = (undefined4 *)(in_stack_00000004 + uVar4 * 8);
    uVar5 = func_0x0c4860d8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),*puVar3,puVar3[1]);
    uVar6 = func_0x0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,
                            (int)((ulonglong)uVar5 >> 0x20));
    *in_stack_00000038 = uVar1 + 1;
  }
  uVar2 = func_0x0c4866c8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  return uVar2;
}


