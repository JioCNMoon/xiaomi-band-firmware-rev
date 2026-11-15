//  @ 0xc467598  (thumb)

void FUN_0c467598(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  undefined1 unaff_r6;
  uint unaff_r11;
  char in_CY;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar2;
  undefined8 uVar3;
  float in_stack_00000020;
  float in_stack_00000024;
  
  if (in_CY != '\0') {
    if ((0x14 < unaff_r11) || (-1 < (int)((uint)(in_stack_00000020 < 500.0) << 0x1f))) {
      if (((int)((uint)((float)unaff_r11 * in_stack_00000020 < 20400.0) << 0x1f) < 0) &&
         ((int)((uint)(in_stack_00000020 + in_stack_00000024 < 1500.0) << 0x1f) < 0)) {
        uVar2 = func_0x0c486028((float)unaff_d8 + (float)((ulonglong)unaff_d8 >> 0x20) +
                                (float)((ulonglong)unaff_d9 >> 0x20));
        uVar2 = func_0x0c4860d8((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0x9999999a,0x3fd99999);
        uVar3 = func_0x0c486028(*(undefined4 *)(unaff_r4 + unaff_r5 * 4 + 0x24));
        iVar1 = func_0x0c4865e4((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),(int)uVar3,
                                (int)((ulonglong)uVar3 >> 0x20));
        if (iVar1 != 0) {
          if (unaff_r5 == 2) {
            if ((in_stack_00000020 != 500.0 && in_stack_00000020 < 500.0 == NAN(in_stack_00000020))
               && ((ushort)(*(short *)(unaff_r4 + 0x20) - 0x321U) < 499)) goto LAB_0c46763a;
          }
          goto LAB_0c467572;
        }
      }
LAB_0c46763a:
      *(char *)(unaff_r4 + 4) = (char)unaff_r5;
      goto LAB_0c467474;
    }
  }
LAB_0c467572:
  *(undefined1 *)(unaff_r4 + 4) = unaff_r6;
LAB_0c467474:
  FUN_0c466604();
  *(undefined1 *)(unaff_r4 + 2) = 0;
  return;
}


