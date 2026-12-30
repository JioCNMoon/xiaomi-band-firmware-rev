// FUN_0c0c83f6 @ 0xc0c83f6  (thumb)

undefined4 FUN_0c0c83f6(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  
  puVar5 = (uint *)(param_4 + 0x2010);
  if (puVar5 <= *(uint **)(param_2 + 0x70)) goto LAB_0c0c8410;
LAB_0c0c840a:
  uVar2 = 8;
LAB_0c0c840c:
  param_2 = FUN_0c0b57ec(param_2,uVar2);
LAB_0c0c8410:
  uVar3 = *(uint *)(param_4 + 4);
  uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  if ((uVar3 <= *(int *)(param_2 + 0x70) - param_4) && (0x200f < uVar3)) {
    uVar3 = *(uint *)(param_4 + 0x200c);
    uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
            uVar3 >> 0x18;
    if (uVar3 <= (uint)(*(int *)(param_2 + 0x70) - (int)puVar5) / 0xc) {
      uVar10 = 0;
      iVar8 = param_4 + 0xc;
      uVar6 = 0;
      do {
        if (uVar10 == uVar3) {
          return 0;
        }
        uVar7 = *puVar5;
        uVar4 = puVar5[1];
        uVar1 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10;
        param_4 = uVar1 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18;
        uVar7 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10;
        uVar4 = uVar7 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
        puVar9 = puVar5 + 3;
        if ((uVar4 < param_4) || ((uVar10 != 0 && (param_4 <= uVar6)))) break;
        if (*(char *)(param_2 + 0x74) != '\0') {
          if (*(uint *)(param_2 + 0x7c) < uVar4 - param_4) goto LAB_0c0c8488;
          uVar6 = puVar5[2];
          puVar5 = (uint *)(uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 |
                            (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18);
          if ((uint *)((*(uint *)(param_2 + 0x7c) + param_4) - uVar4) <= puVar5) goto LAB_0c0c8488;
          if (uVar1 == 0) {
            if (uVar7 != 0) break;
            for (; uVar4 + 1 != param_4; param_4 = param_4 + 1) {
              puVar5 = (uint *)(0x80 >> (param_4 & 7));
              if (((uint)*(byte *)(iVar8 + ((param_4 << 0x10) >> 0x13)) & (uint)puVar5) != 0)
              goto LAB_0c0c840a;
            }
          }
          else {
            for (; uVar4 + 1 != param_4; param_4 = param_4 + 1) {
              puVar5 = (uint *)(0x80 >> ((param_4 << 0xd) >> 0x1d));
              if ((((uint)*(byte *)(iVar8 + (param_4 >> 0x13)) & (uint)puVar5) == 0) ||
                 (puVar5 = (uint *)(0x80 >> (param_4 & 7)),
                 ((uint)*(byte *)(iVar8 + ((param_4 << 0x10) >> 0x13)) & (uint)puVar5) == 0))
              goto LAB_0c0c840a;
            }
          }
        }
        uVar10 = uVar10 + 1;
        puVar5 = puVar9;
        uVar6 = uVar4;
      } while( true );
    }
  }
  goto LAB_0c0c840a;
LAB_0c0c8488:
  uVar2 = 0x10;
  goto LAB_0c0c840c;
}


