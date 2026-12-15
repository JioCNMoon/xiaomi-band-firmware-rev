// FUN_0c90e138 @ 0xc90e138  (thumb)

/* WARNING: Possible PIC construction at 0x0c90e0c6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c90df62: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c90dfa2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8dab80) */

void FUN_0c90e138(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined8 uVar4;
  int iStack_88;
  undefined *puStack_84;
  undefined4 uStack_78;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_28;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam200eb6d4 != '\x01') {
    return;
  }
  iStack_88 = FUN_0c90d9ec(iRam200eb6dc);
  if (iStack_88 != 0) {
    iRam200eb6dc = iStack_88;
    func_0x0c595d30(&iStack_88);
    uStack_60 = 0;
    puStack_84 = &UNK_0c90e5e5;
    uStack_5c = 0xcf000000;
    uStack_58 = 0x44bb8000;
    uStack_54 = 0x5dc;
    uStack_78 = 0xc90d6e9;
    func_0x0c597680(&iStack_88);
    iVar2 = FUN_0c8fcb78();
    uVar4 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8);
    if ((iVar2 == 0) &&
       (uVar4 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8), cRam20117d59 == '\x02')) {
      if (cRam2ccd9c9c != '\0') {
        uStack_28 = 0x2ccd9c9c2ce005fc;
        FUN_0ca4ef40(6,0,0x2ccccf84,0x2cccc978);
      }
      uRam20117b73 = 1;
      FUN_0ca4ee20(0x20117cc4,0x2ccd9c9c,0x21);
      uRam20117ce4 = 0;
      uRam20117ce8 = FUN_0c8facbc();
      uVar4 = FUN_0c8fad24();
      iRam20117be0 = uRam201179d8 + (uint)uVar4;
      iRam20117be4 = (int)((ulonglong)uVar4 >> 0x20) +
                     ((int)uRam201179d8 >> 0x1f) + (uint)CARRY4(uRam201179d8,(uint)uVar4);
      iVar2 = FUN_0c278a10(0x20117be8);
      cVar1 = cRam20117d59;
      uVar4 = uRam20117ce8;
      if (iVar2 == 0) {
        iRam201179e4 = iRam201179e4 + 1;
        uStack_28 = 0x2ccccc8c2ce00878;
        iStack_20 = iRam201179e4;
        FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978);
        if (iRam201179e4 == 1) {
          FUN_0c8d6d14(cVar1,2,uRam20117aa0);
        }
        FUN_0c2789f0(uRam20117810);
        uStack_28 = 0;
        FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam201179d8,(int)uRam201179d8 >> 0x1f);
        return;
      }
    }
    uRam20117ce8._4_4_ = (undefined4)((ulonglong)uVar4 >> 0x20);
    uRam20117ce8._0_4_ = (undefined4)uVar4;
    return;
  }
  if (iRam200eb6dc != 0) {
    iRam200eb6c4 = iRam200eb6dc;
  }
  uStack_18 = unaff_r4;
  uStack_14 = unaff_r5;
  FUN_0c90d6f4(0);
  iVar2 = func_0x0c595b18(0x200eb6ec);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = func_0x0c5961e0(0x200eb6ec);
    if (iVar2 == 0) {
      iStack_20 = 0x2ce06588;
      uStack_1c = 0x2ccfddb8;
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccd9a68);
    }
  }
  for (iVar3 = func_0x0c597308(0x200eb6ec); iVar3 != 0; iVar3 = func_0x0c597628(0x200eb6ec,iVar3)) {
    if (((iVar2 != iVar3) && (*(int *)(iVar3 + 0x34) != 0)) &&
       (func_0x0c596cf0(*(int *)(iVar3 + 0x34),1), iRam200eb6b8 != 0)) goto SUB_0c596038;
  }
  iVar2 = FUN_0c8a68b8();
  if (iVar2 != 0) {
    iStack_20 = 0x2ce06554;
    FUN_0ca4ef40(6,0,0x2ccd9c78,0x2ccd9a68);
    return;
  }
  uStack_14 = uStack_18;
  iVar2 = func_0x0c595b18(0x200eb6ec);
  if (iVar2 == 0) {
LAB_0c90e00e:
    if (iRam200eb6c4 == 0) {
      return;
    }
    iVar2 = 0;
LAB_0c90df40:
    uStack_28 = CONCAT44(uStack_28._4_4_,0x2ce06554);
    FUN_0ca4ef40(6,0,0x2ccd9c00,0x2ccd9a68);
    if (((iRam200eb6c4 != 0) && (*(int *)(iRam200eb6c4 + 0x34) != 0)) &&
       (func_0x0c596cf0(*(int *)(iRam200eb6c4 + 0x34),1), iRam200eb6b8 != 0)) goto SUB_0c596038;
    if (iVar2 == 0) {
      iRam200eb6c4 = iVar2;
      return;
    }
    if (*(int *)(iVar2 + 0x34) == 0) {
      iRam200eb6c4 = iVar2;
      return;
    }
    iStack_20 = *(undefined4 *)(iVar2 + 8);
    uStack_28 = CONCAT44(*(undefined4 *)(iVar2 + 4),0x2ce06554);
    iRam200eb6c4 = iVar2;
    FUN_0ca4ef40(6,0,0x2ccd9c20,0x2ccd9a68);
    if (*(int *)(iVar2 + 8) != 0xc) {
      func_0x0c596708(*(undefined4 *)(iVar2 + 0x34),0xff,0);
      if ((*(int *)(iVar2 + 0x34) == 0) ||
         (func_0x0c5964b8(*(int *)(iVar2 + 0x34),1), iRam200eb6b8 == 0)) {
        if (*(int *)(iVar2 + 8) == 0xb) {
          if (iRam200eb6cc != 0) {
            func_0x0c596ec8();
            iRam200eb6cc = 0;
          }
          iRam200eb6cc = func_0x0c596ed8(&UNK_0c90e4d9,0x5dc,0);
          return;
        }
        if (iRam200eb6cc == 0) {
          return;
        }
        func_0x0c596ec8();
        iRam200eb6cc = 0;
        return;
      }
      goto SUB_0c596038;
    }
    uStack_28 = CONCAT44(uStack_28._4_4_,0x2ce06554);
    FUN_0ca4ef40(6,0,0x2ccd9c4c,0x2ccd9a68);
    if (*(int *)(iVar2 + 0x34) == 0) {
      return;
    }
    func_0x0c596cf0(*(int *)(iVar2 + 0x34),1);
  }
  else {
    iVar2 = func_0x0c5961e0(0x200eb6ec);
    if (iVar2 == 0) {
      uStack_28 = 0x2ccfddb82ce06588;
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccd9a68);
      goto LAB_0c90e00e;
    }
    if (iRam200eb6c4 != iVar2) goto LAB_0c90df40;
    if (*(int *)(iRam200eb6c4 + 0x34) == 0) {
      return;
    }
    func_0x0c596708(*(int *)(iRam200eb6c4 + 0x34),0xff,0);
    if (*(int *)(iRam200eb6c4 + 0x34) == 0) {
      return;
    }
    func_0x0c5964b8(*(int *)(iRam200eb6c4 + 0x34),1);
  }
  if (iRam200eb6b8 == 0) {
    return;
  }
SUB_0c596038:
  (*(code *)0x1c02af8d)();
  return;
}


