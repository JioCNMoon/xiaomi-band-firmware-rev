// FUN_0c3a8088 @ 0xc3a8088  (thumb)

undefined4 FUN_0c3a8088(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined8 uStack_38;
  
  iVar1 = FUN_0c32e390(param_3);
  if (iVar1 == 0) {
    FUN_0c3a8060(3,0x2cc0c2c4,0x2cc0c2b8,0x9d);
    return 0;
  }
  iVar1 = *param_3;
  if (iVar1 == 0) {
    FUN_0c3a8060(3,0x2cc0a8e4,0x2cc0c2b8,0xa1,0x2cc0c350,0x2cc0c310,0x2cd054b0,0x2cc0c2f4);
  }
  uVar2 = *(uint *)(iVar1 + 0x18);
  if (uVar2 != 0) {
    uVar4 = 0;
    do {
      iVar5 = *(int *)(iVar1 + 0x1c);
      iVar3 = iVar5 + uVar4 * 0x2c;
      if ((-1 < *(int *)(iVar3 + 0x1c) << 0x1d) ||
         (*(int *)((int)param_3 + *(int *)(iVar3 + 0xc)) == *(int *)(iVar3 + 4))) {
        uVar7 = 1;
        uStack_38 = 0x300000000;
        uVar6 = FUN_0c3a8198(param_1,&uStack_38,param_3,iVar3,*(undefined1 *)(iVar3 + 8),1);
        if ((int)uVar6 == 0) {
          FUN_0c3a8060(3,0x2cc0c398,0x2cc0c2b8,0xa9);
          return 0;
        }
        FUN_0c23c22c(param_1,(int)((ulonglong)uVar6 >> 0x20),*param_2,param_2[1],
                     *(undefined4 *)(iVar5 + uVar4 * 0x2c),uVar7,(undefined4)uStack_38,
                     uStack_38._4_4_);
        uVar2 = *(uint *)(iVar1 + 0x18);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  return 1;
}


