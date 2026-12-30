// FUN_0c0ca718 @ 0xc0ca718  (thumb)

int FUN_0c0ca718(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  bool bVar6;
  uint uStack_28;
  uint uStack_24;
  
  *(undefined4 *)(param_1 + 0x314) = 0;
  *(undefined4 *)(param_1 + 0x318) = 0;
  *(undefined1 *)(param_1 + 0x31c) = 0;
  *(undefined4 *)(param_1 + 800) = 0;
  iVar1 = (**(code **)(param_1 + 0x204))(param_1,0x43424c43,param_2,&uStack_28);
  if (iVar1 == 0) {
    cVar3 = '\x02';
  }
  else {
    iVar1 = (**(code **)(param_1 + 0x204))(param_1,0x45424c43,param_2,&uStack_28);
    if ((iVar1 == 0) ||
       (iVar1 = (**(code **)(param_1 + 0x204))(param_1,0x626c6f63,param_2,&uStack_28), iVar1 == 0))
    {
      cVar3 = '\x01';
    }
    else {
      iVar1 = (**(code **)(param_1 + 0x204))(param_1,0x73626978,param_2,&uStack_28);
      if (iVar1 != 0) goto LAB_0c0ca75e;
      cVar3 = '\x03';
    }
  }
  *(char *)(param_1 + 0x31c) = cVar3;
  if (7 < uStack_28) {
    uVar5 = *(undefined4 *)(param_2 + 8);
    if (cVar3 != '\x03') {
      iVar1 = FUN_0c0b6d86(param_2,uStack_28,param_1 + 0x314);
      if (iVar1 != 0) goto LAB_0c0ca75e;
      *(uint *)(param_1 + 0x318) = uStack_28;
      uVar2 = **(uint **)(param_1 + 0x314);
      uVar4 = (*(uint **)(param_1 + 0x314))[1];
      uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18;
      if (((uVar2 << 0x18 | (uVar2 >> 8 & 0xfe) << 0x10) != 0x20000) &&
         (((uVar2 >> 0x10 & 0xfe) << 8 | uVar2 >> 0x18) != 0x200)) {
LAB_0c0ca7ea:
        iVar1 = 2;
        goto LAB_0c0ca75e;
      }
      if (0xffff < uVar4) goto LAB_0c0ca75c;
      if (uStack_28 < uVar4 * 0x30 + 8) {
        uVar4 = (uStack_28 - 8) / 0x30;
      }
      *(uint *)(param_1 + 800) = uVar4;
LAB_0c0ca80a:
      *(undefined4 *)(param_1 + 0x35c) = 0;
      *(undefined4 *)(param_1 + 0x360) = 0;
      if (*(char *)(param_1 + 0x31c) == '\x03') {
        *(undefined4 *)(param_1 + 0x35c) = uVar5;
LAB_0c0ca81e:
        *(uint *)(param_1 + 0x360) = uStack_28;
      }
      else {
        if (*(char *)(param_1 + 0x31c) == '\0') goto LAB_0c0ca8c0;
        iVar1 = (**(code **)(param_1 + 0x204))(param_1,0x43424454,param_2,&uStack_24);
        if (((iVar1 == 0) ||
            (iVar1 = (**(code **)(param_1 + 0x204))(param_1,0x45424454,param_2,&uStack_24),
            iVar1 == 0)) ||
           (iVar1 = (**(code **)(param_1 + 0x204))(param_1,0x62646174,param_2,&uStack_24),
           iVar1 == 0)) {
          *(undefined4 *)(param_1 + 0x35c) = *(undefined4 *)(param_2 + 8);
          uStack_28 = uStack_24;
          goto LAB_0c0ca81e;
        }
      }
      if (*(int *)(param_1 + 0x360) != 0) {
        return 0;
      }
LAB_0c0ca8c0:
      *(undefined4 *)(param_1 + 800) = 0;
      return 0;
    }
    iVar1 = FUN_0c0b6cf8(param_2,8);
    if (iVar1 != 0) goto LAB_0c0ca75e;
    iVar1 = FUN_0c0b624c(param_2);
    uVar2 = FUN_0c0b624c(param_2);
    uVar4 = FUN_0c0b626c(param_2);
    FUN_0c0b6dca(param_2);
    if (iVar1 == 0) goto LAB_0c0ca7ea;
    if (((uVar2 & 0xfffd) == 1) && (uVar4 < 0x10000)) {
      bVar6 = uStack_28 < (uVar4 + 2) * 4;
      uVar2 = uStack_28;
      if (bVar6) {
        uVar2 = uStack_28 - 8;
      }
      if (bVar6) {
        uVar4 = uVar2 >> 2;
      }
      iVar1 = FUN_0c0b61a8(param_2,*(int *)(param_2 + 8) + -8);
      if (iVar1 != 0) goto LAB_0c0ca75e;
      iVar1 = (uVar4 + 2) * 4;
      *(int *)(param_1 + 0x318) = iVar1;
      iVar1 = FUN_0c0b6d86(param_2,iVar1,param_1 + 0x314);
      if (iVar1 != 0) goto LAB_0c0ca75e;
      *(uint *)(param_1 + 800) = uVar4;
      goto LAB_0c0ca80a;
    }
  }
LAB_0c0ca75c:
  iVar1 = 3;
LAB_0c0ca75e:
  if (*(int *)(param_1 + 0x314) != 0) {
    FUN_0c0b6cde(param_2,param_1 + 0x314);
  }
  *(undefined4 *)(param_1 + 0x318) = 0;
  *(undefined1 *)(param_1 + 0x31c) = 0;
  return iVar1;
}


