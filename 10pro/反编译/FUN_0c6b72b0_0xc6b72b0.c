// FUN_0c6b72b0 @ 0xc6b72b0  (thumb)

undefined4 FUN_0c6b72b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 uVar4;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 *in_stack_00000004;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  uVar10 = CONCAT44(unaff_r5,unaff_r4);
  uVar9 = CONCAT44(unaff_r9,unaff_r8);
  uVar7 = CONCAT44(unaff_r7,unaff_r6);
  uVar5 = CONCAT44(in_stack_00000014,in_stack_00000010);
  uVar8 = CONCAT44(param_2,param_1);
  while( true ) {
    uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
    in_stack_00000014 = (undefined4)((ulonglong)uVar5 >> 0x20);
    in_stack_00000010 = (undefined4)uVar5;
    uVar8 = _fusion_async_cb((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
    uVar9 = fusion_center_subscribe_all
                      ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar8,
                       (int)((ulonglong)uVar8 >> 0x20));
    uVar2 = (undefined4)((ulonglong)uVar9 >> 0x20);
    uVar8 = _fusion_async_cb(in_stack_00000010,in_stack_00000014);
    uVar10 = fusion_center_subscribe_all
                       ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar8,
                        (int)((ulonglong)uVar8 >> 0x20));
    uVar3 = (undefined4)((ulonglong)uVar10 >> 0x20);
    if (in_stack_00000004 == unaff_r10) break;
    uVar8 = FUN_0c67ddfc(*unaff_r10);
    uVar8 = FUN_0c67db3c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),in_stack_00000018,
                         in_stack_0000001c);
    uVar5 = FUN_0c67ddfc(*unaff_r11);
    uVar5 = FUN_0c67db3c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),in_stack_00000020,
                         in_stack_00000024);
    uVar6 = _fusion_async_cb((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar5,
                             (int)((ulonglong)uVar5 >> 0x20));
    uVar7 = fusion_center_subscribe_all((int)uVar7,uVar4,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20))
    ;
    unaff_r10 = unaff_r10 + 1;
    unaff_r11 = unaff_r11 + 1;
  }
  iVar1 = FUN_0c67e37c((int)uVar9,uVar2,0,0);
  if ((iVar1 == 0) && (iVar1 = FUN_0c67e37c((int)uVar10,uVar3,0,0), iVar1 == 0)) {
    uVar2 = _fusion_async_cb((int)uVar9,uVar2,(int)uVar10,uVar3);
    uVar8 = FUN_0c681464(uVar2);
    _fusion_center_update_image((int)uVar7,uVar4,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
    uVar2 = FUN_0c67e49c();
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


