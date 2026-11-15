// FUN_0c2ecf68 @ 0xc2ecf68  (FUN_0c3a2658)

void FUN_0c2ecf68
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  switch(*param_4) {
  case 0x74:
    iVar3 = func_0x0c2fdd88(9);
    puVar2 = (undefined4 *)func_0x0c13903c(0x10);
    if (puVar2 == (undefined4 *)0x0) {
      *(undefined1 *)(param_4 + 3) = 0x33;
      return;
    }
    *puVar2 = param_3;
    puVar2[2] = param_4[0xf];
    iVar3 = (**(code **)(iVar3 + 4))(puVar2,param_4 + 5,0x2ccfe940);
    *(char *)(param_4 + 3) = (char)iVar3;
    if (iVar3 == 0) {
      return;
    }
    goto code_r0x0c2ecfde;
  case 0x75:
    puVar2 = (undefined4 *)func_0x0c2ff274(param_4[0xf]);
    iVar3 = func_0x0c2eaad0(param_4[0xf]);
    *(char *)(param_4 + 3) = (char)iVar3;
    if (iVar3 != 0) {
      return;
    }
code_r0x0c2ecfde:
    func_0x0c138ff8(puVar2);
    break;
  case 0x76:
    uVar1 = func_0x0c2eaae8(param_4[0xf],param_4 + 0x11,*(undefined1 *)((int)param_4 + 0x4a));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x77:
    uVar1 = func_0x0c2eab08(param_4[0xf]);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x78:
    uVar1 = func_0x0c2eab20(param_4[0xf],param_4 + 0x11);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x79:
    uVar1 = func_0x0c2eab3c(param_4[0xf],*(undefined2 *)(param_4 + 0x11),param_4 + 5);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x7a:
    uVar1 = func_0x0c2eab5c(param_4[0xf],*(undefined2 *)(param_4 + 0x11),
                            *(undefined2 *)((int)param_4 + 0x46),param_4 + 0x12,param_4 + 5);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x7b:
    uVar1 = func_0x0c2eab8c(param_4[0xf],*(undefined2 *)(param_4 + 0x11));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x7c:
    uVar1 = func_0x0c2eaba8(param_4[0xf],*(undefined2 *)(param_4 + 0x11),param_4 + 0x12,
                            *(undefined2 *)((int)param_4 + 0x46));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x7d:
    uVar1 = func_0x0c2eabd0(param_4[0xf],*(undefined2 *)(param_4 + 0x11),param_4 + 0x12,
                            *(undefined2 *)((int)param_4 + 0x46));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x7e:
    uVar1 = func_0x0c2eabf8(param_4[0xf],*(undefined2 *)(param_4 + 0x11),
                            *(undefined2 *)((int)param_4 + 0x46));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x7f:
    uVar1 = func_0x0c2eac18(param_4[0xf],*(undefined2 *)(param_4 + 0x11));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x80:
    uVar1 = func_0x0c2eac34(param_4[0xf],param_4[0x11]);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x81:
    uVar1 = func_0x0c2eac50(param_4[0xf],param_4[0x11],param_4[0x12],param_4[0x13],param_4[0x14],
                            param_4[0x15],param_4[0x16]);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x82:
    uVar1 = func_0x0c2eac88(param_4[0xf]);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x83:
    uVar1 = func_0x0c2eaca0(param_4[0xf],*(undefined1 *)(param_4 + 0x11),
                            *(undefined1 *)((int)param_4 + 0x45));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x84:
    uVar1 = func_0x0c2eacc0(param_4[0xf]);
    *(undefined1 *)(param_4 + 3) = uVar1;
  }
  return;
}


