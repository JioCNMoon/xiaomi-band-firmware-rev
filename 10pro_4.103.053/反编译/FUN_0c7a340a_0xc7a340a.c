// FUN_0c7a340a @ 0xc7a340a  (thumb)

void FUN_0c7a340a(undefined4 *param_1,undefined4 *param_2,int param_3,undefined1 param_4)

{
  undefined8 uVar1;
  int iVar2;
  
  uRam201115ad = param_4;
  uRam20111578 = FUN_0c8fadf4();
  if (((param_1 == (undefined4 *)0x0) || (param_3 == 0)) || (param_2 == (undefined4 *)0x0)) {
    FUN_0ca4ef40(6,0,0x2cc99418,0x2cc966e4,0x2cde3228);
    uVar1 = uRam20111578;
  }
  else {
    if (*(int *)param_2[1] != iRam20111540) {
      iRam20111544 = 0;
      uRam20111548 = 0;
      iRam2011154c = 0;
      uRam20111550 = 0;
      iRam20111540 = *(int *)param_2[1];
    }
    uVar1 = uRam20111578;
    switch(*param_2) {
    case 0x16:
      iRam20111544 = FUN_0c7a0850(param_1);
      uVar1 = uRam20111578;
      if (iRam20111544 == 0) {
        uRam20111548 = 0;
        iRam2011154c = 0;
        uRam20111550 = 0;
      }
      break;
    case 0x17:
      uRam20111548 = FUN_0c7a0e3c(param_1,*param_1,4);
      return;
    case 0x18:
      iRam2011154c = FUN_0c7a0e3c(param_1,*param_1,4);
      uVar1 = uRam20111578;
      if ((iRam2011154c != 1) && (iRam2011154c != 2)) {
        if (iRam2011154c == 4) {
          iRam2011154c = 3;
        }
        else {
          iRam2011154c = 0;
        }
      }
      break;
    case 0x19:
      iVar2 = FUN_0c7a0e3c(param_1,*param_1,4);
      uVar1 = uRam20111578;
      if (iVar2 == 5) {
        uRam20111550 = 2;
      }
      else if (iVar2 == 6) {
        uRam20111550 = 1;
      }
      else if (iVar2 == 7) {
        uRam20111550 = 3;
      }
      else {
        uRam20111550 = 0;
      }
    }
  }
  uRam20111578._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam20111578._0_4_ = (undefined4)uVar1;
  return;
}


