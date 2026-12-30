// FUN_0c6a33b4 @ 0xc6a33b4  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c6a3430 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4
FUN_0c6a33b4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,char *param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uVar5;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *puVar6;
  undefined4 *unaff_r11;
  char in_ZR;
  undefined4 in_fpscr;
  byte bVar7;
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
  
  uVar9 = CONCAT44(param_2,param_1);
  while( true ) {
    uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
    if (in_ZR != '\0') break;
    uVar2 = FUN_0c67db3c(unaff_r5[6],unaff_r5[7]);
    uVar8 = msq_poll_start(uVar2);
    uVar9 = fusion_center_subscribe_all((int)uVar9,uVar3,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20))
    ;
    unaff_r5 = unaff_r5 + 8;
    in_ZR = unaff_r5 == unaff_r11;
  }
  uVar3 = _fusion_center_update_image((int)uVar9,uVar3,0,0x40390000);
  uVar8 = Started(uVar3);
  *(undefined8 *)(unaff_r4 + 0xdc) = uVar8;
  uVar9 = 0;
  puVar6 = unaff_r4;
  do {
    puVar1 = puVar6 + 8;
    uVar9 = fusion_center_subscribe_all
                      ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),*puVar1,puVar6[9]);
    puVar6 = puVar1;
  } while (puVar1 != unaff_r11);
  uVar10 = _fusion_center_update_image((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40390000);
  uVar9 = 0;
  puVar6 = unaff_r4;
  do {
    puVar1 = puVar6 + 8;
    uVar3 = FUN_0c67db3c(*puVar1,puVar6[9],(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    uVar8 = msq_poll_start(uVar3,(int)((ulonglong)uVar8 >> 0x20),0,0x40000000);
    uVar9 = fusion_center_subscribe_all
                      ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar8,
                       (int)((ulonglong)uVar8 >> 0x20));
    puVar6 = puVar1;
  } while (puVar1 != unaff_r11);
  uVar3 = _fusion_center_update_image((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40390000);
  uVar8 = Started(uVar3);
  *(undefined8 *)(unaff_r4 + 0xde) = uVar8;
  uVar9 = 0;
  puVar6 = unaff_r4;
  do {
    uVar9 = fusion_center_subscribe_all
                      ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),puVar6[10],puVar6[0xb]);
    puVar6 = puVar6 + 8;
  } while (puVar6 != unaff_r11);
  uVar10 = _fusion_center_update_image((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40390000);
  uVar9 = 0;
  do {
    uVar3 = FUN_0c67db3c(param_5[10],param_5[0xb],(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    uVar8 = msq_poll_start(uVar3,(int)((ulonglong)uVar8 >> 0x20),0,0x40000000);
    uVar9 = fusion_center_subscribe_all
                      ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar8,
                       (int)((ulonglong)uVar8 >> 0x20));
    bVar7 = (byte)((uint)in_fpscr >> 0x18);
    param_5 = param_5 + 8;
  } while (param_5 != unaff_r11);
  uVar3 = _fusion_center_update_image((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40390000);
  uVar9 = Started(uVar3);
  *(undefined8 *)(unaff_r4 + 0xe0) = uVar9;
  func_0x0c4c8980(&stack0x00000020,0,0x10);
  FUN_0c6a35e0(unaff_r4 + 0xcc,&stack0x00000020);
  iVar4 = FUN_0c67e390(in_stack_00000020,in_stack_00000024,in_stack_00000028,in_stack_0000002c);
  if (iVar4 != 0) {
    iVar4 = 1;
  }
  *(char *)((int)unaff_r4 + 1) = (char)iVar4;
  *(undefined1 *)unaff_r4 = 1;
  if (unaff_s16 < 0.0 != NAN(unaff_s16)) goto LAB_0c6a3526;
  if (*param_6 == '\0') {
    if (unaff_s16 == 2.0 || unaff_s16 < 2.0 != NAN(unaff_s16)) goto LAB_0c6a3522;
LAB_0c6a3546:
    uVar5 = 1;
  }
  else {
    if (-1 < (char)(bVar7 & 0xf | (byte)(((uint)(unaff_s16 < 0.5) << 0x1f) >> 0x18) |
                    (byte)(((uint)(unaff_s16 == 0.5) << 0x1e) >> 0x18) |
                   (byte)(((uint)(0.5 <= unaff_s16) << 0x1d) >> 0x18))) goto LAB_0c6a3546;
LAB_0c6a3522:
    uVar5 = 0;
  }
  *(undefined1 *)((int)unaff_r4 + 1) = uVar5;
LAB_0c6a3526:
  *param_6 = *(char *)((int)unaff_r4 + 1);
  return 1;
}


