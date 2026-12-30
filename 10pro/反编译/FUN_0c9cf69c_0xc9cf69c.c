// FUN_0c9cf69c @ 0xc9cf69c  (thumb)

void FUN_0c9cf69c(void)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uStack_84;
  undefined4 uStack_80;
  undefined1 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined *puStack_64;
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  uint uStack_34;
  int iStack_30;
  
  iVar3 = func_0x0ca013c8();
  iVar5 = *(int *)(iVar3 + 0x48);
  if ((iVar5 != 0) && ((int)((uint)*(byte *)(iVar5 + 0x44) << 0x1e) < 0)) {
    uVar2 = *(ushort *)(iVar5 + 0x44);
    iVar5 = func_0x0ca00438();
    iVar4 = func_0x0ca009b8(iVar3);
    iVar4 = *(int *)(iVar3 + 0x20) + (iVar4 >> 1);
    uVar7 = *(int *)(iVar3 + 0x1c) + (iVar5 >> 1);
    FUN_0c985608(auStack_58);
    uVar6 = ((uint)uVar2 << 0x11) >> 0x18;
    uStack_50 = 0x33;
    uStack_34 = uVar7;
    iStack_30 = iVar4;
    if (uVar6 == 0xff) {
      func_0x0ca00c08(&uStack_84,0,0x2c);
      uStack_7c = 9;
      puStack_64 = &UNK_0ca462d9;
      puStack_70 = &UNK_0ca46249;
      iVar3 = *(int *)(*(int *)(iVar3 + 0x48) + 0x48);
      if (iVar3 == 0) {
        FUN_0c130d20(3,0x2ccb324c,0x2cb8991c,0x2cdbe05c);
      }
      else {
        iVar5 = func_0x0ca00a48(0x2cc8ee0c,iVar3);
        if (iVar5 == 0) {
          iVar3 = 0x2cb9c350;
        }
        else {
          iVar5 = func_0x0ca00a48(0x2ccb3214,iVar3);
          if (iVar5 == 0) {
            iVar3 = 0x2ccb3200;
          }
          else {
            FUN_0c130d20(4,0x2ccb321c,0x2cb8991c,0x2cdbe05c,iVar3);
          }
        }
      }
      iStack_74 = iVar3;
      (*pcRam200eb6e8)(&uStack_84);
    }
    else if (uVar6 == 0x42) {
      func_0x0ca00c08(&uStack_84,0,0x2c);
      iStack_74 = 0x2ccb3278;
      puStack_64 = &UNK_0ca462d9;
      uStack_7c = 9;
      puStack_70 = &UNK_0ca46249;
      (*pcRam200eb6e8)(&uStack_84);
    }
    else if (uVar6 == 0xf) {
      bVar1 = *(byte *)(*(int *)(iVar3 + 0x48) + 0x44);
      uStack_84 = bVar1 & 0x20;
      if ((bVar1 & 0x20) != 0) {
        uStack_84 = *(uint *)(*(int *)(iVar3 + 0x48) + 0x54);
      }
      uStack_80 = auStack_58;
      FUN_0c981584(0x43,&uStack_84,1);
    }
    else {
      iVar5 = FUN_0c40656c(uVar6,9);
      if (iVar5 == 0) {
        iVar5 = FUN_0c406720(uVar6);
        func_0x0ca00c08(&uStack_84,0,0x2c);
        puStack_6c = auStack_58;
        uStack_80 = (undefined1 *)CONCAT22((short)iVar5,(undefined2)uStack_80);
        puStack_70 = &UNK_0ca46249;
        uStack_7c = 9;
        puStack_64 = &UNK_0ca462d9;
        if (((int)((uint)*(byte *)(*(int *)(iVar3 + 0x48) + 0x44) << 0x1a) < 0) &&
           (uStack_78 = *(undefined4 *)(*(int *)(iVar3 + 0x48) + 0x54), iVar5 - 0x37U < 2)) {
          iVar3 = FUN_0c9d54c4(*(undefined4 *)(iVar3 + 0x3c),*(undefined4 *)(iVar3 + 0x34));
          if (iVar3 == 0) {
            FUN_0c130d20(3,0x2cbcced0,0x2cb8991c,0x2cdbe070);
            return;
          }
          uStack_78 = *(undefined4 *)(iVar3 + 0x10);
          FUN_0c130d20(4,0x2ccb3294,0x2cb8991c,0x2cdbe070,uStack_78);
        }
        (*pcRam200eb6e8)(&uStack_84);
      }
    }
    uStack_84 = uVar7;
    uStack_80 = (undefined1 *)iVar4;
    (**(code **)(iRam200eb688 + 0x2c))(0x100000,uVar7,iVar4);
    return;
  }
  return;
}


