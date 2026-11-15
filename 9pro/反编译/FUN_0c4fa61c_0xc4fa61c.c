//  @ 0xc4fa61c  (thumb)

void FUN_0c4fa61c(undefined4 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  
  if ((param_2 == (undefined1 *)0x0) || (param_1 == (undefined4 *)0x0)) {
    return;
  }
  switch(*param_1) {
  case 2:
    puVar4 = param_2;
    FUN_0c4fa2d8();
    *param_2 = 3;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    if (iRam200efbec == 0) {
      return;
    }
    func_0x0c4349f0(param_2 + 8,0x200efb6c,iRam200efbec,0,param_1,puVar4);
    iVar2 = iRam200efbec;
    break;
  default:
    goto LAB_0c4fa4ba;
  case 4:
    FUN_0c4fa2d8();
    *param_2 = 5;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    if (iRam200efc70 == 0) {
      return;
    }
    func_0x0c4349f0(param_2 + 8,0x200efbf0);
    iVar2 = iRam200efc70;
    break;
  case 6:
    FUN_0c4fa334();
    *param_2 = 7;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    if (iRam200efd7c == 0) {
      return;
    }
    func_0x0c4349f0(param_2 + 8,iRam200efd7c + 0x110,0x82);
    uVar1 = 0x82;
    goto code_r0x0c4fa524;
  case 8:
    FUN_0c4fa38c();
    *param_2 = 9;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    if (iRam200efd78 == 0) {
      return;
    }
    func_0x0c4349f0(param_2 + 8,0x200efcf8);
    iVar2 = iRam200efd78;
    break;
  case 10:
    FUN_0c4fa38c();
    *param_2 = 0xb;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    if (iRam200efcf4 == 0) {
      return;
    }
    func_0x0c4349f0(param_2 + 8,0x200efc74);
    iVar2 = iRam200efcf4;
    break;
  case 0xc:
    *param_2 = 0xd;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    func_0x0c1ffca0();
    uVar3 = func_0x0c4faa60();
    uVar1 = 8;
    *(undefined8 *)(param_2 + 8) = uVar3;
code_r0x0c4fa524:
    param_2[4] = uVar1;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    goto LAB_0c4fa4ba;
  }
  *(int *)(param_2 + 4) = iVar2;
LAB_0c4fa4ba:
  return;
}


