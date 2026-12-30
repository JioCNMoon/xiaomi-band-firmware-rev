// FUN_0c6a3454 @ 0xc6a3454  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c6a34a6 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c6a3454(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 *unaff_r4;
  undefined1 *puVar4;
  undefined1 *unaff_r11;
  undefined4 in_fpscr;
  byte bVar5;
  undefined8 uVar6;
  float unaff_s16;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 *in_stack_00000000;
  char *in_stack_00000004;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined8 in_stack_00000034;
  undefined8 in_stack_0000003c;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000064;
  
  uVar6 = Started();
  *(undefined8 *)(unaff_r4 + 0x378) = uVar6;
  uVar7 = 0;
  puVar4 = unaff_r4;
  do {
    uVar7 = fusion_center_subscribe_all
                      ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),*(undefined4 *)(puVar4 + 0x28),
                       *(undefined4 *)(puVar4 + 0x2c));
    puVar4 = puVar4 + 0x20;
  } while (puVar4 != unaff_r11);
  uVar8 = _fusion_center_update_image((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40390000);
  uVar7 = 0;
  do {
    uVar1 = FUN_0c67db3c(*(undefined4 *)(in_stack_00000000 + 0x28),
                         *(undefined4 *)(in_stack_00000000 + 0x2c),(int)uVar8,
                         (int)((ulonglong)uVar8 >> 0x20));
    uVar6 = msq_poll_start(uVar1,(int)((ulonglong)uVar6 >> 0x20),0,0x40000000);
    uVar7 = fusion_center_subscribe_all
                      ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar6,
                       (int)((ulonglong)uVar6 >> 0x20));
    bVar5 = (byte)((uint)in_fpscr >> 0x18);
    in_stack_00000000 = in_stack_00000000 + 0x20;
  } while (in_stack_00000000 != unaff_r11);
  uVar1 = _fusion_center_update_image((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40390000);
  uVar7 = Started(uVar1);
  *(undefined8 *)(unaff_r4 + 0x380) = uVar7;
  func_0x0c4c8980(&stack0x00000020,0,0x10);
  FUN_0c6a35e0(unaff_r4 + 0x330,&stack0x00000020);
  iVar2 = FUN_0c67e390(in_stack_00000020,in_stack_00000024,in_stack_00000028,in_stack_0000002c);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  unaff_r4[1] = (char)iVar2;
  *unaff_r4 = 1;
  if (unaff_s16 < 0.0 != NAN(unaff_s16)) goto LAB_0c6a3526;
  if (*in_stack_00000004 == '\0') {
    if (unaff_s16 == 2.0 || unaff_s16 < 2.0 != NAN(unaff_s16)) goto LAB_0c6a3522;
LAB_0c6a3546:
    uVar3 = 1;
  }
  else {
    if (-1 < (char)(bVar5 & 0xf | (byte)(((uint)(unaff_s16 < 0.5) << 0x1f) >> 0x18) |
                    (byte)(((uint)(unaff_s16 == 0.5) << 0x1e) >> 0x18) |
                   (byte)(((uint)(0.5 <= unaff_s16) << 0x1d) >> 0x18))) goto LAB_0c6a3546;
LAB_0c6a3522:
    uVar3 = 0;
  }
  unaff_r4[1] = uVar3;
LAB_0c6a3526:
  *in_stack_00000004 = unaff_r4[1];
  return 1;
}


