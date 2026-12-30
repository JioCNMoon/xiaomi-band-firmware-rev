// FUN_0c27e6dc @ 0xc27e6dc  (thumb)

void FUN_0c27e6dc(uint param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  undefined *puStack_1c;
  
  uVar3 = uRam200a9ca8;
  if ((param_2 != param_1) && (cRam200c932e == '\x01')) {
    if (param_2 < 2) {
      cRam200cddf0 = cRam200c932e;
      puVar2 = puRam200a9d84;
      if (iRam200a9d80 != 0) {
        *(byte *)(iRam200a9d80 + 0x1d) = *(byte *)(iRam200a9d80 + 0x1d) & 0xfe;
        puVar2 = puRam200a9d84;
      }
      for (; puVar2 != (undefined4 *)0x0; puVar2 = *(undefined4 **)((int)puVar2 + iRam200a9d7c)) {
        if (((int)((uint)*(byte *)((int)puVar2 + 0x1d) << 0x1e) < 0) &&
           ((code *)puVar2[2] != (code *)0x0)) {
          (*(code *)puVar2[2])(*puVar2,0);
          *(byte *)((int)puVar2 + 0x1d) = *(byte *)((int)puVar2 + 0x1d) & 0xfd;
        }
        if ((code *)puVar2[6] != (code *)0x0) {
          (*(code *)puVar2[6])(*puVar2,1);
        }
      }
      set_page_scan_parameters();
      FUN_0c3c903c();
      iVar1 = (**(code **)(iRam200a1d40 + 8))();
      uVar3 = CONCAT44(uRam200a9ca8._4_4_,(uint)uRam200a9ca8);
      if (iVar1 == 0) {
        if (uRam200a9ca8._4_4_ == 0 && (5 < (uint)uRam200a9ca8) <= uRam200a9ca8._4_4_) {
          func_0x0c4349c0(auStack_20,0,0x10,uRam200a9ca8._4_4_ - (5 >= (uint)uRam200a9ca8));
          uStack_28 = 0x3c;
          uStack_24 = 0;
          puStack_1c = &UNK_0c2fe669;
          uVar3 = timeHour12H(&uStack_28);
        }
        else {
          FUN_0c06b0e8(6,0x2c6be80a,0x2c624167,0x2c6c0036);
          uVar3 = CONCAT44(uRam200a9ca8._4_4_,(uint)uRam200a9ca8);
        }
      }
    }
    else if (param_2 == 2) {
      cRam200cddf0 = '\0';
      if (iRam200a9d80 != 0) {
        *(byte *)(iRam200a9d80 + 0x1d) = *(byte *)(iRam200a9d80 + 0x1d) | 1;
      }
      FUN_0c3c8ab4();
      uVar3 = CONCAT44(uRam200a9ca8._4_4_,(uint)uRam200a9ca8);
      if (uRam200a9ca8._4_4_ != 0 || uRam200a9ca8._4_4_ < (5 < (uint)uRam200a9ca8)) {
        dateYearDigit2();
        uVar3 = 5;
      }
    }
  }
  uRam200a9ca8._4_4_ = (uint)((ulonglong)uVar3 >> 0x20);
  uRam200a9ca8._0_4_ = (uint)uVar3;
  return;
}


