// FUN_0c0c85ac @ 0xc0c85ac  (thumb)

undefined4 FUN_0c0c85ac(int param_1,uint *param_2,uint *param_3,uint *param_4)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  uint *unaff_r4;
  uint uVar4;
  uint unaff_r5;
  uint unaff_r6;
  uint *in_r12;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined8 uVar5;
  
code_r0x0c0c85ac:
  puVar2 = param_3;
  if ((bool)in_CY && !(bool)in_ZR) goto LAB_0c0c856a;
  if ((unaff_r6 != 0) && (unaff_r4 <= param_2)) goto LAB_0c0c856a;
  if (*(char *)(param_1 + 0x74) != '\0') {
    if (*(uint *)(param_1 + 0x7c) < (uint)((int)param_3 - (int)unaff_r4)) {
LAB_0c0c85d0:
      uVar1 = 0x10;
      do {
        uVar5 = FUN_0c0b57ec(param_1,uVar1);
        param_1 = (int)uVar5;
        uVar3 = unaff_r4[1];
        uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18;
        if ((uVar3 <= (uint)(*(int *)((int)((ulonglong)uVar5 >> 0x20) + 0x70) - (int)unaff_r4)) &&
           (0xf < uVar3)) {
          uVar4 = unaff_r4[3];
          unaff_r5 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                     uVar4 >> 0x18;
          if (unaff_r5 <= (uVar3 - 0x10) / 0xc) goto code_r0x0c0c8590;
        }
LAB_0c0c856a:
        uVar1 = 8;
      } while( true );
    }
    uVar3 = param_4[2];
    if ((int)unaff_r4 + (*(uint *)(param_1 + 0x7c) - (int)param_3) <=
        (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18))
    goto LAB_0c0c85d0;
  }
  unaff_r6 = unaff_r6 + 1;
  goto LAB_0c0c8596;
code_r0x0c0c8590:
  param_3 = (uint *)0x0;
  unaff_r6 = 0;
  in_r12 = puVar2;
LAB_0c0c8596:
  if (unaff_r6 == unaff_r5) {
    return 0;
  }
  uVar4 = *in_r12;
  uVar3 = in_r12[1];
  unaff_r4 = (uint *)(uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                     uVar4 >> 0x18);
  puVar2 = (uint *)(uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                   uVar3 >> 0x18);
  in_CY = puVar2 <= unaff_r4;
  in_ZR = unaff_r4 == puVar2;
  param_2 = param_3;
  param_3 = puVar2;
  param_4 = in_r12;
  in_r12 = in_r12 + 3;
  goto code_r0x0c0c85ac;
}


