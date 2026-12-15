// FUN_0c208ff4 @ 0xc208ff4  (thumb)

undefined4 FUN_0c208ff4(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  
  if (param_2 < 2) {
    return 0;
  }
  iVar4 = 1;
  do {
    param_3 = param_3 + 1;
    pcVar3 = (char *)*param_3;
    if (*pcVar3 != '\\') {
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbe8de4);
      goto FUN_0c209016;
    }
    switch(pcVar3[1]) {
    case 'n':
      (**(code **)(param_1 + 0x1c))(param_1,0x2cd03408);
      break;
    case 'r':
      (**(code **)(param_1 + 0x1c))(param_1,0x2cd03158);
      break;
    case 't':
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbbdb90);
      break;
    case 'x':
      uVar1 = FUN_0ca48634(pcVar3 + 2,0,0x10);
      uVar2 = FUN_0ca4ed4c(pcVar3 + 2,10);
      if (uVar2 < 7) {
        if (uVar2 < 3) {
          if (uVar2 != 0) {
            (**(code **)(param_1 + 0x1c))(param_1,0x2cbcd460,uVar1 & 0xff);
          }
        }
        else {
          (**(code **)(param_1 + 0x1c))(param_1,0x2cbee95c,uVar1 & 0xff,(uVar1 << 0x10) >> 0x18);
        }
        break;
      }
      (**(code **)(param_1 + 0x1c))
                (param_1,0x2cbee958,uVar1 & 0xff,(uVar1 << 0x10) >> 0x18,(uVar1 << 8) >> 0x18,
                 uVar1 >> 0x18);
      goto joined_r0x0c20909e;
    }
FUN_0c209016:
joined_r0x0c20909e:
    iVar4 = iVar4 + 1;
    if (param_2 == iVar4) {
      return 0;
    }
  } while( true );
}


