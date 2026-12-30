// FUN_0c32cf0c @ 0xc32cf0c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c32d05a */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c32cf0c(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  byte bVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 unaff_r4;
  int iVar6;
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  uint uVar7;
  int unaff_r7;
  int iVar8;
  undefined4 *puVar9;
  undefined8 *unaff_r10;
  undefined4 in_cr10;
  undefined8 in_d0;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined2 uStack00000106;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  software_interrupt(0xd6);
  coprocessor_store(0,in_cr10,&stack0x000002c0);
  *unaff_r6 = param_1;
  unaff_r6[1] = param_2;
  unaff_r6[2] = param_3;
  unaff_r6[3] = unaff_r4;
  unaff_r6[4] = unaff_r5;
  unaff_r6[5] = unaff_r6;
  unaff_r6[6] = unaff_r7 + -0x26;
  *param_3 = param_1;
  param_3[1] = param_2;
  param_3[2] = unaff_r4;
  param_3[3] = unaff_r5;
  uStack00000106 = (short)&stack0x000000e8;
  lVar2 = ((longlong)((int)(short)(param_3 + 4) * (int)(short)unaff_r6) -
          (longlong)
          ((int)(short)((uint)(param_3 + 4) >> 0x10) * (int)(short)((uint)unaff_r6 >> 0x10))) +
          CONCAT44(((int)param_3 >> 0x17) + -0x15,&uStack_14);
  iVar8 = (int)((ulonglong)lVar2 >> 0x20);
  uVar7 = *(uint *)(&stack0x000000e8 + (int)unaff_r6);
  iVar6 = *(int *)((int)lVar2 + 1000);
  bVar1 = *(byte *)(iVar8 + -2 + uVar7);
  puVar9 = (undefined4 *)(iVar8 + -3);
  *(char *)(param_3 + 9) = (char)param_1;
  software_bkpt(0x90);
  if (0xfe < uVar7) {
    *(undefined4 **)(iVar6 + 0x50) = puVar9;
    *(ushort *)(iVar8 + 0x27) = (ushort)bVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uStack_14 = param_1;
  uStack_10 = param_4;
  uVar12 = FUN_0c67db3c(iVar6,0xf3504ba7,0x60000000,0x41c2cc57);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0xcc000000,0x41f09722);
  uVar12 = _fusion_center_update_image((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x40f51800);
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x40e92ae0);
  uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar3 = (undefined4)uVar12;
  uVar12 = _fusion_async_cb(uVar3,uVar5,_FUN_0c32d35c,0x3e13c626);
  uVar12 = FUN_0c67db3c(0x2320968,0x3f911c2a,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  uVar11 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar4 = (undefined4)uVar12;
  *puVar9 = uVar3;
  *(undefined4 *)(iVar8 + 1) = uVar5;
  uVar12 = _fusion_async_cb(uVar3,uVar5,0x8da5f901,0x3fef8a09);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x83126e98,0x407640c0);
  uVar3 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0xa2529d39,0x3f91df46);
  FUN_0c6813f8(uVar3,(int)((ulonglong)in_d0 >> 0x20),0x54442d18);
  uVar12 = FUN_0c682210();
  uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar10 = FUN_0c6874a8((int)in_d0);
  *(undefined8 *)(iVar8 + 0x1d) = uVar10;
  *(int *)(iVar8 + 5) = (int)uVar12;
  *(undefined4 *)(iVar8 + 9) = uVar3;
  uVar12 = _fusion_async_cb(uVar4,uVar11,(int)uVar12,uVar3);
  uVar12 = fusion_center_subscribe_all((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3ff00000);
  uVar13 = _fusion_async_cb(uVar4,uVar11,*(undefined4 *)(iVar8 + 0x1d),*(undefined4 *)(iVar8 + 0x21)
                           );
  uVar3 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                           (int)((ulonglong)uVar13 >> 0x20));
  FUN_0c6813f8(uVar3,(int)((ulonglong)uVar10 >> 0x20),0x54442d18);
  uVar12 = FUN_0c682210();
  uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar10 = FUN_0c6874a8((int)uVar10);
  *(undefined8 *)(iVar8 + 0xd) = uVar10;
  uVar10 = _fusion_async_cb((int)uVar12,uVar5,*(undefined4 *)(iVar8 + 5),*(undefined4 *)(iVar8 + 9))
  ;
  *(undefined8 *)(iVar8 + 0x15) = uVar10;
  uVar10 = _fusion_async_cb(*(undefined4 *)(iVar8 + 0xd),*(undefined4 *)(iVar8 + 0x11),
                            *(undefined4 *)(iVar8 + 0x1d),*(undefined4 *)(iVar8 + 0x21));
  uVar10 = FUN_0c67db3c(*(undefined4 *)(iVar8 + 0x15),*(undefined4 *)(iVar8 + 0x19),(int)uVar10,
                        (int)((ulonglong)uVar10 >> 0x20));
  uVar10 = FUN_0c67db3c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar4,uVar11);
  *(undefined8 *)(iVar8 + 0x15) = uVar10;
  uVar10 = _fusion_async_cb(uVar4,uVar11,uVar4,uVar11);
  uVar3 = FUN_0c67db3c(0,0x3ff00000,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
  uVar10 = FUN_0c681464(uVar3);
  uVar12 = _fusion_async_cb((int)uVar12,uVar5,*(undefined4 *)(iVar8 + 0x1d),
                            *(undefined4 *)(iVar8 + 0x21));
  uVar13 = _fusion_async_cb(*(undefined4 *)(iVar8 + 0xd),*(undefined4 *)(iVar8 + 0x11),
                            *(undefined4 *)(iVar8 + 5),*(undefined4 *)(iVar8 + 9));
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar10,
                            (int)((ulonglong)uVar10 >> 0x20));
  uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar3 = (undefined4)uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(iVar8 + 0x15),*(undefined4 *)(iVar8 + 0x19),
                            *(undefined4 *)(iVar8 + 0x15),*(undefined4 *)(iVar8 + 0x19));
  uVar10 = _fusion_async_cb(uVar3,uVar4,uVar3,uVar4);
  uVar4 = fusion_center_subscribe_all
                    ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar10,
                     (int)((ulonglong)uVar10 >> 0x20));
  uVar12 = FUN_0c681464(uVar4);
  uVar11 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar10 = FUN_0c681230(uVar3,uVar11,(int)*(undefined8 *)(iVar8 + 0x15));
  uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar13 = _fusion_async_cb(*puVar9,*(undefined4 *)(iVar8 + 1),0x56bdc946,0x3f08b0c8);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0xe0ded289,0x4071af0b);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0xa2529d39,0x3f91df46);
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar10,uVar4);
  FUN_0c6813f8(uVar3,uVar4,0x54442d18);
  uVar13 = FUN_0c682210();
  uVar10 = FUN_0c6874a8((int)uVar10);
  uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
  *(int *)(iVar8 + 0x1d) = (int)uVar12;
  *(undefined4 *)(iVar8 + 0x21) = uVar11;
  uVar14 = _fusion_async_cb((int)uVar12,uVar11,(int)uVar10,uVar5);
  uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar12 = _fusion_async_cb(*puVar9,*(undefined4 *)(iVar8 + 1),0xf8cedada,0x3e97e92f);
  uVar12 = FUN_0c67db3c(0xf6fd21ff,0x40377075,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  uVar3 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0xa2529d39,0x3f91df46);
  FUN_0c6813f8(uVar3,uVar5,0x54442d18);
  uVar12 = FUN_0c682210();
  *(undefined8 *)(iVar8 + 0x15) = uVar12;
  uVar12 = FUN_0c6874a8((int)uVar10);
  uVar10 = _fusion_async_cb(*(undefined4 *)(iVar8 + 0x1d),*(undefined4 *)(iVar8 + 0x21),(int)uVar13,
                            (int)((ulonglong)uVar13 >> 0x20));
  uVar10 = _fusion_async_cb((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0x2d318000,0x42416a5d);
  uVar3 = *(undefined4 *)(iVar8 + 0x15);
  uVar5 = *(undefined4 *)(iVar8 + 0x19);
  *unaff_r10 = uVar10;
  *(undefined8 *)(uVar7 - 0xff) = uVar10;
  uVar10 = _fusion_async_cb((int)uVar14,uVar4,uVar3,uVar5);
  uVar10 = _fusion_async_cb((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0x2d318000,0x42416a5d);
  unaff_r10[1] = uVar10;
  *(undefined8 *)(uVar7 - 0xf7) = uVar10;
  uVar12 = _fusion_async_cb((int)uVar14,uVar4,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x2d318000,0x42416a5d);
  unaff_r10[2] = uVar12;
  *(undefined8 *)(uVar7 - 0xef) = uVar12;
  return;
}


