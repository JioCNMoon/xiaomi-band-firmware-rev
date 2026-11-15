//  @ 0xc0407dc  (thumb)

int FUN_0c0407dc(int param_1,int param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  char *pcVar3;
  code *pcVar4;
  int *unaff_r5;
  
  if ((*(int *)(param_1 + 0x10) != 0) &&
     (unaff_r5 = *(int **)(*(int *)(param_1 + 0x10) + 0x1c), pcVar3 = param_3,
     unaff_r5 != (int *)0x0)) goto LAB_0c0407f8;
  uVar2 = 0x16c;
  while( true ) {
    pcVar3 = (char *)0x0;
    func_0x0c064b8a(0x2c5d9c4e,uVar2);
    param_2 = extraout_r1;
LAB_0c0407f8:
    if (param_2 != 0x50c) break;
    if ((((pcVar3 != (char *)0x0) && (iVar1 = *unaff_r5, iVar1 != 0)) &&
        (*(int *)(iVar1 + 0x10) != 0)) &&
       (pcVar4 = *(code **)(*(int *)(iVar1 + 0x10) + 0x10), pcVar4 != (code *)0x0)) {
      iVar1 = (*pcVar4)(iVar1,pcVar3);
      if (iVar1 < 0) {
        func_0x0c06b0e8(3,0x2c5d9cb8,0x2c5da2cc,-iVar1);
      }
      else if (*param_3 == '\0') {
        func_0x0c06b0e8(3,0x2c5d9cb8,0x2c5da2cc,-iVar1);
        iVar1 = -0x13;
      }
      return iVar1;
    }
    uVar2 = 0x197;
  }
  if (param_2 == 0x50d) {
    iVar1 = FUN_0c03e940(unaff_r5);
    return iVar1;
  }
  if (param_2 != 0x401) {
    pcVar4 = *(code **)(*(int *)(*unaff_r5 + 0x10) + 0x14);
    if (pcVar4 != (code *)0x0) {
      iVar1 = (*pcVar4)();
      return iVar1;
    }
    return -0x19;
  }
  iVar1 = func_0x0c069dfc(unaff_r5 + 4);
  if (iVar1 < 0) {
    return iVar1;
  }
  if ((param_3 == (char *)0x0) || ((char)unaff_r5[8] == -1)) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = 0;
    *(char *)(unaff_r5 + 8) = (char)unaff_r5[8] + '\x01';
    *(int **)param_3 = unaff_r5;
  }
  func_0x0c069e8c(unaff_r5 + 4);
  return iVar1;
}


