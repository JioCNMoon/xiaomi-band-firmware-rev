// FUN_0c854b58 @ 0xc854b58  (thumb)

void FUN_0c854b58(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [68];
  
  func_0x0c596e18(auStack_80,0,0x20);
  uVar1 = *(undefined4 *)(param_2 + 4);
  if (param_1 == 0) {
    FUN_0ca46938(auStack_80,0x20,0x2cc651a8,*(int *)(param_2 + 8),uVar1);
    func_0x0c595c20(*(undefined4 *)(iRam201165fc + 0x54),auStack_80);
    switch(*(undefined4 *)(param_2 + 0x18)) {
    case 0:
      goto code_r0x0c854c34;
    case 1:
      goto code_r0x0c854c66;
    case 2:
      goto code_r0x0c854c3e;
    case 3:
      goto code_r0x0c854c48;
    case 4:
      goto code_r0x0c854c52;
    case 5:
      goto code_r0x0c854c5c;
    case 6:
      goto code_r0x0c854bea;
    default:
      func_0x0c596e18(auStack_60,0,0x40);
      uVar3 = 0;
    }
  }
  else {
    iVar2 = *(int *)(param_2 + 8) % 0xc;
    if (iVar2 == 0) {
      iVar2 = 0xc;
    }
    FUN_0ca46938(auStack_80,0x20,0x2ccb20e4,iVar2,uVar1);
    func_0x0c595c20(*(undefined4 *)(iRam201165fc + 0x54),auStack_80);
    switch(*(undefined4 *)(param_2 + 0x18)) {
    case 0:
code_r0x0c854c34:
      uVar3 = FUN_0ca41974(0x2ccbd310);
      break;
    case 1:
code_r0x0c854c66:
      uVar3 = FUN_0ca41974(0x2ccbd324);
      break;
    case 2:
code_r0x0c854c3e:
      uVar3 = FUN_0ca41974(0x2ccbd338);
      break;
    case 3:
code_r0x0c854c48:
      uVar3 = FUN_0ca41974(0x2ccbd34c);
      break;
    case 4:
code_r0x0c854c52:
      uVar3 = FUN_0ca41974(0x2ccbd364);
      break;
    case 5:
code_r0x0c854c5c:
      uVar3 = FUN_0ca41974(0x2ccbd378);
      break;
    case 6:
code_r0x0c854bea:
      uVar3 = FUN_0ca41974(0x2ccbd38c);
      break;
    default:
      func_0x0c596e18(auStack_60,0,0x40);
      uVar3 = 0;
      goto LAB_0c854c04;
    }
    func_0x0c596e18(auStack_60,0,0x40);
    if (param_1 != 0) {
LAB_0c854c04:
      if (*(int *)(param_2 + 8) < 0xc) {
        uVar1 = 0x2ccbd3a0;
      }
      else {
        uVar1 = 0x2ccbd3b0;
      }
      uVar1 = FUN_0ca41974(uVar1);
      FUN_0ca46938(auStack_60,0x40,0x2cbebd3c,uVar3,uVar1);
      goto LAB_0c854c20;
    }
  }
  FUN_0ca46938(auStack_60,0x40,0x2cbe8de4,uVar3,uVar1);
LAB_0c854c20:
  func_0x0c595c20(*(undefined4 *)(iRam201165fc + 0x58),auStack_60);
  return;
}


