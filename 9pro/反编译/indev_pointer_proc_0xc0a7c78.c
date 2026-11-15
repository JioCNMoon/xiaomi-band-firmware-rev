// indev_pointer_proc @ 0xc0a7c78  (thumb)

int indev_pointer_proc(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 auStack_4b8 [16];
  undefined1 auStack_4a8 [32];
  undefined1 auStack_488 [32];
  undefined1 auStack_468 [16];
  undefined1 auStack_458 [280];
  undefined1 auStack_340 [384];
  undefined1 auStack_1c0 [3];
  char cStack_1bd;
  undefined1 auStack_1b0 [7];
  undefined1 uStack_1a9;
  undefined1 auStack_1a8 [392];
  
  uVar3 = *(uint *)(param_1 + 0x18);
  if (((0x180 < uVar3) || (0x180 - uVar3 < param_4)) || ((0x180 - param_4) - uVar3 < param_3)) {
    return -0x38;
  }
  func_0x0c4349c0(auStack_340,0,0x180);
  iVar1 = (**(code **)(param_1 + 0x138))
                    (*(undefined4 *)(param_1 + 0x13c),auStack_340,*(undefined4 *)(param_1 + 0x18));
  if (iVar1 == 0) {
    uVar3 = *(uint *)(param_1 + 0x18);
    if (param_4 != 0) {
      iVar1 = (**(code **)(param_1 + 0x138))
                        (*(undefined4 *)(param_1 + 0x13c),auStack_340 + uVar3,param_4);
      if (iVar1 != 0) goto LAB_0c0a7ccc;
      uVar3 = uVar3 + param_4;
    }
    if ((param_2 != 0) && (param_3 != 0)) {
      func_0x0c4349f0(auStack_340 + uVar3,param_2,param_3);
      uVar3 = uVar3 + param_3;
    }
    if (uVar3 < 0x181) {
      func_0x0c4349c0(auStack_1c0,0,0x1a0);
      func_0x0c0ae7e4(auStack_458);
      uVar2 = FUN_0c09f98c(uVar3);
      _lv_indev_read_core(auStack_1b0,uVar2);
      uStack_1a9 = 0x30;
      func_0x0c4349f0(auStack_1a8,auStack_340,uVar3);
      auStack_1a8[uVar3] = 0x80;
      iVar1 = 0;
      puVar6 = auStack_4a8;
      do {
        *puVar6 = (char)iVar1;
        iVar1 = iVar1 + 1;
        puVar6 = puVar6 + 1;
      } while (iVar1 != 0x20);
      iVar1 = func_0x0c0b115c(auStack_458,auStack_4a8,0x100);
      if (iVar1 == 0) {
        iVar5 = 0;
        do {
          func_0x0c4349c0(auStack_4b8,0,0x10);
          puVar6 = auStack_1c0;
          uVar4 = uVar3 + 0x19;
          do {
            FUN_0c0a7b60(auStack_4b8,auStack_4b8,puVar6,0x10);
            if (uVar4 < 0x11) {
              uVar4 = 0;
            }
            else {
              uVar4 = uVar4 - 0x10;
            }
            iVar1 = func_0x0c0b1498(auStack_458,auStack_4b8,auStack_4b8);
            puVar6 = puVar6 + 0x10;
            if (iVar1 != 0) goto LAB_0c0a7e40;
          } while (uVar4 != 0);
          func_0x0c4349f0(auStack_488 + iVar5,auStack_4b8,0x10);
          iVar5 = iVar5 + 0x10;
          cStack_1bd = cStack_1bd + '\x01';
        } while (iVar5 != 0x30);
        iVar1 = func_0x0c0b115c(auStack_458,auStack_488,0x100);
        iVar5 = 0;
        if (iVar1 == 0) {
          do {
            puVar6 = auStack_340 + iVar5;
            iVar1 = func_0x0c0b1498(auStack_458,auStack_468);
            if (iVar1 != 0) break;
            iVar5 = iVar5 + 0x10;
            func_0x0c4349f0(puVar6,auStack_468,0x10);
          } while (iVar5 != 0x30);
        }
      }
LAB_0c0a7e40:
      func_0x0c0ae7f4(auStack_458);
      FUN_0c0a64b0(auStack_1c0,0x1a0);
      FUN_0c0a64b0(auStack_488);
      FUN_0c0a64b0(auStack_4a8,0x20);
      FUN_0c0a64b0(auStack_4b8,0x10);
      if (iVar1 == 0) {
        iVar1 = lv_disp_enable_invalidation(param_1,auStack_340);
        if (iVar1 == 0) {
          *(undefined4 *)(param_1 + 0x10) = 1;
        }
      }
      else {
        FUN_0c0a64b0(auStack_340,0x30);
      }
    }
    else {
      iVar1 = -0x38;
    }
    FUN_0c0a64b0(auStack_340,0x180);
  }
  else {
LAB_0c0a7ccc:
    iVar1 = -0x34;
  }
  return iVar1;
}


