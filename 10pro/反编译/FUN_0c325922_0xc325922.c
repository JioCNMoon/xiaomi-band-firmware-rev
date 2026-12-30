// FUN_0c325922 @ 0xc325922  (thumb)

undefined4 FUN_0c325922(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  undefined1 auStack_2c [4];
  uint uStack_28;
  uint uStack_24;
  
  uStack_28 = param_3;
  uStack_24 = param_3;
  iVar1 = FUN_0c31adb0(0x2cb60c60,&uStack_28);
  if ((-1 < iVar1) && (uVar2 = FUN_0c12bcd8(&uStack_28), 1 < uVar2)) {
    FUN_0c130d20(6,0x2cb60c94,0x2cb7af00);
    return 0;
  }
  FUN_0c130d20(6,0x2cb60c74,0x2cb7af00);
  FUN_0c130d20(6,0x2cb60308,0x2cb7af00,2);
  iRam2010565c = iRam2010565c + 1;
  uRam201056d0 = uRam201056d0 | 4;
  uStack_28 = CONCAT31(uStack_28._1_3_,iRam2010565c == 1);
  FUN_0c130d20(1,0x2cb60b64,0x2cb7af00);
  FUN_0c32569c(&uStack_28);
  FUN_0c141fe0(0,&uStack_28);
  bVar3 = 0xfffffff7 < uStack_28;
  uStack_28 = uStack_28 + 8;
  uStack_24 = uStack_24 + bVar3;
  iVar1 = FUN_0c146de8(0x201055c0,&uStack_28);
  if (iVar1 == -0x6e) {
    FUN_0c130d20(3,0x2cb60cbc,0x2cb7af00);
LAB_0c325ad0:
    FUN_0c130d20(3,0x2cb60d44,0x2cb7af00);
    iRam201055bc = 1;
    FUN_0c130d20(6,0x2cb60d5c,0x2cb7af00);
LAB_0c325a46:
    if (iRam201055bc == 0) goto LAB_0c325a4c;
  }
  else {
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb60cd8,0x2cb7af00);
      goto LAB_0c325ad0;
    }
    FUN_0c130d20(6,0x2cb60cf4,0x2cb7af00);
    FUN_0c130d20(6,0x2cb60d10,0x2cb7af00);
    auStack_2c[0] = 0x10;
    uRam200cb28e = 1;
    FUN_0c32569c(auStack_2c);
    FUN_0c130d20(6,0x2cb60d2c,0x2cb7af00);
    FUN_0c141fe0(0,&uStack_28);
    bVar3 = 0xfffffff5 < uStack_28;
    uStack_28 = uStack_28 + 10;
    uStack_24 = uStack_24 + bVar3;
    iVar1 = FUN_0c146de8(0x201055c0,&uStack_28);
    if (iVar1 != -0x6e) {
      if (iVar1 < 0) {
        FUN_0c130d20(3,0x2cb60cd8,0x2cb7af00);
        goto LAB_0c325a9a;
      }
      FUN_0c130d20(6,0x2cb60cf4,0x2cb7af00);
      FUN_0c130d20(1,0x2cb60d78,0x2cb7af00);
      goto LAB_0c325a46;
    }
    FUN_0c130d20(3,0x2cb60cbc,0x2cb7af00);
LAB_0c325a9a:
    FUN_0c130d20(3,0x2cb60d90,0x2cb7af00);
  }
  auStack_2c[0] = 4;
  iRam201055bc = 0;
  FUN_0c32569c(auStack_2c);
  FUN_0c130d20(6,0x2cb60dac,0x2cb7af00);
  FUN_0c135d0c(100000);
LAB_0c325a4c:
  FUN_0c130d20(6,0x2cb60400,0x2cb7af00,2);
  iRam2010565c = iRam2010565c + -1;
  uRam201056d0 = uRam201056d0 & 0xfffffffb;
  uStack_28 = CONCAT31(uStack_28._1_3_,(iRam2010565c == 0) << 1);
  FUN_0c130d20(1,0x2cb60b8c,0x2cb7af00);
  FUN_0c32569c(&uStack_28);
  return 0;
}


