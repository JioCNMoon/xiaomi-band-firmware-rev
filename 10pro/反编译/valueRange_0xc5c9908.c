// valueRange @ 0xc5c9908  (FUN_0c3a2658)

void valueRange(short *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  short sVar2;
  
  func_0x0c130d20(7,0x2cbf2aa8,*param_1,param_4,param_4);
  func_0x0c130d20(7,0x2cbf2ac8,*(undefined1 *)((int)param_1 + 0x199));
  iVar1 = func_0x0c3fe560();
  if ((iVar1 == 1) && (((char)param_1[0xcc] == '\0' || (*(char *)((int)param_1 + 0x199) == '\0'))))
  {
    func_0x0c130d20(7,0x2cbf2ae8);
    return;
  }
  switch(*param_1) {
  case 0x112:
    func_0x0c9a93e4(1,2,0);
    sVar2 = *param_1;
    break;
  case 0x113:
  case 0x117:
    func_0x0c459310(2);
    sVar2 = *param_1;
    break;
  case 0x114:
    func_0x0c459310(3);
    sVar2 = *param_1;
    break;
  case 0x115:
    func_0x0c459310(1);
    sVar2 = *param_1;
    break;
  case 0x116:
    func_0x0c459310(0);
    sVar2 = *param_1;
    break;
  default:
    goto LAB_0c5c9954;
  }
  if (sVar2 == 0x113) {
    valueStart();
  }
LAB_0c5c9954:
  return;
}


