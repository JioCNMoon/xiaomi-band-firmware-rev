// FUN_0cb38aa8 @ 0xcb38aa8  (thumb)

undefined4 FUN_0cb38aa8(undefined1 *param_1,int param_2,undefined1 *param_3,int *param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iStack_24;
  
  uVar5 = (uint)(byte)param_1[3];
  uVar6 = uVar5;
  iVar7 = param_2;
  FUN_0c61c290(0x2cd1d0c4,0x2cd1c6c8,0x2ce992f8,0x2e8,uVar5,param_2);
  puVar4 = param_1 + 4;
  *param_3 = *param_1;
  param_3[1] = param_1[1];
  param_3[2] = param_1[2];
  param_3[3] = param_1[3];
  param_2 = param_2 + -4;
  puVar2 = param_3 + 0xc;
  iStack_24 = 0;
  switch(uVar5) {
  case 1:
    iVar1 = FUN_0cb37df0(puVar4,param_2,puVar2,&iStack_24);
    break;
  case 2:
    iVar1 = FUN_0cb37b70(puVar4,param_2,puVar2,&iStack_24);
    break;
  case 3:
    iVar1 = FUN_0cb37d04();
    break;
  case 4:
    iVar1 = FUN_0cb37f48(puVar4,param_2,puVar2,&iStack_24);
    break;
  case 5:
    iVar1 = FUN_0cb38110(puVar4,param_2,puVar2,&iStack_24);
    break;
  case 6:
    iVar1 = FUN_0cb382d4(puVar2,&iStack_24);
    break;
  case 7:
    iVar1 = FUN_0cb38540(puVar4,param_2,puVar2,&iStack_24);
    break;
  case 8:
    iVar1 = FUN_0cb386cc(puVar4,param_2,puVar2,&iStack_24);
    break;
  case 9:
    iVar1 = FUN_0cb38904(puVar2,&iStack_24);
    break;
  default:
    FUN_0c61c290(0x2cd1d10c,0x2cd1c6c8,0x2ce992f8,0x31e,uVar6,iVar7);
    return 0xffffffff;
  }
  FUN_0c61c290(0x2cd1d14c,0x2cd1c6c8,0x2ce992f8,0x323,uVar6,iVar7);
  if (iVar1 == 0) {
    *param_4 = iStack_24 + 8;
    FUN_0c61c290(0x2cd1d1d4,0x2cd1c6c8,0x2ce992f8,0x326,iStack_24 + 8,iVar7);
    FUN_0cb38c46(param_3 + 4,0);
    uVar3 = 0;
    if (iStack_24 != 0) {
      FUN_0cb38c46(param_3 + 8);
      *param_4 = *param_4 + 4;
    }
  }
  else {
    FUN_0c61c290(0x2cd1d188,0x2cd1c6c8,0x2ce992f8,0x324,0x2cd1d1c0,iVar7);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


