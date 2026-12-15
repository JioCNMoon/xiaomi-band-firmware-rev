// FUN_0c64e328 @ 0xc64e328  (thumb)

undefined4 FUN_0c64e328(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_88 [32];
  undefined1 auStack_68 [72];
  uint uStack_20;
  
  uVar2 = param_2;
  uVar4 = param_3;
  FUN_0ca4ef40(6,0,0x2cc54618,0x2cdca240,param_2,param_3);
  uVar3 = (uint)*(byte *)(param_1 + 2);
  if (uVar3 == 1) {
    uVar2 = (uint)*(byte *)(param_1 + 1);
    FUN_0ca4ef40(6,0,0x2cc545d0,0x2cdca230,uVar2,1);
    uVar4 = uVar3;
    if (*(char *)(param_1 + 2) != '\0') {
      if (*(int *)(param_1 + 4) != 0) {
        FUN_0c6541c8();
        uVar4 = uVar3;
      }
      *(undefined1 *)(param_1 + 2) = 0;
      iVar1 = (**(code **)(param_1 + 0x10))(param_1,*(undefined4 *)(param_1 + 8));
      if (iVar1 != 0) {
        FUN_0ca4ef40(3,0,0x2cc545f4,0x2cdca230,uVar2,uVar4);
      }
    }
  }
  *(char *)(param_1 + 1) = (char)param_2;
  iVar1 = (**(code **)(param_1 + 0x14))
                    (param_1,param_2 == 2,auStack_68,*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    iVar1 = FUN_0c64df34(param_2,auStack_88,auStack_68);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(param_1 + 0xc))
                        (param_1,param_2,auStack_88,0x1f,*(undefined4 *)(param_1 + 8));
      if (iVar1 == 0) {
        *(undefined1 *)(param_1 + 2) = 1;
        if (param_2 == 2) {
          if (uStack_20 < 0xa8c1) {
            iVar1 = uStack_20 * 1000;
          }
          else {
            iVar1 = 43200000;
          }
          FUN_0c654158(*(undefined4 *)(param_1 + 4),iVar1,param_1);
          return 0;
        }
        if (param_3 == 0) {
          return 0;
        }
        FUN_0c654158(*(undefined4 *)(param_1 + 4),param_3 * 1000,param_1);
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2cc5463c,0x2cdca240);
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc54538,0x2cdca240,uVar2,uVar4);
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc54518,0x2cdca240,uVar2,uVar4);
  }
  return 0xffffffff;
}


