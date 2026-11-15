//  @ 0xc2d69c0  (thumb)

void FUN_0c2d69c0(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  uint uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_54 [4];
  undefined4 uStack_50;
  undefined4 uStack_48;
  
  func_0x0c06b0e8(7,0x2c6e23d0);
  if (iRam200d0644 != 0) {
    func_0x0c1d8698();
    iRam200d0644 = 0;
  }
  bVar1 = *(byte *)(param_1 + 0xc);
  func_0x0c4349c0(auStack_54,0,0x2c);
  uStack_50 = CONCAT22(3,(undefined2)uStack_50);
  uStack_48 = 0x200a0204;
  if (bVar1 < 2) {
    uStack_50 = 0x160014;
    goto LAB_0c2d6a46;
  }
  switch(bVar1) {
  case 3:
    uVar3 = 0x10;
    break;
  case 4:
    uVar3 = 0x2b;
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
    uStack_50 = 0x20001;
    uStack_48 = 0;
    goto LAB_0c2d6a46;
  case 9:
    uVar3 = 4;
    break;
  case 10:
    uVar3 = 0x30;
    break;
  case 0xb:
    uVar3 = 0xe;
    break;
  case 0xc:
    uVar3 = 5;
    break;
  case 0xd:
    goto LAB_0c2d6a46;
  case 0xe:
    uVar3 = 0xc;
    break;
  case 0xf:
    uVar3 = 0x13;
    break;
  case 0x10:
    uVar3 = 0xf;
    break;
  case 0x11:
    uStack_50 = 0x160007;
    goto LAB_0c2d6a46;
  case 0x12:
    uVar3 = 0x1d;
    break;
  default:
    iVar5 = 0x13;
    iVar4 = 0x2c6e50ac;
    do {
      if (*(byte *)(iVar4 + 0xe4) == bVar1) {
        uStack_68 = uStack_68 & 0xffffff00;
        func_0x0c266d44(*(undefined2 *)(iVar4 + 0xec),0,uStack_68,uStack_64,0,0,0);
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar5 != 0x19);
    goto LAB_0c2d6a2a;
  }
  uStack_50 = CONCAT22(uVar3,(undefined2)uStack_50);
LAB_0c2d6a46:
  FUN_0c2d5054(auStack_54);
LAB_0c2d6a2a:
  FUN_0c2d502c();
  return;
}


