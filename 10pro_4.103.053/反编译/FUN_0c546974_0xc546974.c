// FUN_0c546974 @ 0xc546974  (thumb)

undefined4 FUN_0c546974(int param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  
  if (*(char *)(param_1 + 0x54) != '\0') {
    return 0;
  }
  do {
    FUN_0ca61a5c(1,&uStack_38);
    uVar6 = *(int *)(param_1 + 0xeac) * 0x3c;
    bVar9 = CARRY4(uStack_38,uVar6);
    uStack_38 = uStack_38 + uVar6;
    iStack_34 = iStack_34 + (uint)bVar9;
    if (*(char *)(param_1 + 0x54) != '\0') {
      return 0;
    }
    FUN_0ca4584c(param_1);
    iVar3 = FUN_0ca45364(param_1 + 0x38,param_1,&uStack_38);
    cVar1 = *(char *)(param_1 + 0x18d9);
    cVar2 = *(char *)(param_1 + 0x18d8);
    FUN_0ca458a8(param_1);
    if (cVar1 != '\0') {
      FUN_0c545de4(param_1);
    }
    if (cVar2 != '\0') {
      iVar7 = FUN_0c5488ac(param_1);
      if (iVar7 == 0) {
        uVar4 = 0xffe40000;
        uVar6 = 0;
      }
      else {
        iVar8 = param_1 + 0x1c;
        FUN_0ca4584c(iVar8);
        iVar7 = FUN_0c54927c(param_1);
        if (iVar7 < 0) {
          FUN_0ca458a8(iVar8);
          uVar6 = 0;
          uVar4 = iVar7 * 0x10000;
        }
        else {
          uVar4 = FUN_0c545d24(param_1,param_1 + 0x80,*(int *)(param_1 + 0x18c8) + 0x18,0);
          if ((int)uVar4 < 0) {
            uVar4 = uVar4 << 0x10;
          }
          else {
            uVar4 = uVar4 & 0xffff;
          }
          FUN_0ca458a8(iVar8);
          FUN_0c54bb78(param_1);
          uVar6 = uVar4 & 0xffff;
        }
      }
      uStack_44 = *(undefined4 *)(param_1 + 0x18e4);
      uStack_40 = 0;
      uStack_3c = uVar4;
      uVar5 = FUN_0c54463c(*(undefined4 *)(param_1 + 0x18e0),&uStack_44,param_1 + 0x18e8,
                           *(undefined4 *)(param_1 + 0x196c));
      FUN_0ca4ef40(6,0,0x2cc2c920,0x2cdbba1c,0x12d,uVar4,uVar6,uVar5);
      FUN_0ca4584c(param_1);
      *(undefined1 *)(param_1 + 0x18d8) = 0;
      FUN_0ca458a8(param_1);
    }
    if (iVar3 == 0) {
      FUN_0c54ba10(param_1);
    }
    iVar3 = FUN_0c542de0();
    if ((iVar3 != 0) && (iVar3 = FUN_0c5488ac(param_1), iVar3 != 0)) {
      iVar7 = param_1 + 0x1c;
      FUN_0ca4584c(iVar7);
      iVar3 = FUN_0c54927c(param_1);
      if (iVar3 < 0) {
        FUN_0ca458a8(iVar7);
      }
      else {
        iVar3 = FUN_0c545d24(param_1,param_1 + 0x80,*(int *)(param_1 + 0x18c8) + 0x18,0);
        if (iVar3 < 0) {
          FUN_0ca4ef40(4,0,0x2cc2c95c,0x2cdbba38,0x18c);
        }
        if (*(char *)(param_1 + 0x1e1) != '\0') {
          FUN_0c546808(param_1);
        }
        FUN_0ca458a8(iVar7);
        FUN_0ca4584c(param_1);
        cVar1 = *(char *)(param_1 + 0x18d9);
        FUN_0ca458a8(param_1);
        if (cVar1 != '\0') {
          FUN_0c545de4(param_1);
        }
      }
    }
  } while (*(char *)(param_1 + 0x54) == '\0');
  return 0;
}


