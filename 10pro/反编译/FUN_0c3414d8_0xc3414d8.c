// FUN_0c3414d8 @ 0xc3414d8  (thumb)

undefined4 FUN_0c3414d8(int param_1,int param_2,ushort *param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  uStack_1a = 0;
  uVar5 = CONCAT44(param_2,0x2cb696b8);
  FUN_0c130d20(6,0x2cb69684,0x2cd07ddc,0x48e,0x2cb696b8,param_2);
  if (param_2 == 0x1234) {
    uStack_19 = 1;
    FUN_0c340bac(param_1,1,&uStack_19);
    uVar2 = FUN_0c340bac(param_1,1,&uStack_19);
    FUN_0c135d0c(2000);
    *(undefined1 *)param_3 = uStack_19;
    FUN_0c130d20(6,0x2cb696c4,0x2cd07ddc,0x49b,uStack_19);
    return uVar2;
  }
  if (5 < param_2 - 0x3002U) {
    FUN_0c130d20(3,0x2cb6987c,0x2cd07ddc,0x4d9,uVar5);
    return 0xffffffea;
  }
  switch(param_2) {
  case 0x3003:
    uVar1 = *param_3 >> 8;
    uStack_1a = (undefined1)*param_3;
    FUN_0c130d20(6,0x2cb69724,0x2cd07ddc,0x4aa,uVar1,uStack_1a);
    FUN_0c340d98(param_1,uVar1,uStack_1a);
    FUN_0c135d0c(2000);
    FUN_0c340bac(param_1,uVar1,&uStack_1a);
    FUN_0c130d20(6,0x2cb69760,0x2cd07ddc,0x4b0,uVar1,uStack_1a);
    *(undefined1 *)param_3 = uStack_1a;
    break;
  case 0x3004:
    uVar1 = *param_3;
    FUN_0c130d20(6,0x2cb6979c,0x2cd07ddc,0x4b8,uVar1 & 1);
    *(byte *)(param_1 + 0x5e0) = (byte)uVar1 & 1;
    break;
  case 0x3005:
    FUN_0c130d20(6,0x2cb697cc,0x2cd07ddc,0x4be,uVar5);
    *(undefined1 *)(param_1 + 0x460) = 0;
    FUN_0c14a59c(0,param_1 + 0x4c8,&UNK_0c401e51,param_1,3000);
    break;
  case 0x3006:
    (**(code **)(*(int *)(param_1 + 0x5ac) + 0x20))(param_1);
    FUN_0c130d20(6,0x2cb697f0,0x2cd07ddc,0x4c9,*(undefined4 *)(param_1 + 0x448),
                 *(undefined4 *)(param_1 + 0x44c));
    break;
  case 0x3007:
    uVar1 = *param_3;
    FUN_0c340bac(param_1,(char)uVar1,&uStack_1a);
    FUN_0c130d20(6,0x2cb69824,0x2cd07ddc,0x4d2,(char)uVar1);
    FUN_0c130d20(6,0x2cb69850,0x2cd07ddc,0x4d3,uStack_1a);
    *(undefined1 *)param_3 = uStack_1a;
    break;
  default:
    FUN_0c130d20(6,0x2cb696e4,0x2cd07ddc,0x4a0,uVar5);
    uStack_19 = 0;
    FUN_0c130d20(6,0x2cb681ec,0x2cd07dcc,0x6d);
    (**(code **)(*(int *)(param_1 + 0x5ac) + 0xdc))(param_1,1);
    uVar3 = 0;
    do {
      FUN_0c340bac(param_1,uVar3 & 0xff,&uStack_19);
      uVar4 = uVar3 + 1;
      FUN_0c130d20(6,0x2cb69704,0x2cd07dcc,0x8d,uVar3);
      uVar3 = uVar4;
    } while (uVar4 != 0xe8);
    (**(code **)(*(int *)(param_1 + 0x5ac) + 0xdc))(param_1,0);
  }
  return 0;
}


