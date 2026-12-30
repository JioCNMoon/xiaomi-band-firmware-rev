// FUN_0c24b6c0 @ 0xc24b6c0  (thumb)

void FUN_0c24b6c0(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if ((int)((uint)*(byte *)(param_3 + 0xce1) << 0x19) < 0) {
    uVar3 = 0x2cb32300;
  }
  else if ((*(byte *)(param_3 + 0x65b) & 8) == 0) {
    uVar3 = 0x2cb66f84;
  }
  else {
    uVar3 = 0x2cb32300;
  }
  if (param_1 != (undefined4 *)0x0) {
    do {
      while( true ) {
        uVar2 = *param_1;
        iVar1 = FUN_0c130bb0(uVar2,0x3a);
        if ((iVar1 == 0) || (*(char *)(iVar1 + 1) != ' ')) break;
        iVar1 = FUN_0c240d78(param_2,uVar2);
        if (iVar1 != 0) {
          return;
        }
        iVar1 = FUN_0c240d78(param_2,uVar3);
        if (iVar1 != 0) {
          return;
        }
LAB_0c24b6ee:
        param_1 = (undefined4 *)param_1[1];
        if (param_1 == (undefined4 *)0x0) goto LAB_0c24b71a;
      }
      if (-1 < (int)((uint)*(byte *)(param_3 + 0x65e) << 0x1c)) goto LAB_0c24b6ee;
      FUN_0c23f820(param_3,0x2cb42f9c);
      param_1 = (undefined4 *)param_1[1];
    } while (param_1 != (undefined4 *)0x0);
  }
LAB_0c24b71a:
  FUN_0c240d78(param_2,uVar3);
  return;
}


