// FUN_0c0c85dc @ 0xc0c85dc  (thumb)

undefined4 FUN_0c0c85dc(uint param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  
  uVar8 = CONCAT44(param_2,param_2);
  puVar4 = (uint *)(param_1 + 0x10);
  puVar5 = puVar4;
  if (puVar4 <= *(uint **)(param_2 + 0x70)) goto LAB_0c0c85f4;
LAB_0c0c85ee:
  uVar1 = 8;
LAB_0c0c85f0:
  uVar8 = FUN_0c0b57ec(param_2,uVar1);
  puVar5 = puVar4;
LAB_0c0c85f4:
  param_2 = (int)uVar8;
  uVar6 = *(uint *)(param_1 + 4);
  uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18;
  puVar4 = puVar5;
  if ((uVar6 <= *(int *)((int)((ulonglong)uVar8 >> 0x20) + 0x70) - param_1) && (0xf < uVar6)) {
    uVar2 = *(uint *)(param_1 + 0xc);
    param_1 = 0xc;
    puVar3 = (uint *)(uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                     uVar2 >> 0x18);
    if (puVar3 <= (uint *)((uVar6 - 0x10) / 0xc)) {
      puVar4 = (uint *)0x0;
      uVar6 = 0;
      do {
        if (puVar4 == puVar3) {
          return 0;
        }
        uVar7 = *puVar5;
        uVar2 = puVar5[1];
        uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                uVar7 >> 0x18;
        param_1 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                  uVar2 >> 0x18;
        if ((param_1 < uVar7) || ((puVar4 != (uint *)0x0 && (uVar7 <= uVar6)))) break;
        if (*(char *)(param_2 + 0x74) != '\0') {
          uVar6 = puVar5[2];
          if (*(uint *)(param_2 + 0x7c) <=
              (uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
              uVar6 >> 0x18)) goto code_r0x0c0c8648;
        }
        puVar4 = (uint *)((int)puVar4 + 1);
        puVar5 = puVar5 + 3;
        uVar6 = param_1;
      } while( true );
    }
  }
  goto LAB_0c0c85ee;
code_r0x0c0c8648:
  uVar1 = 0x10;
  goto LAB_0c0c85f0;
}


