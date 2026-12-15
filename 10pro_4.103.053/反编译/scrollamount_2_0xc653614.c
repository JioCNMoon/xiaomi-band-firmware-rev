// scrollamount_2 @ 0xc653614  (thumb)

void scrollamount_2(undefined4 param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_448 [8];
  undefined1 uStack_440;
  undefined1 uStack_43f;
  
  uVar3 = param_1;
  FUN_0ca4ef40(6,0,0x2cc54130,0x2cc55998,0x2cdcac70,param_1);
  if (iRam20106c24 != 0) {
    uStack_440 = (undefined1)param_1;
    uStack_43f = 0;
    puVar1 = (undefined4 *)(iRam20106c24 + 8);
    *(undefined1 *)(iRam20106c24 + 0x2e) = uStack_440;
    auStack_448[0] = 0;
    FUN_0c64ea90(*puVar1,auStack_448);
    if (*(code **)(iRam20106c24 + 0x3c) != (code *)0x0) {
      uVar2 = *(uint *)(iRam20106c24 + 0x2c) & 0xffff00;
      if (uVar2 != 0) {
        uVar2 = 1;
      }
      (**(code **)(iRam20106c24 + 0x3c))(uVar2);
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc55a44,0x2cc55998,0x2cdcac70,uVar3);
  return;
}


