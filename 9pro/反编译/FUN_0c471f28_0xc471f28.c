// FUN_0c471f28 @ 0xc471f28  (thumb)

void FUN_0c471f28(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c79a833,0x2c69f2e0,0x2c79b4a2);
    return;
  }
  uVar1 = FUN_0c3dcd2c();
  iVar2 = FUN_0c3e3440();
  if (iVar2 == 0) goto LAB_0c471f52;
  FUN_0c3db67c();
  if (*(char *)(param_1 + 0x50) != '\0') {
    FUN_0c06b0e8(6,0x2c79a849,0x2c69f2e0,0x2c79b45e);
    puVar3 = (undefined4 *)FUN_0c071170(0xc);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_0c06b0e8(3,0x2c6a0633,0x2c69f2e0,0x2c79b45e);
    }
    else {
      puVar3[1] = 0;
      puVar3[2] = 0;
      *puVar3 = 0x58;
      iVar2 = FUN_0c1d7e00();
      if (iVar2 == 0) {
        FUN_0c06b0e8(3,0x2c6a064a,0x2c69f2e0,0x2c79b45e);
      }
      else {
        FUN_0c066740(iVar2,0x58);
        iVar4 = FUN_0c3dcb98(iVar2,uVar1);
        if (iVar4 != 0) {
          uRam200cb740 = 7;
          puRam200cb754 = puVar3;
          bg_img_opa(0x1d,0x200cb740,1);
          goto LAB_0c471f86;
        }
      }
      FUN_0c3dcb1c(iVar2);
      FUN_0c1d84c4(puVar3);
      FUN_0c1d8498(puVar3);
    }
  }
LAB_0c471f86:
  FUN_0c099a74(0x200cb6d0,&UNK_0c45b229,500,0,0,0);
LAB_0c471f52:
  FUN_0c3db658(uVar1);
  return;
}


