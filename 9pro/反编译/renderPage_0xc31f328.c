// renderPage @ 0xc31f328  (thumb)

void renderPage(undefined4 *param_1,undefined2 param_2,int param_3)

{
  undefined4 uVar1;
  undefined2 uStack_12;
  
  uStack_12 = param_2;
  if (param_3 != 0) {
    func_0x0c46a6f2(*piRam200d4eac + 0x50,param_1);
  }
  if ((code *)*param_1 != (code *)0x0) {
    switch(*(undefined1 *)((int)param_1 + 5)) {
    case 0:
      uVar1 = 0xb;
      break;
    case 1:
      uVar1 = 10;
      break;
    case 2:
      uVar1 = 0xc;
      break;
    case 3:
      uVar1 = 0xe;
      break;
    case 4:
      uVar1 = 0xd;
      break;
    case 5:
      uVar1 = 0x18;
      break;
    case 6:
      uVar1 = 0x17;
      break;
    default:
      goto LAB_0c31f366;
    case 8:
      uVar1 = 0x1e;
      break;
    case 9:
      uVar1 = 0x1f;
      break;
    case 0xb:
      uVar1 = 0x2c;
    }
    (*(code *)*param_1)(*(undefined1 *)(param_1 + 1),uVar1,&uStack_12,2);
  }
LAB_0c31f366:
  FUN_0c31f302(param_1);
  return;
}


