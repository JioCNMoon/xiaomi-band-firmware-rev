// FUN_0c3e2240 @ 0xc3e2240  (thumb)

void FUN_0c3e2240(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  switch(param_4) {
  case 1:
    iVar2 = FUN_0c068350(uRam200d2968,0x100,0x2c757364,1);
    if (iVar2 < 1) {
      uVar1 = 0x2c757372;
LAB_0c3e2280:
      FUN_0c06b0e8(3,uVar1,0x2c6eeaad,0x2c7587c5);
      return;
    }
    break;
  case 2:
    iVar2 = FUN_0c068350(uRam200d2968,0x100,0x2c7573a4,2);
    if (iVar2 < 1) {
      uVar1 = 0x2c7573b5;
      goto LAB_0c3e2280;
    }
    break;
  case 3:
  case 5:
    iVar2 = FUN_0c068350(uRam200d2968,0x100,0x2c7573ea);
    if (iVar2 < 1) {
      uVar1 = 0x2c75740a;
      goto LAB_0c3e2280;
    }
    break;
  case 4:
    iVar2 = FUN_0c068350(uRam200d2968,0x100,0x2c757439,4);
    if (iVar2 < 1) {
      uVar1 = 0x2c757443;
      goto LAB_0c3e2280;
    }
    break;
  default:
    iVar2 = 0;
  }
  if ((*param_1 == '\x05') && (cRam200d29c8 != '\0')) {
    FUN_0c3e2144(*puRam200d28c8,uRam200d2968,iVar2);
  }
  FUN_0c3e2144(uRam200d27f0,uRam200d2968,iVar2);
  return;
}


