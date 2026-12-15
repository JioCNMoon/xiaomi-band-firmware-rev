// FUN_0c791734 @ 0xc791734  (thumb)

void FUN_0c791734(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc93f40,0x2cc946f0,0x2cde0e3c);
    uVar3 = 0x2ccef414;
  }
  else {
    iVar1 = FUN_0ca4803c(param_2);
    switch(iVar1) {
    case 0xb:
    case 0xd:
    case 0xe:
    case 0x10:
      uVar3 = FUN_0ca41974(0x2cc95504);
      break;
    default:
      iVar2 = FUN_0c77861c();
      if (iVar2 == 0) {
        if (iVar1 == 0x74) {
          uVar3 = 0x2cc95550;
        }
        else {
          uVar3 = 0x2cc95564;
        }
        uVar3 = FUN_0ca41974(uVar3);
      }
      else {
        uVar3 = FUN_0ca41974(0x2cc95538);
      }
      break;
    case 0x11:
      uVar3 = FUN_0ca41974(0x2cc9551c);
    }
  }
  (*(code *)0x1c0658c5)(param_1 + 200,uVar3);
  return;
}


