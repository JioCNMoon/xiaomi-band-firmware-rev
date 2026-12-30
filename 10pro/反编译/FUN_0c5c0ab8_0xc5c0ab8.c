// FUN_0c5c0ab8 @ 0xc5c0ab8  (thumb)

int FUN_0c5c0ab8(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [20];
  
  iVar3 = param_2;
  FUN_0c130d20(6,0x2cbf0944,0x2cb92d88,0x2cd40638,param_2);
  if (param_2 == 0) {
    iVar1 = FUN_0c9fe6fc(0x2cbf091c,0x2cbf093c);
  }
  else {
    iVar1 = FUN_0c9fe6fc(0x2cbf091c,0x2cbf0914);
  }
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cbf096c,0x2cb92d88,0x2cd40638,iVar3);
    return 0;
  }
  iVar2 = func_0x0c4c7a40(iVar1);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cb934a0,0x2cb92d88,0x2cd40638,iVar3);
    goto LAB_0c5c0b1e;
  }
  if (param_2 == 0) {
    iVar3 = FUN_0c9fe910(0x2cbf091c,0x2cbf093c,iVar2,iVar1);
    if (iVar1 == iVar3) goto LAB_0c5c0b44;
LAB_0c5c0b08:
    FUN_0c130d20(3,0x2cb9353c,0x2cb92d88,0x2cd40638);
  }
  else {
    iVar3 = FUN_0c9fe910(0x2cbf091c,0x2cbf0914,iVar2,iVar1);
    if (iVar1 != iVar3) goto LAB_0c5c0b08;
LAB_0c5c0b44:
    uVar6 = 0;
    iStack_4c = 0;
    uStack_48 = 0;
    uStack_50 = 0;
    uStack_44 = 0;
    FUN_0c70ddb8(auStack_40,iVar2,iVar1);
    iVar3 = FUN_0c70eb1c(auStack_40,0x2cd93734,&uStack_50);
    if (iVar3 != 0) {
      uVar4 = FUN_0c5c0278();
      if ((uStack_50 & 0xffff) != 0) {
        do {
          puVar5 = (uint *)func_0x0c4c91a0(param_1);
          if (puVar5 == (uint *)0x0) {
            FUN_0c130d20(3,0x2cb93574,0x2cb92d88,0x2cd40638);
            goto LAB_0c5c0b18;
          }
          *(undefined1 *)(puVar5 + 0x12) = 1;
          puVar5[0xe] = 5;
          puVar5[0xf] = 0;
          FUN_0c5be440(puVar5 + 2,iStack_4c + uVar6 * 0x38 + 8);
          uVar7 = uVar6 + 1;
          uVar6 = *(uint *)(iStack_4c + uVar6 * 0x38);
          *puVar5 = uVar6;
          if (uVar4 < uVar6) {
            uVar4 = uVar6;
          }
          uVar6 = uVar7;
        } while (uVar7 < (uStack_50 & 0xffff));
      }
      FUN_0c5c028c(uVar4 + 1);
      FUN_0c70ec84(0x2cd93734,&uStack_50);
      func_0x0c4c7aa8(iVar2);
      return iVar3;
    }
    FUN_0c130d20(3,0x2cb93558,0x2cb92d88,0x2cd40638);
  }
LAB_0c5c0b18:
  func_0x0c4c7aa8(iVar2);
LAB_0c5c0b1e:
  FUN_0c70ec84(0x2cd93734,&uStack_50);
  return 0;
}


