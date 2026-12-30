// FUN_0c9db0c0 @ 0xc9db0c0  (thumb)

undefined4 FUN_0c9db0c0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  FUN_0c130d20(6,0x2ccb5d18,0x2ccb5a34,0x2cdbf8c4,param_4);
  iVar1 = func_0x0ca00c98(0x200eb90c);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    piVar2 = (int *)func_0x0ca00c98(iVar1);
    if ((piVar2 != (int *)0x0) && (param_2 == piVar2[1] && param_1 == *piVar2)) break;
    iVar1 = func_0x0ca00fb8(0x200eb90c,iVar1);
  }
  iVar3 = func_0x0ca00c98(iVar1);
  if (iVar3 != 0) {
    if (param_4 == 0) {
      do {
        if (param_3 == *(int *)(iVar3 + 8)) {
          if (*(int *)(iVar3 + 0x1c) != 0) {
            func_0x0ca008d0();
          }
          *(undefined4 *)(iVar3 + 0x1c) = 0;
        }
        iVar3 = func_0x0ca00fb8(iVar1,iVar3);
      } while (iVar3 != 0);
    }
    else {
      do {
        if (*(int *)(iVar3 + 8) == param_3) {
          if (*(int *)(iVar3 + 0x1c) != 0) {
            func_0x0ca008d0();
          }
          *(undefined4 *)(iVar3 + 0x1c) = 0;
          uVar5 = func_0x0ca00c88(param_4);
          if (uVar5 < 0x201) {
            iVar6 = func_0x0ca008e0(uVar5 + 1);
            if (iVar6 == 0) {
LAB_0c9db1ec:
              *(int *)(iVar3 + 0x1c) = iVar6;
              return 0;
            }
            func_0x0ca00600(iVar6,param_4);
            *(int *)(iVar3 + 0x1c) = iVar6;
          }
          else {
            iVar6 = func_0x0ca008e0(0x204);
            if (iVar6 == 0) goto LAB_0c9db1ec;
            FUN_0c12a8bc(iVar6,0x200,0x2cb417c4,param_4);
            iVar4 = func_0x0ca00c88(iVar6);
            *(undefined4 *)(iVar6 + iVar4) = uRam2cb6519c;
            *(int *)(iVar3 + 0x1c) = iVar6;
          }
        }
        iVar3 = func_0x0ca00fb8(iVar1,iVar3);
      } while (iVar3 != 0);
    }
  }
  uRam20140318 = 6;
  iRam20140320 = param_1;
  iRam20140324 = param_2;
  iRam20140328 = param_3;
  FUN_0c981584(0x20,0x20140318,1);
  return 1;
}


