// FUN_0c3cf378 @ 0xc3cf378  (thumb)

void FUN_0c3cf378(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    FUN_0c130d20(3,0x2cb7e01c,0x2cb7dfec);
  }
  else {
    uVar3 = FUN_0c6b975c(param_4[2],param_4[3],param_4[4]);
    if (*(byte *)(param_1 + 0x24) != uVar3) {
      iStack_34 = 0;
      uStack_30 = 0;
      uStack_38 = 0;
      uStack_2c = 0;
      FUN_0c141fe0(0,&uStack_38);
      uVar1 = uStack_38 * 0x3e01;
      iVar5 = iStack_34 +
              ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
               (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
      uStack_30 = (int)uStack_30 / 1000;
      uVar4 = uStack_38 * 0xf8040;
      bVar6 = CARRY4(uStack_38 * 999999,uStack_38);
      uVar2 = uStack_38 * 1000000;
      uStack_38 = uVar2 + uStack_30;
      iStack_34 = iStack_34 +
                  (((iVar5 * 0x40 | uVar1 >> 0x1a) - iVar5) - (uint)(uVar4 < uVar1)) + (uint)bVar6 +
                  ((int)uStack_30 >> 0x1f) + (uint)CARRY4(uVar2,uStack_30);
      uStack_30 = uVar3;
      FUN_0c2297a0(*(undefined4 *)(param_1 + 0x28),&uStack_38,uRam2ccdb8e4);
      FUN_0c130d20(3,0x2cb7e02c,0x2cb7dfec,uVar3);
    }
    uStack_38 = 0;
    *(char *)(param_1 + 0x24) = (char)uVar3;
    iStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    FUN_0c141fe0(0,&uStack_38);
    FUN_0c67ddfc(param_4[4]);
    FUN_0c67ddfc(param_4[3]);
    FUN_0c67ddfc(param_4[2]);
    FUN_0c67e7f8(*param_4,param_4[1],1000,0);
    LE_Set_Resolvable_Private_Address_Timeout(param_1,0,0x2cb7e03c);
  }
  return;
}


