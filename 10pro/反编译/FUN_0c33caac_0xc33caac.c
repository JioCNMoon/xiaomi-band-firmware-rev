// FUN_0c33caac @ 0xc33caac  (thumb)

void FUN_0c33caac(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uStack_11;
  
  if (param_2 != 0) {
    uVar1 = *(undefined1 *)(param_1 + 0x3f8);
    FUN_0c130d20(6,0x2cb67344,0x2cd064ec,uVar1);
    switch(uVar1) {
    case 1:
    case 5:
    case 6:
      FUN_0c33d46c(param_1,0xf,1);
      break;
    case 2:
      FUN_0c33d46c(param_1,0xf,2);
      break;
    default:
      FUN_0c130d20(3,0x2cb67360,0x2cd064ec,*(undefined1 *)(param_1 + 0x3f8));
      break;
    case 4:
      FUN_0c33d46c(param_1,0xf,4);
    }
    FUN_0c141fe0(1,param_1 + 0x78);
    return;
  }
  uStack_11 = 0x10;
  FUN_0c33d31c(param_1,0xf,1,&uStack_11);
  return;
}


