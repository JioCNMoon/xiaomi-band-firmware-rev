// FUN_0c157216 @ 0xc157216  (thumb)

void FUN_0c157216(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_0c152346(param_3,param_4,0x32);
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar1 = (int)uVar4;
  if (iVar1 != 0) {
    for (iVar3 = *(int *)(iVar1 + 0x4c); iVar3 != iVar1 + 0x48; iVar3 = *(int *)(iVar3 + 4)) {
      FUN_0c14b15c(param_1,uVar2,*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14),param_5
                  );
      FUN_0c14b15c(param_1,extraout_r1,*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x1c),
                   param_5);
      FUN_0c14b15c(param_1,extraout_r1_00,*(undefined4 *)(iVar3 + 0x20),
                   *(undefined4 *)(iVar3 + 0x24),param_5);
      FUN_0c14b15c(param_1,extraout_r1_01,*(undefined4 *)(iVar3 + 0x28),
                   *(undefined4 *)(iVar3 + 0x2c),param_5);
      uVar2 = extraout_r1_02;
    }
    if (1 < *(byte *)(iVar1 + 4) - 4) {
      item_create(param_1,iVar1 + 8,param_5);
    }
  }
  return;
}


