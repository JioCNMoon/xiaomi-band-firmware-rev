// FUN_0c9f27f0 @ 0xc9f27f0  (thumb)

void FUN_0c9f27f0(int param_1,int param_2,undefined4 *param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  undefined4 uStack_2c;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x94) + 4);
  if (*(char *)(*(int *)(param_1 + 0x94) + 8) == '\0') {
    FUN_0c130d20(4,0x2ccbbe24,0x2cb89a74,0x2cdc1e60);
    return;
  }
  if (iVar3 == 0) {
    FUN_0c124180(0x2ccbbe98,0xa0,0);
  }
  else {
    uStack_2c = FUN_0c6090a4(iVar3);
    FUN_0c609f5c(iVar3,param_1);
    FUN_0c60a2a8(iVar3,0xfff0b9d8);
    FUN_0c60a4c4(iVar3,0xffffffff,1);
    FUN_0c609128(iVar3,0xfffffffe,1);
    FUN_0c609dbc(iVar3,extraout_r1,param_2,param_2 >> 0x1f);
    if (param_2 != 0) {
      FUN_0c609d88(iVar3);
      goto LAB_0c9f2856;
    }
    FUN_0c60a3cc(iVar3,0,0);
    puVar2 = *(undefined4 **)(param_1 + 0x9c);
    if ((((puVar2 != (undefined4 *)0x2ccf2e2c) && (puVar2 != (undefined4 *)0x2ccf2e24)) &&
        (puVar2 != (undefined4 *)0x2ccf2efc)) && (puVar2 != (undefined4 *)0x2ccf2ef4)) {
      if ((puVar2 == (undefined4 *)0x2ccf2f54) || (puVar2 == (undefined4 *)0x2ccf2f4c)) {
        if ((param_4 & 0x1f) == 0) {
          if (0x17 < param_4) {
            uVar4 = 1;
            iVar5 = 0;
            do {
              FUN_0c60a3cc(iVar3,0,6);
              uVar1 = FUN_0c67de40(*param_3,param_3[1]);
              FUN_0c609da0(uVar1,iVar3);
              FUN_0c60a6d8(iVar3,0xfffffffe,0x2ccb6288);
              uVar1 = FUN_0c67ddfc(param_3[2]);
              FUN_0c609da0(uVar1,iVar3);
              FUN_0c60a6d8(iVar3,0xfffffffe,0x2cb62c78);
              uVar1 = FUN_0c67ddfc(param_3[3]);
              FUN_0c609da0(uVar1,iVar3);
              FUN_0c60a6d8(iVar3,0xfffffffe,0x2cca5d90);
              uVar1 = FUN_0c67ddfc(param_3[4]);
              FUN_0c609da0(uVar1,iVar3);
              FUN_0c60a6d8(iVar3,0xfffffffe,0x2cc53a24);
              uVar1 = FUN_0c67ddfc(param_3[5]);
              FUN_0c609da0(uVar1,iVar3);
              FUN_0c60a6d8(iVar3,0xfffffffe,0x2cc91720);
              uVar1 = FUN_0c67ddd8(param_3[6]);
              FUN_0c609da0(uVar1,iVar3);
              FUN_0c60a6d8(iVar3,0xfffffffe,0x2cb5f484);
              FUN_0c60a980(iVar3,0xfffffffe,uVar4,iVar5);
              bVar6 = 0xfffffffe < uVar4;
              uVar4 = uVar4 + 1;
              iVar5 = iVar5 + (uint)bVar6;
              param_3 = param_3 + 8;
            } while (iVar5 != 0 || uVar4 != param_4 / 0x18 + 1);
          }
        }
        else {
          FUN_0c60b864(iVar3,0x2ccbbef4);
        }
      }
      else {
        FUN_0c60b864(iVar3,0x2ccbbf14,*puVar2);
      }
      goto LAB_0c9f2856;
    }
    if ((param_4 * -0x55555555 >> 3 | param_4 * 0x60000000) < 0xaaaaaab) {
      if (0x17 < param_4) {
        uVar4 = 1;
        iVar5 = 0;
        do {
          FUN_0c60a3cc(iVar3,0,5);
          uVar1 = FUN_0c67de40(*param_3,param_3[1]);
          FUN_0c609da0(uVar1,iVar3);
          FUN_0c60a6d8(iVar3,0xfffffffe,0x2ccb6288);
          uVar1 = FUN_0c67ddfc(param_3[2]);
          FUN_0c609da0(uVar1,iVar3);
          FUN_0c60a6d8(iVar3,0xfffffffe,0x2cb62c78);
          uVar1 = FUN_0c67ddfc(param_3[3]);
          FUN_0c609da0(uVar1,iVar3);
          FUN_0c60a6d8(iVar3,0xfffffffe,0x2cca5d90);
          uVar1 = FUN_0c67ddfc(param_3[4]);
          FUN_0c609da0(uVar1,iVar3);
          FUN_0c60a6d8(iVar3,0xfffffffe,0x2cc53a24);
          uVar1 = FUN_0c67ddfc(param_3[5]);
          FUN_0c609da0(uVar1,iVar3);
          FUN_0c60a6d8(iVar3,0xfffffffe,0x2cc91720);
          FUN_0c60a980(iVar3,0xfffffffe,uVar4,iVar5);
          bVar6 = 0xfffffffe < uVar4;
          uVar4 = uVar4 + 1;
          iVar5 = iVar5 + (uint)bVar6;
          param_3 = param_3 + 6;
        } while (iVar5 != 0 || uVar4 != param_4 / 0x18 + 1);
      }
      goto LAB_0c9f2856;
    }
  }
  FUN_0c60b864(iVar3,0x2ccbbed0,param_4,0x18);
LAB_0c9f2856:
  FUN_0c60abb4(iVar3,3,0,0,0);
  FUN_0c6090bc(iVar3,uStack_2c);
  return;
}


