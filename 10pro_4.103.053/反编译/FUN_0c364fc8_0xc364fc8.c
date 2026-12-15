// FUN_0c364fc8 @ 0xc364fc8  (thumb)

uint FUN_0c364fc8(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_64 [20];
  undefined1 auStack_50 [44];
  
  if (param_1 == 0) {
    return 1;
  }
  if (cRam20102d60 != '\0') {
    FUN_0c3481f4(param_3,auStack_64);
    if ((param_2 - 1 < 0x1c) && (uVar3 = 1 << (param_2 & 0xff), (uRam20102d68 & uVar3) == 0)) {
      uRam20102d68 = uVar3 | uRam20102d68;
      puVar1 = (undefined4 *)FUN_0ca57fd4(0x24);
      if (puVar1 != (undefined4 *)0x0) {
        *(short *)(puVar1 + 2) = (short)param_2;
        FUN_0c3481f4(param_3,puVar1 + 3);
        puVar1[1] = puRam20102d78;
        *puVar1 = 0x20102d74;
        puVar1[8] = param_1;
        *puRam20102d78 = puVar1;
        puRam20102d78 = puVar1;
        func_0x0c596e18(auStack_50,0,0x28);
        FUN_0c3483cc(auStack_64,auStack_50,0x28);
        iVar2 = FUN_0c367338(6);
        if (iVar2 != 0) {
          FUN_0ca4ef40(6,0,0x2cc004a4,0x2cda1404,param_2,auStack_50);
        }
        if (7 < param_4) {
          param_4 = 8;
        }
        uVar3 = FUN_0c360aa8(param_2 * 2 + 1 & 0xffff,auStack_64,param_4);
        if (uVar3 == 0) {
          return 0;
        }
        uVar4 = param_2 << 2 | 2;
        FUN_0c36db2c(0x39480448,1,3,uVar3 | 0x80000,uVar4,3);
        FUN_0c9ef2d8(3,0,0x39480448,0x2cda13ec,0x2cbe39ac,1,0x2cbfff74,3,0x2cc0b9f4,uVar3 | 0x80000,
                     0x2cc1c628,uVar4);
        FUN_0c364ea4(puVar1);
        return uVar3;
      }
      iVar2 = FUN_0c367338(3);
      if (iVar2 != 0) {
        FUN_0ca4ef40(3,0,0x2cc0047c);
      }
    }
    else {
      iVar2 = FUN_0c367338(4);
      if (iVar2 != 0) {
        FUN_0ca4ef40(4,0,0x2cc0045c);
      }
    }
    uVar3 = (param_2 & 0x1f) << 2 | 2;
    FUN_0c36db2c(0x39480448,1,3,0x80033,uVar3,3);
    FUN_0c9ef2d8(3,0,0x39480448,0x2cda1418,0x2cbe39ac,1,0x2cbfff74,3,0x2cc0b9f4,0x80033,0x2cc1c628,
                 uVar3);
    return 0x33;
  }
  return 2;
}


