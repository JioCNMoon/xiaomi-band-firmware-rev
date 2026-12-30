// FUN_0c0c8558 @ 0xc0c8558  (thumb)

undefined4 FUN_0c0c8558(uint *param_1,int param_2)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  
  uVar9 = CONCAT44(param_2,param_2);
  puVar4 = param_1 + 4;
  if (puVar4 <= *(uint **)(param_2 + 0x70)) goto LAB_0c0c8570;
LAB_0c0c856a:
  uVar1 = 8;
LAB_0c0c856c:
  uVar9 = FUN_0c0b57ec(param_2,uVar1);
LAB_0c0c8570:
  param_2 = (int)uVar9;
  uVar5 = param_1[1];
  uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  if ((uVar5 <= (uint)(*(int *)((int)((ulonglong)uVar9 >> 0x20) + 0x70) - (int)param_1)) &&
     (0xf < uVar5)) {
    uVar8 = param_1[3];
    uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
            uVar8 >> 0x18;
    if (uVar8 <= (uVar5 - 0x10) / 0xc) {
      uVar5 = 0;
      puVar2 = (uint *)0x0;
      puVar6 = puVar4;
      do {
        if (uVar5 == uVar8) {
          return 0;
        }
        uVar7 = *puVar6;
        uVar3 = puVar6[1];
        param_1 = (uint *)(uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8
                          | uVar7 >> 0x18);
        puVar4 = (uint *)(uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8
                         | uVar3 >> 0x18);
        if ((puVar4 < param_1) || ((uVar5 != 0 && (param_1 <= puVar2)))) break;
        if (*(char *)(param_2 + 0x74) != '\0') {
          if (*(uint *)(param_2 + 0x7c) < (uint)((int)puVar4 - (int)param_1)) goto LAB_0c0c85d0;
          uVar3 = puVar6[2];
          if ((int)param_1 + (*(uint *)(param_2 + 0x7c) - (int)puVar4) <=
              (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
              uVar3 >> 0x18)) goto LAB_0c0c85d0;
        }
        uVar5 = uVar5 + 1;
        puVar2 = puVar4;
        puVar6 = puVar6 + 3;
      } while( true );
    }
  }
  goto LAB_0c0c856a;
LAB_0c0c85d0:
  uVar1 = 0x10;
  goto LAB_0c0c856c;
}


