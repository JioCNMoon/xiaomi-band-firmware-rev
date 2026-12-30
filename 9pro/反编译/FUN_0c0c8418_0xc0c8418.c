// FUN_0c0c8418 @ 0xc0c8418  (thumb)

undefined4 FUN_0c0c8418(int param_1,uint param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint unaff_r4;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  
  do {
    if ((param_2 <= unaff_r4) && (0x200f < param_2)) {
      uVar7 = *(uint *)(param_4 + 0x200c);
      uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
              uVar7 >> 0x18;
      if (uVar7 <= (uint)(*(int *)(param_1 + 0x70) - (int)param_3) / 0xc) {
        uVar9 = 0;
        iVar6 = param_4 + 0xc;
        uVar4 = 0;
LAB_0c0c8448:
        if (uVar9 == uVar7) {
          return 0;
        }
        uVar5 = *param_3;
        uVar2 = param_3[1];
        uVar1 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10;
        param_4 = uVar1 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
        uVar5 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10;
        uVar2 = uVar5 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
        puVar8 = param_3 + 3;
        if ((uVar2 < param_4) || ((uVar9 != 0 && (param_4 <= uVar4)))) goto LAB_0c0c840a;
        if (*(char *)(param_1 + 0x74) != '\0') {
          if (uVar2 - param_4 <= *(uint *)(param_1 + 0x7c)) {
            uVar4 = param_3[2];
            param_3 = (uint *)(uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                               (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18);
            if (param_3 < (uint *)((*(uint *)(param_1 + 0x7c) + param_4) - uVar2)) {
              if (uVar1 != 0) {
                for (; uVar2 + 1 != param_4; param_4 = param_4 + 1) {
                  param_3 = (uint *)(0x80 >> ((param_4 << 0xd) >> 0x1d));
                  if ((((uint)*(byte *)(iVar6 + (param_4 >> 0x13)) & (uint)param_3) == 0) ||
                     (param_3 = (uint *)(0x80 >> (param_4 & 7)),
                     ((uint)*(byte *)(iVar6 + ((param_4 << 0x10) >> 0x13)) & (uint)param_3) == 0))
                  goto LAB_0c0c840a;
                }
                goto LAB_0c0c849a;
              }
              if (uVar5 != 0) goto LAB_0c0c840a;
              for (; uVar2 + 1 != param_4; param_4 = param_4 + 1) {
                param_3 = (uint *)(0x80 >> (param_4 & 7));
                if (((uint)*(byte *)(iVar6 + ((param_4 << 0x10) >> 0x13)) & (uint)param_3) != 0)
                goto LAB_0c0c840a;
              }
              goto LAB_0c0c849a;
            }
          }
          uVar3 = 0x10;
          goto LAB_0c0c840c;
        }
LAB_0c0c849a:
        uVar9 = uVar9 + 1;
        param_3 = puVar8;
        uVar4 = uVar2;
        goto LAB_0c0c8448;
      }
    }
LAB_0c0c840a:
    uVar3 = 8;
LAB_0c0c840c:
    param_1 = FUN_0c0b57ec(param_1,uVar3);
    uVar7 = *(uint *)(param_4 + 4);
    param_2 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
              uVar7 >> 0x18;
    unaff_r4 = *(int *)(param_1 + 0x70) - param_4;
  } while( true );
}


