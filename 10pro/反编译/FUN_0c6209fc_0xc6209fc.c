// FUN_0c6209fc @ 0xc6209fc  (thumb)

uint FUN_0c6209fc(uint param_1,uint *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined8 uVar12;
  uint *puVar13;
  uint uStack_48;
  int iStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint *puStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint *puStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  uint *puStack_20;
  uint uStack_1c;
  
  bVar6 = *(byte *)(param_3 + 2) & 0x3f;
  if (bVar6 != 5) {
    if (bVar6 == 0x14) {
      uVar7 = *(uint *)(*param_3 + 0xc);
      *(undefined1 *)(param_2 + 2) = 3;
      *param_2 = uVar7;
      param_2[1] = 0;
      return param_1;
    }
    if (bVar6 == 4) {
      bVar6 = *(byte *)(*param_3 + 7);
      *(undefined1 *)(param_2 + 2) = 3;
      *param_2 = (uint)bVar6;
      param_2[1] = 0;
      return param_1;
    }
    iVar1 = FUN_0c61e830(param_1,param_3,4);
    uVar7 = (uint)*(byte *)(iVar1 + 8) << 0x1c;
    if (uVar7 == 0) {
      iVar1 = 0x2cc056bc;
      uVar10 = 0xc620aa9;
      uVar2 = FUN_0c612048(param_1,param_3);
      uStack_30 = (uint)(char)(&stack0xffffffe8)[iVar1];
      uVar5 = uStack_1c + (0xfffffffe < puStack_20);
      puStack_2c = param_2;
      puStack_28 = &stack0xffffffe8;
      uStack_24 = uVar10;
      if (uVar5 != 0 || uVar5 < (1 < (int)puStack_20 + 1U)) {
        uVar5 = uStack_1c;
        uVar3 = FUN_0c67e758(iVar1,uVar7);
        if (((int)(uStack_1c ^ uVar7) < 0) && (puStack_20 != (uint *)0x0 || uVar5 != 0)) {
          return uVar3 - 1;
        }
        return uVar3;
      }
      uVar5 = (uint)puStack_20 | uStack_1c;
      if (uVar5 != 0) {
        return -iVar1;
      }
      uVar10 = 0xc620aff;
      uVar8 = uVar7;
      uVar12 = FUN_0c611ff0(uVar2,0x2cc056cc);
      puVar4 = puStack_2c;
      uVar3 = uStack_30;
      iStack_44 = (int)*(char *)((int)((ulonglong)uVar12 >> 0x20) + uVar8);
      puVar13 = &uStack_48;
      uVar11 = (int)puStack_2c + (uint)(0xfffffffe < uStack_30);
      uStack_48 = uVar8;
      uStack_40 = uVar7;
      uStack_3c = param_1;
      puStack_38 = &uStack_30;
      uStack_34 = uVar10;
      if (uVar11 == 0 && (1 < uStack_30 + 1) <= uVar11) {
        uVar7 = uStack_30 | (uint)puStack_2c;
        if (uVar7 != 0) {
          return 0;
        }
        FUN_0c611ff0((int)uVar12,0x2cc056e8);
        uVar12 = FUN_0c6813f8((int)*(char *)((int)puVar4 + uVar8));
        uVar2 = (undefined4)((ulonglong)uVar12 >> 0x20);
        uVar10 = (undefined4)uVar12;
        iVar1 = FUN_0c67e3cc(uVar10,uVar2,0,0,uVar7,puVar4,puVar13);
        if (iVar1 == 0) {
          iVar1 = FUN_0c67e390(uVar10,uVar2,0,0);
          if (iVar1 == 0) {
            return 0;
          }
          iVar1 = FUN_0c67e3cc(extraout_s2,extraout_s3,0,0,uVar7,puVar4,puVar13);
        }
        else {
          iVar1 = FUN_0c67e390(extraout_s2,extraout_s3,0,0);
        }
        if (iVar1 == 0) {
          return 0;
        }
        uVar7 = fusion_center_subscribe_all(uVar10,uVar2,extraout_s2,extraout_s3);
        return uVar7;
      }
      FUN_0c67e758(uVar5,uVar8);
      if ((puStack_2c != (uint *)0x0 || uStack_30 != 0) &&
         ((int)((uint)puVar4 ^ (uint)puStack_2c) < 0)) {
        return uVar3 + uStack_30;
      }
      return uStack_30;
    }
LAB_0c620a2c:
    puStack_20 = param_2;
    uVar7 = FUN_0c61e944(param_1,iVar1,param_3,param_3);
    return uVar7;
  }
  iVar9 = *param_3;
  iVar1 = *(int *)(iVar9 + 0x18);
  puVar4 = param_2;
  if ((iVar1 != 0) && (-1 < (int)((uint)*(byte *)(iVar1 + 6) << 0x1b))) {
    iVar1 = FUN_0c61e808(iVar1,4,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xb8));
    if (iVar1 != 0) goto LAB_0c620a2c;
    puVar4 = (uint *)0x0;
  }
  uVar12 = FUN_0c61e594(iVar9,puVar4);
  *(undefined8 *)param_2 = uVar12;
  *(undefined1 *)(param_2 + 2) = 3;
  return (uint)uVar12;
}


