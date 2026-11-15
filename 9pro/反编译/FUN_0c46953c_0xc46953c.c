//  @ 0xc46953c  (thumb)

void FUN_0c46953c(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0;
  *param_1 = 0x2c70f5d0;
  param_1[2] = 0xffffffff;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  if ((param_2 != 0) && (param_3 != 0)) {
    iVar1 = func_0x0c071170(param_3 << 2);
    param_1[6] = iVar1;
    if (iVar1 == 0) {
      func_0x0c35e5e0(3,0x2c70d56d,0x2c7991a5,0x10c);
    }
    else {
      piVar4 = (int *)(param_2 + -4);
      do {
        piVar4 = piVar4 + 1;
        if ((*piVar4 == 0) || (*(int *)(*(int *)(*piVar4 + 0xc) + 0x10) == 0)) {
          func_0x0c35e5e0(3,0x2c7991e4,0x2c7991a5,0x114);
        }
        else {
          uVar2 = func_0x0c4916d8(0x20);
          FUN_0c4693c8(uVar2,*piVar4,param_4,param_5);
          *(undefined4 *)(param_1[6] + iVar3 * 4) = uVar2;
        }
        iVar3 = iVar3 + 1;
      } while (param_3 != iVar3);
      param_1[3] = param_3;
      *(undefined1 *)(param_1 + 1) = 7;
    }
  }
  return;
}


