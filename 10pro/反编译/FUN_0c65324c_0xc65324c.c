// FUN_0c65324c @ 0xc65324c  (thumb)

void FUN_0c65324c(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  switch(param_1) {
  case 0:
  case 1:
  case 2:
    break;
  case 3:
    FUN_0c653070();
    break;
  case 4:
    if ((iRam20126ecc != 0) && (iRam20126ec8 != 0)) {
      FUN_0c130d20(6,0x2cb8e960,0x2cb9da58,0x2cd4bbec);
      FUN_0c2f125c(iRam20126ecc,iRam20126ec8);
      return;
    }
    FUN_0c130d20(6,0x2cb9285c,0x2cb9da58,0x2cd4bbec);
    break;
  default:
    FUN_0c130d20(3,0x2cc16cac,0x2cb9da58,0x2cd4bb98,param_1,param_3);
    return;
  case 7:
    if ((param_2 == 0) ||
       (iVar1 = DRAW_POST(uRam20126ebc,0x20126ec0,0x26,param_2,param_3), iVar1 != 0)) {
      FUN_0c130d20(3,0x2cc16c8c,0x2cb9da58,0x2cd4bb98,param_3);
    }
  }
  return;
}


