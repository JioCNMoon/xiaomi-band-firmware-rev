// FUN_0c4075c8 @ 0xc4075c8  (thumb)

undefined8 * FUN_0c4075c8(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar4 = *param_3;
  uVar6 = param_3[1];
  uVar9 = param_2[1];
  uVar10 = *(undefined8 *)(param_3 + 4);
  uStack_30 = (undefined4)*param_2;
  uVar1 = uStack_30;
  uStack_2c = (undefined4)((ulonglong)*param_2 >> 0x20);
  uVar2 = uStack_2c;
  uVar11 = FUN_0ca9d40c(uStack_30,uStack_2c,uVar4,uVar6);
  uStack_48 = (undefined4)uVar10;
  uStack_44 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uStack_38 = (undefined4)uVar9;
  uStack_34 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar9 = FUN_0ca9d40c(uStack_38,uStack_34,uStack_48,uStack_44);
  uVar10 = FUN_0ca9d0a0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar9,
                        (int)((ulonglong)uVar9 >> 0x20));
  uStack_50 = (undefined4)*(undefined8 *)(param_3 + 2);
  uStack_4c = (undefined4)((ulonglong)*(undefined8 *)(param_3 + 2) >> 0x20);
  uVar9 = *(undefined8 *)(param_3 + 6);
  *param_1 = uVar10;
  uVar10 = FUN_0ca9d40c(uStack_30,uStack_2c,uStack_50,uStack_4c);
  uStack_58 = (undefined4)uVar9;
  uStack_54 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar9 = FUN_0ca9d40c(uStack_38,uStack_34,uStack_58,uStack_54);
  uVar10 = FUN_0ca9d0a0((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar9,
                        (int)((ulonglong)uVar9 >> 0x20));
  uVar9 = param_2[2];
  param_1[1] = uVar10;
  uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar8 = (undefined4)uVar9;
  uVar5 = *(undefined4 *)(param_2 + 3);
  uVar7 = *(undefined4 *)((int)param_2 + 0x1c);
  uVar9 = FUN_0ca9d40c(uVar4,uVar6,uVar8,uVar3);
  uVar10 = FUN_0ca9d40c(uStack_48,uStack_44,uVar5,uVar7);
  uVar9 = FUN_0ca9d0a0((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                       (int)((ulonglong)uVar10 >> 0x20));
  param_1[2] = uVar9;
  uVar9 = FUN_0ca9d40c(uStack_58,uStack_54,uVar5,uVar7);
  uVar10 = FUN_0ca9d40c(uStack_50,uStack_4c,uVar8,uVar3);
  uVar9 = FUN_0ca9d0a0((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                       (int)((ulonglong)uVar10 >> 0x20));
  param_1[3] = uVar9;
  uStack_30 = (undefined4)*(undefined8 *)(param_3 + 8);
  uStack_2c = (undefined4)((ulonglong)*(undefined8 *)(param_3 + 8) >> 0x20);
  uVar9 = *(undefined8 *)(param_3 + 10);
  uVar10 = FUN_0ca9d40c(uVar1,uVar2,uStack_30,uStack_2c);
  uVar10 = FUN_0ca9d0a0((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),*(undefined4 *)(param_2 + 4),
                        *(undefined4 *)((int)param_2 + 0x24));
  uStack_48 = (undefined4)uVar9;
  uStack_44 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar9 = FUN_0ca9d40c(uStack_38,uStack_34,uStack_48,uStack_44);
  uVar9 = FUN_0ca9d0a0((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar9,
                       (int)((ulonglong)uVar9 >> 0x20));
  param_1[4] = uVar9;
  uVar9 = FUN_0ca9d40c(uVar8,uVar3,uStack_30,uStack_2c);
  uVar9 = FUN_0ca9d0a0((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),*(undefined4 *)(param_2 + 5),
                       *(undefined4 *)((int)param_2 + 0x2c));
  uVar10 = FUN_0ca9d40c(uVar5,uVar7,uStack_48,uStack_44);
  uVar9 = FUN_0ca9d0a0((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                       (int)((ulonglong)uVar10 >> 0x20));
  param_1[5] = uVar9;
  return param_1;
}


