// FUN_0c6a3214 @ 0xc6a3214  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c6a3236 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4
FUN_0c6a3214(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,char *param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *puVar4;
  undefined4 unaff_r6;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  undefined4 in_fpscr;
  byte bVar7;
  undefined8 in_d0;
  undefined8 uVar8;
  float unaff_s16;
  undefined8 uVar9;
  undefined8 uVar10;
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
  
  uVar5 = 0;
  do {
    puVar4 = unaff_r5 + 8;
    uVar1 = FUN_0c67db3c(*unaff_r5,unaff_r5[1],param_1,param_2);
    in_d0 = msq_poll_start(uVar1,(int)((ulonglong)in_d0 >> 0x20),0,0x40000000);
    uVar9 = fusion_center_subscribe_all(unaff_r6,uVar5,(int)in_d0,(int)((ulonglong)in_d0 >> 0x20));
    uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
    unaff_r6 = (undefined4)uVar9;
    unaff_r5 = puVar4;
  } while (unaff_r10 != puVar4);
  uVar5 = _fusion_center_update_image(unaff_r6,uVar5,0,0x40390000);
  uVar8 = Started(uVar5);
  *(undefined8 *)(unaff_r4 + 0xd6) = uVar8;
  uVar9 = 0;
  puVar4 = unaff_r4 + 0x1de;
  do {
    puVar6 = puVar4 + 8;
    uVar9 = fusion_center_subscribe_all
                      ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),*puVar4,puVar4[1]);
    puVar4 = puVar6;
  } while (unaff_r4 + 0x2a6 != puVar6);
  uVar10 = _fusion_center_update_image((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40390000);
  uVar9 = 0;
  puVar4 = unaff_r4 + 0x1de;
  do {
    puVar6 = puVar4 + 8;
    uVar5 = FUN_0c67db3c(*puVar4,puVar4[1],(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    uVar8 = msq_poll_start(uVar5,(int)((ulonglong)uVar8 >> 0x20),0,0x40000000);
    uVar9 = fusion_center_subscribe_all
                      ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar8,
                       (int)((ulonglong)uVar8 >> 0x20));
    puVar4 = puVar6;
  } while (puVar6 != unaff_r4 + 0x2a6);
  uVar5 = _fusion_center_update_image((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40390000);
  uVar8 = Started(uVar5);
  *(undefined8 *)(unaff_r4 + 0xd8) = uVar8;
  uVar9 = 0;
  puVar4 = unaff_r4 + 0x1e0;
  do {
    puVar6 = puVar4 + 8;
    uVar9 = fusion_center_subscribe_all
                      ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),*puVar4,puVar4[1]);
    puVar4 = puVar6;
  } while (unaff_r4 + 0x2a8 != puVar6);
  uVar10 = _fusion_center_update_image((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40390000);
  uVar9 = 0;
  puVar4 = unaff_r4 + 0x1e0;
  do {
    puVar6 = puVar4 + 8;
    uVar5 = FUN_0c67db3c(*puVar4,puVar4[1],(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    uVar8 = msq_poll_start(uVar5,(int)((ulonglong)uVar8 >> 0x20),0,0x40000000);
    uVar9 = fusion_center_subscribe_all
                      ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar8,
                       (int)((ulonglong)uVar8 >> 0x20));
    puVar4 = puVar6;
  } while (puVar6 != unaff_r4 + 0x2a8);
  uVar5 = _fusion_center_update_image((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40390000);
  uVar8 = Started(uVar5);
  *(undefined8 *)(unaff_r4 + 0xda) = uVar8;
  uVar9 = 0;
  puVar4 = unaff_r4;
  do {
    uVar9 = fusion_center_subscribe_all
                      ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),puVar4[6],puVar4[7]);
    puVar4 = puVar4 + 8;
  } while (puVar4 != unaff_r11);
  uVar10 = _fusion_center_update_image((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40390000);
  uVar9 = 0;
  puVar4 = unaff_r4;
  do {
    uVar5 = FUN_0c67db3c(puVar4[6],puVar4[7],(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    uVar8 = msq_poll_start(uVar5,(int)((ulonglong)uVar8 >> 0x20),0,0x40000000);
    uVar9 = fusion_center_subscribe_all
                      ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar8,
                       (int)((ulonglong)uVar8 >> 0x20));
    puVar4 = puVar4 + 8;
  } while (puVar4 != unaff_r11);
  uVar5 = _fusion_center_update_image((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40390000);
  uVar8 = Started(uVar5);
  *(undefined8 *)(unaff_r4 + 0xdc) = uVar8;
  uVar9 = 0;
  puVar4 = unaff_r4;
  do {
    puVar6 = puVar4 + 8;
    uVar9 = fusion_center_subscribe_all
                      ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),*puVar6,puVar4[9]);
    puVar4 = puVar6;
  } while (puVar6 != unaff_r11);
  uVar10 = _fusion_center_update_image((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40390000);
  uVar9 = 0;
  puVar4 = unaff_r4;
  do {
    puVar6 = puVar4 + 8;
    uVar5 = FUN_0c67db3c(*puVar6,puVar4[9],(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    uVar8 = msq_poll_start(uVar5,(int)((ulonglong)uVar8 >> 0x20),0,0x40000000);
    uVar9 = fusion_center_subscribe_all
                      ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar8,
                       (int)((ulonglong)uVar8 >> 0x20));
    puVar4 = puVar6;
  } while (puVar6 != unaff_r11);
  uVar5 = _fusion_center_update_image((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40390000);
  uVar8 = Started(uVar5);
  *(undefined8 *)(unaff_r4 + 0xde) = uVar8;
  uVar9 = 0;
  puVar4 = unaff_r4;
  do {
    uVar9 = fusion_center_subscribe_all
                      ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),puVar4[10],puVar4[0xb]);
    puVar4 = puVar4 + 8;
  } while (puVar4 != unaff_r11);
  uVar10 = _fusion_center_update_image((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40390000);
  uVar9 = 0;
  do {
    uVar5 = FUN_0c67db3c(param_5[10],param_5[0xb],(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    uVar8 = msq_poll_start(uVar5,(int)((ulonglong)uVar8 >> 0x20),0,0x40000000);
    uVar9 = fusion_center_subscribe_all
                      ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar8,
                       (int)((ulonglong)uVar8 >> 0x20));
    bVar7 = (byte)((uint)in_fpscr >> 0x18);
    param_5 = param_5 + 8;
  } while (param_5 != unaff_r11);
  uVar5 = _fusion_center_update_image((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40390000);
  uVar9 = Started(uVar5);
  *(undefined8 *)(unaff_r4 + 0xe0) = uVar9;
  func_0x0c4c8980(&stack0x00000020,0,0x10);
  FUN_0c6a35e0(unaff_r4 + 0xcc,&stack0x00000020);
  iVar2 = FUN_0c67e390(in_stack_00000020,in_stack_00000024,in_stack_00000028,in_stack_0000002c);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  *(char *)((int)unaff_r4 + 1) = (char)iVar2;
  *(undefined1 *)unaff_r4 = 1;
  if (unaff_s16 < 0.0 != NAN(unaff_s16)) goto LAB_0c6a3526;
  if (*param_6 == '\0') {
    if (unaff_s16 == 2.0 || unaff_s16 < 2.0 != NAN(unaff_s16)) goto LAB_0c6a3522;
LAB_0c6a3546:
    uVar3 = 1;
  }
  else {
    if (-1 < (char)(bVar7 & 0xf | (byte)(((uint)(unaff_s16 < 0.5) << 0x1f) >> 0x18) |
                    (byte)(((uint)(unaff_s16 == 0.5) << 0x1e) >> 0x18) |
                   (byte)(((uint)(0.5 <= unaff_s16) << 0x1d) >> 0x18))) goto LAB_0c6a3546;
LAB_0c6a3522:
    uVar3 = 0;
  }
  *(undefined1 *)((int)unaff_r4 + 1) = uVar3;
LAB_0c6a3526:
  *param_6 = *(char *)((int)unaff_r4 + 1);
  return 1;
}


