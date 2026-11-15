//  @ 0xc3429f8  (thumb)

void FUN_0c3429f8(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  code *pcVar6;
  
  if (param_1 != 0xc) {
    iVar1 = FUN_0c3413d0(3,param_2,param_1);
    if (iVar1 == 0) {
      return;
    }
    uVar3 = 0x2c6fe9d4;
LAB_0c342a12:
    func_0x0c06b0e8(3,uVar3);
    return;
  }
  if (param_2 == (undefined1 *)0x0) {
    iVar1 = FUN_0c3413d0(3,0,0xc);
    if (iVar1 == 0) {
      return;
    }
    uVar3 = 0x2c6fea05;
    goto LAB_0c342a12;
  }
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0) {
    iVar1 = FUN_0c3413d0(3,param_2,0xc);
    if (iVar1 == 0) goto LAB_0c342a78;
    uVar3 = 0x2c6fea2a;
    goto code_r0x0c342a40;
  }
  switch(*param_2) {
  case 0:
    if ((*(int *)(iVar1 + 0xc) != 0) &&
       (pcVar6 = *(code **)(*(int *)(iVar1 + 0xc) + 4), pcVar6 != (code *)0x0)) {
      (*pcVar6)(*(undefined4 *)(iVar1 + 0x10),*(undefined1 *)(iVar1 + 8));
      goto LAB_0c342a78;
    }
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) goto LAB_0c342a78;
    uVar3 = 0x2c6fea52;
    break;
  case 1:
    if ((*(int *)(iVar1 + 0xc) == 0) ||
       (pcVar6 = *(code **)(*(int *)(iVar1 + 0xc) + 8), pcVar6 == (code *)0x0)) {
      iVar4 = FUN_0c3413d0(3);
      if (iVar4 != 0) {
        func_0x0c06b0e8(3,0x2c6fea79,0x2c704a27);
      }
    }
    else {
      (*pcVar6)(*(undefined4 *)(iVar1 + 0x10));
    }
    iVar4 = func_0x0c083420(0x200ad5f4);
    if ((iVar4 == 1) && (iVar4 = FUN_0c3413d0(7), iVar4 != 0)) {
      func_0x0c06b0e8(7,0x2c6feaa0);
    }
    FUN_0c34125c(iVar1);
    goto LAB_0c342a78;
  case 2:
    if ((*(undefined4 **)(iVar1 + 0xc) != (undefined4 *)0x0) &&
       (pcVar6 = (code *)**(undefined4 **)(iVar1 + 0xc), pcVar6 != (code *)0x0)) {
      (*pcVar6)(*(undefined4 *)(iVar1 + 0x10),*(int *)(param_2 + 0xc),
                *(undefined1 *)(*(int *)(param_2 + 0xc) + 6));
      goto LAB_0c342a78;
    }
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) goto LAB_0c342a78;
    uVar3 = 0x2c6feac6;
    break;
  case 3:
    puVar5 = *(undefined1 **)(param_2 + 0xc);
    if ((*(int *)(iVar1 + 0xc) == 0) ||
       (pcVar6 = *(code **)(*(int *)(iVar1 + 0xc) + 0xc), pcVar6 == (code *)0x0)) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        uVar3 = 0x2c6feaed;
code_r0x0c342b30:
        func_0x0c06b0e8(3,uVar3,0x2c704a27);
      }
    }
    else {
code_r0x0c342b10:
      (*pcVar6)(*(undefined4 *)(iVar1 + 0x10),*puVar5,*(undefined4 *)(puVar5 + 4),
                *(undefined2 *)(puVar5 + 8));
    }
    goto code_r0x0c342b1a;
  case 4:
    puVar5 = *(undefined1 **)(param_2 + 0xc);
    if ((*(int *)(iVar1 + 0xc) != 0) &&
       (pcVar6 = *(code **)(*(int *)(iVar1 + 0xc) + 0x10), pcVar6 != (code *)0x0))
    goto code_r0x0c342b10;
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      uVar3 = 0x2c6feb14;
      goto code_r0x0c342b30;
    }
code_r0x0c342b1a:
    uVar3 = *(undefined4 *)(puVar5 + 4);
code_r0x0c342b1c:
    func_0x0c070790(uVar3);
    goto LAB_0c342a78;
  case 5:
    iVar4 = *(int *)(param_2 + 0xc);
    if ((*(int *)(iVar1 + 0xc) != 0) &&
       (pcVar6 = *(code **)(*(int *)(iVar1 + 0xc) + 0x14), pcVar6 != (code *)0x0)) {
      (*pcVar6)(*(undefined4 *)(iVar1 + 0x10),iVar4,*(undefined1 *)(iVar4 + 6),
                *(undefined1 *)(iVar4 + 7));
      goto LAB_0c342a78;
    }
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) goto LAB_0c342a78;
    uVar3 = 0x2c6feb3b;
    break;
  case 6:
    iVar4 = *(int *)(param_2 + 0xc);
    if ((*(int *)(iVar1 + 0xc) != 0) &&
       (pcVar6 = *(code **)(*(int *)(iVar1 + 0xc) + 0x18), pcVar6 != (code *)0x0)) {
      (*pcVar6)(*(undefined4 *)(iVar1 + 0x10),iVar4,*(undefined1 *)(iVar4 + 6),
                *(undefined1 *)(iVar4 + 7),*(undefined1 *)(iVar4 + 8));
      goto LAB_0c342a78;
    }
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) goto LAB_0c342a78;
    uVar3 = 0x2c6feb62;
    break;
  case 7:
    iVar4 = *(int *)(param_2 + 0xc);
    if ((*(int *)(iVar1 + 0xc) == 0) ||
       (pcVar6 = *(code **)(*(int *)(iVar1 + 0xc) + 0x1c), pcVar6 == (code *)0x0)) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        func_0x0c06b0e8(3,0x2c6feb89,0x2c704a27);
      }
    }
    else {
      (*pcVar6)(*(undefined4 *)(iVar1 + 0x10),iVar4,*(undefined4 *)(iVar4 + 8),
                *(undefined4 *)(iVar4 + 0xc));
    }
    goto code_r0x0c342bc0;
  case 8:
    iVar4 = *(int *)(param_2 + 0xc);
    if ((*(int *)(iVar1 + 0xc) == 0) ||
       (pcVar6 = *(code **)(*(int *)(iVar1 + 0xc) + 0x20), pcVar6 == (code *)0x0)) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        func_0x0c06b0e8(3,0x2c6febb0,0x2c704a27);
      }
    }
    else {
      (*pcVar6)(*(undefined4 *)(iVar1 + 0x10),iVar4,*(undefined4 *)(iVar4 + 8),
                *(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 0x10),
                *(undefined2 *)(iVar4 + 0x14),*(undefined2 *)(iVar4 + 0x16));
    }
    func_0x0c070790(*(undefined4 *)(iVar4 + 0x10));
code_r0x0c342bc0:
    uVar3 = *(undefined4 *)(iVar4 + 0xc);
    goto code_r0x0c342b1c;
  case 9:
    if ((*(int *)(iVar1 + 0xc) != 0) &&
       (pcVar6 = *(code **)(*(int *)(iVar1 + 0xc) + 0x24), pcVar6 != (code *)0x0)) {
      (*pcVar6)(*(undefined4 *)(iVar1 + 0x10),*(int *)(param_2 + 0xc),
                *(undefined4 *)(*(int *)(param_2 + 0xc) + 8));
      goto LAB_0c342a78;
    }
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) goto LAB_0c342a78;
    uVar3 = 0x2c6febd7;
    break;
  case 10:
    iVar4 = *(int *)(param_2 + 0xc);
    if ((*(int *)(iVar1 + 0xc) != 0) &&
       (pcVar6 = *(code **)(*(int *)(iVar1 + 0xc) + 0x28), pcVar6 != (code *)0x0)) {
      (*pcVar6)(*(undefined4 *)(iVar1 + 0x10),iVar4,iVar4 + 8,*(undefined1 *)(iVar4 + 0x28));
      goto LAB_0c342a78;
    }
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) goto LAB_0c342a78;
    uVar3 = 0x2c6febfe;
    break;
  default:
    iVar1 = FUN_0c3413d0(4);
    if (iVar1 == 0) goto LAB_0c342a78;
    uVar2 = 4;
    uVar3 = 0x2c6fec25;
    goto LAB_0c342a42;
  }
code_r0x0c342a40:
  uVar2 = 3;
LAB_0c342a42:
  func_0x0c06b0e8(uVar2,uVar3);
LAB_0c342a78:
  if (*(int *)(param_2 + 8) != 0) {
    func_0x0c070790(*(undefined4 *)(param_2 + 0xc));
  }
  func_0x0c070790(param_2);
  return;
}


