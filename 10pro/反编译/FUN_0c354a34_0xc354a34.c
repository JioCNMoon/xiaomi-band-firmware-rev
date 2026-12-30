// FUN_0c354a34 @ 0xc354a34  (thumb)

void FUN_0c354a34(byte *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  byte bStack_19;
  
  switch(param_2) {
  case 0:
    bStack_19 = 1;
    rock_climbing(uRam20108fdc,0x43,&bStack_19);
    bStack_19 = 0;
    FUN_0c354834(uRam20108fdc,0x45,&bStack_19,1);
    *param_1 = bStack_19;
    bStack_19 = 0;
    FUN_0c354834(uRam20108fdc,0x48,&bStack_19,1);
    param_1[1] = bStack_19;
    bStack_19 = 0;
    FUN_0c354834(uRam20108fdc,0x44,&bStack_19,1);
    param_1[3] = bStack_19 & 0xf;
    bStack_19 = 3;
    rock_climbing(uRam20108fdc,0x43,&bStack_19);
    bStack_19 = 0;
    FUN_0c354834(uRam20108fdc,0x48,&bStack_19,1);
    param_1[2] = bStack_19;
    return;
  case 1:
    bStack_19 = 4;
    rock_climbing(uRam20108fdc,0x43,&bStack_19);
    bStack_19 = 0;
    FUN_0c354834(uRam20108fdc,0x45,&bStack_19,1);
    uVar1 = uRam20108fdc;
    param_1[5] = bStack_19;
    bStack_19 = 0;
    FUN_0c354834(uVar1,0x48,&bStack_19,1);
    param_1[6] = bStack_19;
    bStack_19 = 0;
    FUN_0c354834(uRam20108fdc,0x44,&bStack_19,1);
    param_1[8] = bStack_19 & 0xf;
    return;
  case 2:
    bStack_19 = 5;
    rock_climbing(uRam20108fdc,0x43,&bStack_19);
    bStack_19 = 0;
    FUN_0c354834(uRam20108fdc,0x45,&bStack_19,1);
    uVar1 = uRam20108fdc;
    param_1[10] = bStack_19;
    bStack_19 = 0;
    FUN_0c354834(uVar1,0x48,&bStack_19,1);
    param_1[0xb] = bStack_19;
    bStack_19 = 0;
    FUN_0c354834(uRam20108fdc,0x44,&bStack_19,1);
    param_1[0xd] = bStack_19 & 0xf;
    break;
  case 3:
    bStack_19 = 7;
    rock_climbing(uRam20108fdc,0x43,&bStack_19);
    bStack_19 = 0;
    FUN_0c354834(uRam20108fdc,0x45,&bStack_19,1);
    uVar1 = uRam20108fdc;
    param_1[0xf] = bStack_19;
    bStack_19 = 0;
    FUN_0c354834(uVar1,0x48,&bStack_19,1);
    param_1[0x10] = bStack_19;
    bStack_19 = 0;
    FUN_0c354834(uRam20108fdc,0x44,&bStack_19,1);
    param_1[0x12] = bStack_19 & 0xf;
    return;
  }
  return;
}


