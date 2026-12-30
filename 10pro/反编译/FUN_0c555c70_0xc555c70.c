// FUN_0c555c70 @ 0xc555c70  (thumb)

undefined4 FUN_0c555c70(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_38 [36];
  
  if (((param_2 == 0) || (param_1 == 0)) || (param_3 < 1)) {
    FUN_0c130d20(3,0x2cbd4da0,0x2cbd4ddc,0x2cd36404);
    uVar2 = 0xffffffff;
  }
  else {
    uRam2011cb2c = *(uint *)(param_1 + 0x80);
    uVar5 = uRam2011cb2c % 0x3c;
    uVar3 = (uRam2011cb2c / 0xe10) % 0x18;
    uVar4 = (uRam2011cb2c / 0x3c) % 0x3c;
    if (uVar3 == 0) {
      FUN_0c12a8bc(param_2,param_3 + -1,0x2cbd4dc8,uVar4,uVar5);
      cVar1 = *(char *)(param_1 + 0x84);
    }
    else {
      FUN_0c12a8bc(param_2,param_3 + -1,0x2cbd4db8,uVar3,uVar4,uVar5);
      cVar1 = *(char *)(param_1 + 0x84);
      uVar5 = uVar4;
    }
    if (cVar1 != '\0') {
      uVar2 = FUN_0c125c54(0x2cbd4de8,0x2cbd4dd4);
      FUN_0c12a8bc(auStack_38,0x1f,uVar2,*(undefined1 *)(param_1 + 0x84),uVar5);
      cz0J(param_2,auStack_38);
    }
    uVar2 = 0;
  }
  return uVar2;
}


