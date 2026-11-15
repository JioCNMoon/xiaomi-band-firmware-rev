// dnKcJnI @ 0xc14aa20  (FUN_0c3a2658)

int dnKcJnI(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *extraout_r1;
  int iVar3;
  
  switch(param_1) {
  case 0xff01:
    iVar3 = func_0x0c0dc198(param_2);
    break;
  case 0xff02:
    iVar3 = func_0x0c14ad64(param_2);
    break;
  case 0xff03:
    func_0x0c143a14(3);
    iVar3 = func_0x0c0dd64c(param_2);
    break;
  case 0xff04:
    func_0x0c143a14(1);
    iVar3 = func_0x0c0dd700(param_2);
    break;
  case 0xff05:
    if (param_2 != (undefined4 *)0x0) {
      switch(*param_2) {
      case 0:
        func_0x0c0e72b0(param_2[1],param_2[4]);
        break;
      case 1:
        func_0x0c0e72e4(param_2[1],(int)*(char *)(param_2 + 2));
        break;
      case 2:
        func_0x0c0e7428(param_2[1],(int)*(char *)(param_2 + 2));
        break;
      case 3:
        uVar2 = func_0x0c0e77b4(param_2[1],(int)*(char *)(param_2 + 2));
        param_2[3] = uVar2;
        break;
      case 4:
        uVar2 = func_0x0c0e805c(param_2[1]);
        param_2[2] = uVar2;
        break;
      case 5:
        iVar3 = func_0x0c0e7dfc(param_2[1],(int)*(char *)(param_2 + 2));
        goto code_r0x0c14aa66;
      case 6:
        uVar2 = func_0x0c0e8080(param_2[1]);
        param_2[2] = uVar2;
        break;
      default:
        goto code_r0x0c14ab2e;
      }
code_r0x0c14aacc:
      return 0;
    }
    func_0x0c124180(0x2cb2c694,0x1b4,0);
    param_2 = extraout_r1;
code_r0x0c14ab22:
    func_0x0c124180(0x2cb2c694,0x365,param_2);
code_r0x0c14ab2e:
    iVar3 = 0x16;
    goto code_r0x0c14aa4e;
  default:
    iVar3 = 0x19;
    goto code_r0x0c14aa4e;
  case 0xff07:
    if (param_2 == (undefined4 *)0x0) goto code_r0x0c14ab2e;
    iVar3 = func_0x0c0e3104(*(undefined1 *)param_2,param_2[1],*(undefined2 *)(param_2 + 2),
                            *(undefined1 *)((int)param_2 + 10),param_4);
    break;
  case 0xff0b:
    goto code_r0x0c14aacc;
  case 0xff15:
    if (param_2 == (undefined4 *)0x0) goto code_r0x0c14ab22;
    iVar3 = func_0x0c0dd67c(param_2);
  }
code_r0x0c14aa66:
  if (-1 < iVar3) {
    return iVar3;
  }
  iVar3 = -iVar3;
code_r0x0c14aa4e:
  piVar1 = (int *)func_0x0c1245bc();
  *piVar1 = iVar3;
  return -1;
}


