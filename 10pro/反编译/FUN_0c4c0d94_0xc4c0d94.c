// FUN_0c4c0d94 @ 0xc4c0d94  (thumb)

void FUN_0c4c0d94(char *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined8 uVar5;
  undefined4 uStack_2c;
  
  uVar2 = FUN_0c4ba348(5);
  FUN_0c130d20(6,0x2cbb22cc,0x2cb7aa24,0x2cd2721c,uVar2);
  if (uVar2 < 5) {
    uVar3 = FUN_0c4ba878(uVar2,10);
    uVar1 = FUN_0c4ba878(uVar2,2);
    uVar5 = FUN_0c4ba878(uVar2,3);
    FUN_0c130d20(6,0x2cbb22e8,0x2cb7aa24,0x2cd2721c,uVar3,uVar1);
    if (*param_1 == '\0') {
      FUN_0c4bb738(uVar3,(int)((ulonglong)uVar5 >> 0x20),uVar1,uStack_2c,uVar5,uVar2);
    }
    else {
      FUN_0c4bb1a8(0x10,uVar3,uVar1,uStack_2c,uVar5,4);
      if (*param_1 == '\x01') {
        cVar4 = '\x01';
        if (((param_1[8] != '\0') && (param_1[0x40] != '\0')) && (param_1[0x48] != '\0')) {
          FUN_0c981584(0xf0011,param_1 + 0x10,1);
          cVar4 = *param_1;
        }
      }
      else {
        FUN_0c130d20(4,0x2cbb2314,0x2cb7aa24,0x2cd2721c,*param_1);
        cVar4 = *param_1;
      }
      FUN_0c981584(0xf0019,cVar4,1);
    }
  }
  if (cRam200d4919 == '\0') {
    cVar4 = *param_1;
    FUN_0c4c0c44(cVar4 == '\0');
    uRam20114298 = cVar4 == '\0';
    return;
  }
  return;
}


