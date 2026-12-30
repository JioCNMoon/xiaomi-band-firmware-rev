// FUN_0c5ec05c @ 0xc5ec05c  (thumb)

undefined4 FUN_0c5ec05c(undefined4 param_1,undefined1 *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  
  switch(*param_2) {
  case 0:
    FUN_0c31af80(0x2cbfa444,1);
    break;
  case 1:
    FUN_0c31af80(0x2cbfa444,0);
    break;
  case 2:
    cVar1 = param_2[4];
    uVar6 = *(uint *)(param_2 + 8);
    uVar3 = *(undefined4 *)(param_2 + 0xc);
    if (pcRam2012456c == (char *)0x0) {
      FUN_0c130d20(3,0x2cbfa2bc,0x2cbfa23c,0x2cd43b98);
    }
    else if (*pcRam2012456c == '\0') {
      FUN_0c130d20(3,0x2cbfa508,0x2cbfa23c,0x2cd43b98);
    }
    else {
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      FUN_0c5ecbd0(&uStack_34,6);
      if (cVar1 != '\x02') {
        uStack_2c = 0x30;
        uVar5 = 8;
      }
      else {
        uVar5 = 0xc80;
        uStack_2c = uVar5;
      }
      uVar4 = (undefined1)uVar5;
      if (cVar1 == '\x02') {
        uVar4 = 5;
      }
      uStack_38._0_3_ = CONCAT12(uVar4,(undefined2)uStack_38);
      uStack_30 = CONCAT13(0xf6,CONCAT12(1,(undefined2)uStack_30));
      uStack_24 = uStack_24 & 0xffffff00;
      uStack_30 = CONCAT22(uStack_30._2_2_,(undefined2)uStack_30) & 0xffff3fff;
      uVar5 = FUN_0c2e8f98(&uStack_34);
      FUN_0c130d20(6,0x2cbfa540,0x2cbfa23c,0x2cd43b98,cVar1,uVar5);
      FUN_0c126d90(0x2cbfa564,uVar3,uVar6);
      uVar5 = FUN_0c980f68();
      pcVar2 = pcRam2012456c;
      uVar3 = FUN_0c2f118c(uVar5,&uStack_3c,uVar3,uVar6 & 0xffff,0,0,0x200de4b0);
      *(undefined4 *)(pcVar2 + 4) = uVar3;
    }
    break;
  case 3:
    FUN_0c5ebfd0();
    break;
  case 4:
    if (*(code **)(pcRam2012456c + 0xd0) != (code *)0x0) {
      uVar3 = (**(code **)(pcRam2012456c + 0xd0))(*(undefined4 *)(param_2 + 4),1);
      return uVar3;
    }
    break;
  case 5:
    if (*(code **)(pcRam2012456c + 0xd4) != (code *)0x0) {
      uVar3 = (**(code **)(pcRam2012456c + 0xd4))(1);
      return uVar3;
    }
    break;
  case 10:
    FUN_0c5ec3cc();
  }
  return 0;
}


