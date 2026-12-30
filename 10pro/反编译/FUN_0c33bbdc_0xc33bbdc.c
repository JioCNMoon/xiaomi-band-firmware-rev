// FUN_0c33bbdc @ 0xc33bbdc  (thumb)

int FUN_0c33bbdc(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r8;
  undefined1 unaff_r9;
  
  FUN_0c0de16c();
  FUN_0c0ee804(10);
  FUN_0c0de16c(*(undefined4 *)(unaff_r4 + 0xc),0);
  FUN_0c0ee804(10);
  FUN_0c0de16c(*(undefined4 *)(unaff_r4 + 0xc),1);
  FUN_0c0ee804(0x28);
  FUN_0c130d20(6,0x2cb66e28,0x2cd06350);
  iVar1 = FUN_0c148c28(0x2cb66e44,0x65,0x800,&UNK_0c3fbe89);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cb66e50,0x2cd06350);
  }
  else {
    wrist_list(1);
    iVar1 = FUN_0c33b9a8();
    if (-1 < iVar1) {
      *(undefined1 *)(unaff_r8 + 0xf1) = unaff_r9;
      FUN_0c0e77f4(unaff_r8 + 0x78,0x2cb640f4,1);
      uVar2 = FUN_0c3388bc(0x200cb4a8);
      FUN_0c130d20(1,0x2cb66ea0,0x2cd06350,uVar2);
      *(undefined1 *)(unaff_r8 + 0x5c) = 1;
      uRam20106e3a = unaff_r9;
      *(undefined **)(unaff_r8 + 100) = &UNK_0c3fab81;
      iVar1 = func_0x0c4c7be0();
      id_list(iVar1 == 0);
      uVar2 = 0x2ccbbbdc;
      if (iVar1 != 0) {
        uVar2 = 0x2cb45790;
      }
      FUN_0c130d20(5,0x2cb66ebc,0x2cd06350,uVar2);
      iVar1 = (**(code **)(unaff_r4 + 0x14))();
      if (-1 < iVar1) {
        iVar1 = FUN_0c0e21ac(0x20106d9c);
        if (-1 < iVar1) {
          (**(code **)(unaff_r4 + 0x18))();
          uRam20106e3b = 1;
          return 0;
        }
        FUN_0c130d20(3,0x2cb66ee8,0x2cd06350,iVar1);
        goto LAB_0c33bce4;
      }
    }
    FUN_0c130d20(3,0x2cb66e74,0x2cd06350);
  }
LAB_0c33bce4:
  FUN_0c14690c(0x20106d44);
  return iVar1;
}


