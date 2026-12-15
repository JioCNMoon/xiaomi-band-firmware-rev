// FUN_0c567d10 @ 0xc567d10  (thumb)

void FUN_0c567d10(int param_1,undefined1 param_2)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  iStack_34 = 0;
  uStack_30 = 0;
  iStack_24 = 0;
  iStack_20 = 0;
  iStack_38 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_1c = 0;
  FUN_0ca61a5c(1,&uStack_28);
  uStack_30 = CONCAT31(uStack_30._1_3_,param_2);
  iVar3 = iStack_24 +
          ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
           (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
  uVar1 = iStack_20 / 1000;
  iStack_38 = uStack_28 * 1000000 + uVar1;
  iStack_34 = iStack_24 +
              (((iVar3 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar3) -
              (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
              (uint)CARRY4(uStack_28 * 999999,uStack_28) +
              ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar1);
  uStack_30 = CONCAT22(*(undefined2 *)(param_1 + 0x10),(undefined2)uStack_30);
  FUN_0ca4ef40(6,0,0x2cc31024,0x2cc30fc8,iStack_38,iStack_34);
  uVar2 = uRam2ce0a7e4;
  if ((uStack_30 & 0xff) != 2) {
    FUN_0c287554(*(undefined4 *)(param_1 + 0x18),&iStack_38,uRam2ce0a7e4);
  }
  FUN_0c287554(*(undefined4 *)(param_1 + 0x1c),&iStack_38,uVar2);
  return;
}


