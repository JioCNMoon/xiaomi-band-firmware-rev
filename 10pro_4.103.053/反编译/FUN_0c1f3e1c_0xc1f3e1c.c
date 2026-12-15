// FUN_0c1f3e1c @ 0xc1f3e1c  (thumb)

void FUN_0c1f3e1c(undefined4 param_1,byte *param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint *puStack_24;
  uint uStack_20;
  undefined1 *puStack_18;
  uint uStack_4;
  
  FUN_0ca4ef40(7,0,0x2cbd4430,param_1);
  if (param_2 == (byte *)0x0) {
    return;
  }
  uStack_20 = (uint)*param_2;
  if (uStack_20 < 4) {
    switch(uStack_20) {
    case 1:
      uVar3 = 0x2cbd43f8;
      break;
    case 2:
      uVar3 = 0x2cbd43c8;
      break;
    case 3:
      uVar3 = 0x2cbd43d0;
      break;
    default:
      uVar3 = 0x2cbd43b8;
    }
  }
  else if (uStack_20 == 0x81) {
    uVar3 = 0x2cbd43e0;
  }
  else if (uStack_20 == 0x82) {
    uVar3 = 0x2cbd43ec;
  }
  else {
    uVar3 = 0x2cbd43d8;
    if (uStack_20 != 0x80) {
      uVar3 = 0x2cc55624;
    }
  }
  FUN_0ca4ef40(7,0,0x2cbd4464,uVar3);
  uStack_20 = (uint)param_2[1];
  if (uStack_20 < 8) {
    switch(uStack_20) {
    case 2:
      break;
    case 3:
      break;
    case 4:
      break;
    case 5:
      break;
    case 6:
      break;
    case 7:
    }
  }
  FUN_0ca4ef40(7,0,0x2cbd4490);
  uStack_20 = (uint)param_2[2];
  FUN_0ca4ef40(7,0,0x2cbd44b8);
  if (param_3 == (undefined1 *)0x0) {
    return;
  }
  uStack_4 = (uint)param_2[2];
  switch(uStack_4) {
  case 0:
    FUN_0ca4ef40(7,0,0x2cbd44dc,*param_3);
    FUN_0ca42cbc(0x2cbd44f8,param_3 + 1,*param_3);
    FUN_0ca4ef40(7,0,0x2cbd4500,param_3[0xb]);
    uVar3 = 7;
    uVar2 = 0x2cbd4520;
    uStack_4 = (uint)*(ushort *)(param_3 + 0xc);
    goto code_r0x0c1f3ee4;
  case 1:
    FUN_0ca4ef40(7,0,0x2cbd4540,*param_3);
    uVar3 = 0x2cbd4564;
    puStack_18 = param_3 + 1;
    goto code_r0x0c1f3f0e;
  case 2:
    FUN_0ca4ef40(7,0,0x2cbd4570,*param_3);
    FUN_0ca4ef40(7,0,0x2cbd458c,param_3[1]);
    uVar3 = 0x2cbd45b0;
    break;
  default:
    uVar3 = 4;
    uVar2 = 0x2cbd45fc;
code_r0x0c1f3ee4:
    iVar1 = FUN_0ca4efc4();
    if (iVar1 != 0) {
      puStack_24 = &uStack_4;
      FUN_0c9fbb04(uVar3,0,uVar2,&puStack_24);
    }
    return;
  case 6:
    FUN_0ca4ef40(7,0,0x2cbd45bc,*param_3);
    FUN_0ca4ef40(7,0,0x2cbd45dc,param_3[1]);
    uVar3 = 0x2cbd44f8;
  }
  puStack_18 = param_3 + 2;
code_r0x0c1f3f0e:
  FUN_0ca42e10(uVar3,&puStack_18,1);
  return;
}


