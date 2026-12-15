// FUN_0c653488 @ 0xc653488  (thumb)

undefined4 FUN_0c653488(undefined4 param_1,undefined1 *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  
  switch(*param_2) {
  case 0:
    FUN_0c54c84c(0x2cc55ca4,1);
    break;
  case 1:
    FUN_0c54c84c(0x2cc55ca4,0);
    return 0;
  case 2:
    uVar4 = (uint)(byte)param_2[4];
    uVar6 = 0x2cdcac1c;
    uVar5 = *(uint *)(param_2 + 8);
    uVar2 = *(undefined4 *)(param_2 + 0xc);
    uVar7 = uVar4;
    FUN_0ca4ef40(6,0,0x2cc55dc4,0x2cc55998,0x2cdcac28,0x2cdcac1c,uVar4);
    if (pcRam20106c24 == (char *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc55a44,0x2cc55998,0x2cdcac28,uVar6,uVar7);
    }
    else if (*pcRam20106c24 == '\0') {
      FUN_0ca4ef40(3,0,0x2cc55d8c,0x2cc55998,0x2cdcac28,uVar6,uVar7);
    }
    else {
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      FUN_0c6543a0(&uStack_34,6);
      if (uVar4 != 2) {
        uStack_2c = 0x30;
        uVar6 = 8;
      }
      else {
        uVar6 = 0xc80;
        uStack_2c = uVar6;
      }
      uVar3 = (undefined1)uVar6;
      if (uVar4 == 2) {
        uVar3 = 5;
      }
      uStack_38._0_3_ = CONCAT12(uVar3,(undefined2)uStack_38);
      uStack_30 = CONCAT13(0xf6,CONCAT12(1,(undefined2)uStack_30));
      uStack_24 = uStack_24 & 0xffffff00;
      uStack_30 = CONCAT22(uStack_30._2_2_,(undefined2)uStack_30) & 0xffff3fff;
      uVar6 = FUN_0c347c5c(&uStack_34);
      FUN_0ca4ef40(6,0,0x2cc55ddc,0x2cc55998,0x2cdcac28,uVar4,uVar6);
      FUN_0ca42cbc(0x2cc55e00,uVar2,uVar5);
      uVar6 = FUN_0c85f5d8();
      pcVar1 = pcRam20106c24;
      uVar2 = FUN_0c3502b8(uVar6,&uStack_3c,uVar2,uVar5 & 0xffff,0,0,0x200da300);
      *(undefined4 *)(pcVar1 + 4) = uVar2;
    }
    break;
  case 3:
    FUN_0c6533f8();
    return 0;
  case 4:
    if (*(code **)(pcRam20106c24 + 0x34) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c6535b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(pcRam20106c24 + 0x34))(*(undefined4 *)(param_2 + 4),1);
      return uVar2;
    }
    break;
  case 5:
    if (*(code **)(pcRam20106c24 + 0x38) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c6535c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(pcRam20106c24 + 0x38))();
      return uVar2;
    }
    break;
  case 10:
    FUN_0c653a00();
    return 0;
  }
  return 0;
}


