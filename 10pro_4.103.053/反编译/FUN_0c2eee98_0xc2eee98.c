// FUN_0c2eee98 @ 0xc2eee98  (thumb)

int FUN_0c2eee98(int param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iStack_34;
  ushort *puStack_30;
  uint auStack_2c [2];
  
  puStack_30 = (ushort *)0x0;
  uVar7 = *(undefined4 *)(param_1 + 100);
  if (*(int *)(param_1 + 0x364) == 0) {
    return 3;
  }
  iStack_34 = (**(code **)(param_1 + 0x204))(param_1,0x434f4c52,param_2,auStack_2c);
  if (iStack_34 != 0) {
    puVar6 = (ushort *)0x0;
    goto LAB_0c2eeed6;
  }
  if (auStack_2c[0] < 0xe) {
    puVar6 = (ushort *)0x0;
  }
  else {
    iStack_34 = FUN_0c2ddbd0(param_2,auStack_2c[0],&puStack_30);
    puVar3 = puStack_30;
    if (iStack_34 != 0) {
      puVar6 = (ushort *)0x0;
      goto LAB_0c2eeed6;
    }
    puVar6 = (ushort *)FUN_0c2de024(uVar7,0x28,&iStack_34);
    if (iStack_34 != 0) goto LAB_0c2eeed6;
    uVar1 = *puVar3;
    uVar2 = (ushort)((uVar1 & 0xff) << 8) | uVar1 >> 8;
    *puVar6 = uVar2;
    if (uVar2 < 2) {
      uVar2 = (ushort)((puVar3[1] & 0xff) << 8) | puVar3[1] >> 8;
      puVar6[1] = uVar2;
      uVar5 = *(uint *)(puVar3 + 2);
      uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18;
      if ((uVar5 < auStack_2c[0]) && ((uint)uVar2 * 6 <= auStack_2c[0] - uVar5)) {
        uVar4 = *(uint *)(puVar3 + 4);
        uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                uVar4 >> 0x18;
        uVar2 = (ushort)((puVar3[6] & 0xff) << 8) | puVar3[6] >> 8;
        puVar6[2] = uVar2;
        if ((uVar4 < auStack_2c[0]) && ((uint)uVar2 << 2 <= auStack_2c[0] - uVar4)) {
          if (uVar1 != 0x100) {
LAB_0c2eef88:
            *(uint *)(puVar6 + 0x12) = auStack_2c[0];
            *(uint *)(puVar6 + 4) = uVar5 + (int)puStack_30;
            *(uint *)(puVar6 + 6) = uVar4 + (int)puStack_30;
            *(ushort **)(puVar6 + 0x10) = puStack_30;
            *(ushort **)(param_1 + 0x368) = puVar6;
            return 0;
          }
          uVar9 = *(uint *)(puVar3 + 7);
          uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                  uVar9 >> 0x18;
          if (uVar9 < auStack_2c[0]) {
            uVar8 = *(uint *)((int)puStack_30 + uVar9);
            uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                    uVar8 >> 0x18;
            if (uVar8 * 6 <= auStack_2c[0] - uVar9) {
              *(uint *)(puVar6 + 8) = uVar8;
              *(uint *)(puVar6 + 10) = uVar9 + (int)puStack_30;
              uVar9 = *(uint *)(puVar3 + 9);
              if ((uVar9 != 0) &&
                 (uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8
                          | uVar9 >> 0x18, uVar9 < auStack_2c[0])) {
                uVar8 = *(uint *)((int)puStack_30 + uVar9);
                *(uint *)(puVar6 + 0xe) = (int)puStack_30 + uVar9;
                *(uint *)(puVar6 + 0xc) =
                     uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                     uVar8 >> 0x18;
                goto LAB_0c2eef88;
              }
            }
          }
        }
      }
    }
  }
  iStack_34 = 8;
LAB_0c2eeed6:
  FUN_0c2ddc8c(param_2,&puStack_30);
  FUN_0c2de558(uVar7,puVar6);
  return iStack_34;
}


