// FUN_0c19fc54 @ 0xc19fc54  (thumb)

void FUN_0c19fc54(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  
  if (param_2 == 3) {
    uVar3 = 0x2c6764df;
  }
  else {
    uVar3 = 0x2c6764e3;
    if (param_2 != 4) {
      uVar3 = 0x2c6782f8;
    }
  }
  FUN_0c06b0e8(6,0x2c6764ef,0x2c6764e7,uVar3,param_3);
  uVar3 = refresh_cur_watchface();
  if (param_2 == 3) {
    uVar2 = 0xe;
  }
  else if (param_2 == 4) {
    uVar2 = 0xc;
  }
  else {
    uVar2 = 0x10;
  }
  FUN_0c182bb4(uVar3,uVar2,param_3);
  uVar3 = refresh_cur_watchface();
  if (param_2 == 3) {
    uVar2 = 0xf;
  }
  else if (param_2 == 4) {
    uVar2 = 0xd;
  }
  else {
    uVar2 = 0x11;
  }
  uVar1 = num_connects(0);
  FUN_0c182bb4(uVar3,uVar2,uVar1);
  if (param_2 == 3) {
    puVar4 = (undefined1 *)(param_1 + 0x12);
  }
  else if (param_2 == 4) {
    puVar4 = (undefined1 *)(param_1 + 0x13);
  }
  else {
    puVar4 = (undefined1 *)(param_1 + 0x14);
  }
  *puVar4 = (char)param_3;
  return;
}


