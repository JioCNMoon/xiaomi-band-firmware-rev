//  @ 0xc2d69f8  (thumb)

void FUN_0c2d69f8(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint unaff_r6;
  undefined4 *unaff_r7;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    uVar2 = 0x160014;
code_r0x0c2d69fc:
    unaff_r7[6] = uVar2;
    goto LAB_0c2d6a46;
  }
  switch(unaff_r6) {
  case 3:
    uVar1 = 0x10;
    break;
  case 4:
    uVar1 = 0x2b;
    break;
  case 5:
    goto LAB_0c2d6a2a;
  case 6:
    uVar2 = 2;
    goto code_r0x0c2d6a26;
  case 7:
    uVar2 = 0;
code_r0x0c2d6a26:
    func_0x0c3cb868(uVar2);
    goto LAB_0c2d6a2a;
  case 8:
    func_0x0c435c48();
    unaff_r7[6] = 0x20001;
    unaff_r7[8] = 0;
    goto LAB_0c2d6a46;
  case 9:
    uVar1 = 4;
    break;
  case 10:
    uVar1 = 0x30;
    break;
  case 0xb:
    uVar1 = 0xe;
    break;
  case 0xc:
    uVar1 = 5;
    break;
  case 0xd:
    goto LAB_0c2d6a46;
  case 0xe:
    uVar1 = 0xc;
    break;
  case 0xf:
    uVar1 = 0x13;
    break;
  case 0x10:
    uVar1 = 0xf;
    break;
  case 0x11:
    uVar2 = 0x160007;
    goto code_r0x0c2d69fc;
  case 0x12:
    uVar1 = 0x1d;
    break;
  default:
    iVar4 = 0x13;
    iVar3 = 0x2c6e50ac;
    do {
      if (*(byte *)(iVar3 + 0xe4) == unaff_r6) {
        unaff_r7[2] = 0;
        unaff_r7[3] = 0;
        *(undefined1 *)unaff_r7 = 0;
        func_0x0c266d44(*(undefined2 *)(iVar3 + 0xec),unaff_r7[3],*unaff_r7,unaff_r7[1]);
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0xc;
    } while (iVar4 != 0x19);
    goto LAB_0c2d6a2a;
  }
  *(undefined2 *)((int)unaff_r7 + 0x1a) = uVar1;
LAB_0c2d6a46:
  FUN_0c2d5054(unaff_r7 + 5);
LAB_0c2d6a2a:
  FUN_0c2d502c();
  return;
}


