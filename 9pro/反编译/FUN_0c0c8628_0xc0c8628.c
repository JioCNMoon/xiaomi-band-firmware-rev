// FUN_0c0c8628 @ 0xc0c8628  (thumb)

undefined4 FUN_0c0c8628(int param_1,uint *param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint unaff_r4;
  uint uVar6;
  uint unaff_r5;
  uint unaff_r6;
  undefined8 uVar7;
  
code_r0x0c0c8628:
  uVar6 = unaff_r4 << 0x18 | (unaff_r4 >> 8 & 0xff) << 0x10 | (unaff_r4 >> 0x10 & 0xff) << 8 |
          unaff_r4 >> 0x18;
  puVar4 = param_4 + 3;
  puVar3 = param_3;
  if (uVar6 < unaff_r5) goto LAB_0c0c85ee;
  if ((param_3 != (uint *)0x0) && (unaff_r5 <= unaff_r6)) goto LAB_0c0c85ee;
  if (*(char *)(param_1 + 0x74) != '\0') {
    uVar5 = param_4[2];
    if (*(uint *)(param_1 + 0x7c) <=
        (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18))
    {
      uVar2 = 0x10;
      do {
        uVar7 = FUN_0c0b57ec(param_1,uVar2);
        param_1 = (int)uVar7;
        uVar5 = *(uint *)(uVar6 + 4);
        uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                uVar5 >> 0x18;
        if ((uVar5 <= *(int *)((int)((ulonglong)uVar7 >> 0x20) + 0x70) - uVar6) && (0xf < uVar5)) {
          uVar1 = *(uint *)(uVar6 + 0xc);
          uVar6 = 0xc;
          param_2 = (uint *)(uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 |
                             (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18);
          if (param_2 <= (uint *)((uVar5 - 0x10) / 0xc)) goto code_r0x0c0c8614;
        }
LAB_0c0c85ee:
        uVar2 = 8;
      } while( true );
    }
  }
  param_3 = (uint *)((int)param_3 + 1);
  goto LAB_0c0c861a;
code_r0x0c0c8614:
  uVar6 = 0;
  param_3 = (uint *)0x0;
  puVar4 = puVar3;
LAB_0c0c861a:
  if (param_3 == param_2) {
    return 0;
  }
  uVar5 = *puVar4;
  unaff_r4 = puVar4[1];
  unaff_r5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
             uVar5 >> 0x18;
  param_4 = puVar4;
  unaff_r6 = uVar6;
  goto code_r0x0c0c8628;
}


