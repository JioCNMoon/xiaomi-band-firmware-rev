// FUN_0c5db948 @ 0xc5db948  (thumb)

void FUN_0c5db948(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  iVar2 = FUN_0caca584();
  iVar7 = iVar2;
  FUN_0ca4ef40(6,0,0x2cc3d5c0,0x2cc30ab4,iVar2);
  if (iVar2 != 0) {
    bVar1 = *(byte *)(param_1 + 0x228);
    uVar6 = (uint)bVar1;
    if (uVar6 == 0) {
      FUN_0ca4ef40(6,0,0x2cc3d600,0x2cc30ab4,iVar7);
      iVar7 = param_1 + 4;
      FUN_0c5db6e4(param_1 + 0x20);
      FUN_0c5d76b8(iVar7,0x2cd93e0c,0x19,400000,0);
      uVar5 = uRam2cdbc564;
      uVar3 = FUN_0c5d76b8(iVar7,uRam2cdbc564,0x19,400000,1);
      uVar4 = FUN_0c5d76b8(iVar7,uVar5,0x19,400000,2);
      FUN_0c5d76b8(iVar7,uVar5,0x19,400000,0);
      FUN_0c5d76b8(iVar7,0x2ce0a790,0,0,0);
      uStack_38 = uVar6;
      uStack_34 = uVar6;
      uStack_30 = uVar6;
      uStack_2c = uVar6;
      if (param_2 == 1) {
        FUN_0cac9bd4(0);
        FUN_0ca61a5c(1,&uStack_38);
        *(undefined4 *)(param_1 + 0x244) = uVar3;
        iVar7 = uStack_34 +
                ((((uStack_34 << 5 | uStack_38 >> 0x1b) - uStack_34) -
                 (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
                (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
        *(undefined4 *)(param_1 + 0x248) = uVar4;
        uVar6 = (int)uStack_30 / 1000;
        *(uint *)(param_1 + 0x230) = uStack_38 * 1000000 + uVar6;
        *(uint *)(param_1 + 0x234) =
             uStack_34 +
             (((iVar7 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar7) -
             (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
             (uint)CARRY4(uStack_38 * 999999,uStack_38) +
             ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar6);
        *(undefined1 *)(param_1 + 0x24c) = 1;
        *(undefined1 *)(param_1 + 0x240) = 1;
        FUN_0ca4ef40(6,0,0x2cc3d614,0x2cc30ab4);
        *(undefined1 *)(param_1 + 0x260) = 1;
        if (*(char *)(param_1 + 0x240) != '\0') {
          FUN_0c565c78(param_1 + 0x244);
        }
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        FUN_0ca61a5c(2,&uStack_38);
        uVar5 = 0x2cbbe1d0;
      }
      else {
        FUN_0cac9bd4(1);
        FUN_0ca4ef40(6,0,0x2cc3d634,0x2cc30ab4);
        *(undefined1 *)(param_1 + 0x25c) = 1;
        *(undefined4 *)(param_1 + 0x254) = uVar3;
        *(undefined4 *)(param_1 + 600) = uVar4;
        *(undefined1 *)(param_1 + 0x250) = 1;
        *(byte *)(param_1 + 0x260) = bVar1;
        FUN_0c565d40(param_1 + 0x254);
        FUN_0ca61a5c(2,&uStack_38);
        uVar5 = 0x2cbf9f48;
      }
      uVar6 = (int)uStack_30 / 1000000;
      iVar7 = ((uStack_34 +
               ((((uStack_34 << 5 | uStack_38 >> 0x1b) - uStack_34) -
                (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
               (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d) +
              ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar6);
      FUN_0c5a24ac(*(undefined4 *)(param_1 + 4),1,0x2cc3d478,iVar7,uStack_38 * 1000 + uVar6,iVar7,
                   0x2cbcc6a8,uVar5);
      *(undefined4 *)(param_1 + 0x18) = 0;
      return;
    }
  }
  return;
}


