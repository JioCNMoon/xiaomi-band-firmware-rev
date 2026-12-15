// FUN_0c2ef924 @ 0xc2ef924  (thumb)

int FUN_0c2ef924(int param_1,undefined4 param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uVar7;
  uint uVar8;
  uint *puVar9;
  uint uStack_28;
  uint uStack_24;
  
  *(undefined4 *)(param_1 + 0x314) = 0;
  *(undefined4 *)(param_1 + 0x318) = 0;
  *(undefined1 *)(param_1 + 0x31c) = 0;
  *(undefined4 *)(param_1 + 800) = 0;
  iVar3 = (**(code **)(param_1 + 0x204))(param_1,0x43424c43,param_2,&uStack_28);
  if (iVar3 != 0) {
    iVar3 = (**(code **)(param_1 + 0x204))(param_1,0x45424c43,param_2,&uStack_28);
    if ((iVar3 == 0) ||
       (iVar3 = (**(code **)(param_1 + 0x204))(param_1,0x626c6f63,param_2,&uStack_28), iVar3 == 0))
    {
      uVar7 = 1;
      goto LAB_0c2ef98c;
    }
    iVar3 = (**(code **)(param_1 + 0x204))(param_1,0x73626978,param_2,&uStack_28);
    if (iVar3 == 0) {
      uVar7 = 3;
      goto LAB_0c2ef98c;
    }
    goto LAB_0c2efb5c;
  }
  uVar7 = 2;
LAB_0c2ef98c:
  *(undefined1 *)(param_1 + 0x31c) = uVar7;
  if (uStack_28 < 8) {
LAB_0c2ef996:
    puVar9 = *(uint **)(param_1 + 0x314);
    iVar3 = 3;
joined_r0x0c2efb62:
    if (puVar9 == (uint *)0x0) goto LAB_0c2ef9aa;
  }
  else {
    uVar4 = FUN_0c2ddb24(param_2);
    bVar1 = *(byte *)(param_1 + 0x31c);
    if (2 < bVar1) {
      if (bVar1 != 3) {
        *(undefined4 *)(param_1 + 0x35c) = 0;
        *(undefined4 *)(param_1 + 0x360) = 0;
LAB_0c2efad8:
        iVar3 = (**(code **)(param_1 + 0x204))(param_1,0x43424454,param_2,&uStack_24);
        if (((iVar3 == 0) ||
            (iVar3 = (**(code **)(param_1 + 0x204))(param_1,0x45424454,param_2,&uStack_24),
            iVar3 == 0)) ||
           (iVar3 = (**(code **)(param_1 + 0x204))(param_1,0x62646174,param_2,&uStack_24),
           iVar3 == 0)) {
          uVar4 = FUN_0c2ddb24(param_2);
          *(undefined4 *)(param_1 + 0x35c) = uVar4;
          *(uint *)(param_1 + 0x360) = uStack_24;
        }
        else {
          uStack_24 = *(uint *)(param_1 + 0x360);
        }
joined_r0x0c2efb20:
        if (uStack_24 != 0) {
          return 0;
        }
LAB_0c2efac0:
        *(undefined4 *)(param_1 + 800) = 0;
        return 0;
      }
      iVar3 = FUN_0c2ddca8(param_2,8);
      if (iVar3 == 0) {
        iVar3 = FUN_0c2ddda0(param_2);
        uVar5 = FUN_0c2ddda0(param_2);
        uVar6 = FUN_0c2dddd0(param_2);
        FUN_0c2ddd60(param_2);
        if (iVar3 == 0) {
          iVar3 = 2;
        }
        else {
          if (((uVar5 & 0xfffd) != 1) || (0xffff < uVar6)) goto LAB_0c2ef996;
          if (uStack_28 < (uVar6 + 2) * 4) {
            uVar6 = uStack_28 - 8 >> 2;
          }
          iVar3 = FUN_0c2ddb24(param_2);
          iVar3 = FUN_0c2ddad0(param_2,iVar3 + -8);
          if (iVar3 == 0) {
            iVar3 = (uVar6 + 2) * 4;
            *(int *)(param_1 + 0x318) = iVar3;
            iVar3 = FUN_0c2ddbd0(param_2,iVar3,param_1 + 0x314);
            if (iVar3 == 0) {
              cVar2 = *(char *)(param_1 + 0x31c);
              *(uint *)(param_1 + 800) = uVar6;
              goto LAB_0c2efb3e;
            }
          }
        }
      }
LAB_0c2efb5c:
      puVar9 = *(uint **)(param_1 + 0x314);
      goto joined_r0x0c2efb62;
    }
    if (bVar1 == 0) {
      *(undefined4 *)(param_1 + 0x35c) = 0;
      *(undefined4 *)(param_1 + 0x360) = 0;
      goto LAB_0c2efac0;
    }
    iVar3 = FUN_0c2ddbd0(param_2,uStack_28,param_1 + 0x314);
    if (iVar3 != 0) goto LAB_0c2efb5c;
    puVar9 = *(uint **)(param_1 + 0x314);
    *(uint *)(param_1 + 0x318) = uStack_28;
    uVar6 = *puVar9;
    uVar8 = puVar9[1];
    uVar5 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10;
    uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
            uVar8 >> 0x18;
    if ((uVar5 == 0x20000) || (((uVar6 >> 0x10 & 0xfe) << 8 | uVar6 >> 0x18) == 0x200)) {
      if (uVar8 < 0x10000) goto LAB_0c2efb2a;
      iVar3 = 3;
    }
    else {
      if (uVar5 == 0x30000) {
        if (0xffff < uVar8) {
          iVar3 = 3;
          goto joined_r0x0c2efb62;
        }
LAB_0c2efb2a:
        if (uStack_28 < uVar8 * 0x30 + 8) {
          uVar8 = (uStack_28 - 8) / 0x30;
        }
        cVar2 = *(char *)(param_1 + 0x31c);
        *(uint *)(param_1 + 800) = uVar8;
LAB_0c2efb3e:
        *(undefined4 *)(param_1 + 0x35c) = 0;
        *(undefined4 *)(param_1 + 0x360) = 0;
        if (cVar2 != '\x03') {
          if (cVar2 == '\0') goto LAB_0c2efac0;
          goto LAB_0c2efad8;
        }
        *(undefined4 *)(param_1 + 0x35c) = uVar4;
        *(uint *)(param_1 + 0x360) = uStack_28;
        uStack_24 = uStack_28;
        goto joined_r0x0c2efb20;
      }
      iVar3 = 2;
    }
  }
  FUN_0c2ddc8c(param_2,param_1 + 0x314);
LAB_0c2ef9aa:
  *(undefined4 *)(param_1 + 0x318) = 0;
  *(undefined1 *)(param_1 + 0x31c) = 0;
  return iVar3;
}


