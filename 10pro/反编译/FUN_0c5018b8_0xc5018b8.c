// FUN_0c5018b8 @ 0xc5018b8  (thumb)

void FUN_0c5018b8(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  
  if (((param_1 == (undefined4 *)0x0) || (param_3 == 0)) || (param_2 == (undefined4 *)0x0)) {
    FUN_0c130d20(6,0x2cbbf46c,0x2cb7aa24,0x2cd2bfa8);
  }
  else {
    if (*(int *)param_2[1] != iRam20117278) {
      iRam2011727c = 0;
      uRam20117280 = 0;
      iRam20117284 = 0;
      uRam20117288 = 0;
      iRam20117278 = *(int *)param_2[1];
    }
    switch(*param_2) {
    case 0x18:
      iRam2011727c = FUN_0c4f7d2c();
      if (iRam2011727c == 0) {
        uRam20117280 = 0;
        iRam20117284 = 0;
        uRam20117288 = 0;
      }
      break;
    case 0x19:
      uRam20117280 = FUN_0c4f7af4(param_1,*param_1,4);
      return;
    case 0x1a:
      iRam20117284 = FUN_0c4f7af4(param_1,*param_1,4);
      if ((iRam20117284 != 1) && (iRam20117284 != 2)) {
        if (iRam20117284 == 4) {
          iRam20117284 = 3;
        }
        else {
          iRam20117284 = 0;
        }
      }
      break;
    case 0x1b:
      iVar1 = FUN_0c4f7af4(param_1,*param_1,4);
      if (iVar1 == 5) {
        uRam20117288 = 2;
      }
      else if (iVar1 == 6) {
        uRam20117288 = 1;
      }
      else if (iVar1 == 7) {
        uRam20117288 = 3;
      }
      else {
        uRam20117288 = 0;
      }
    }
  }
  return;
}


