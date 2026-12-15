// FUN_0c1db220 @ 0xc1db220  (thumb)

undefined4 FUN_0c1db220(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  undefined4 in_r3;
  int iVar3;
  int iVar4;
  undefined4 unaff_r6;
  
  iVar4 = 0x200fe038;
  func_0x0c596e18(0x200fe04c,0,0x30,in_r3,in_r3);
  if (iRam200fe038 == 0) {
    iVar1 = FUN_0ca57fd4(0x60);
    iVar3 = iRam200fe038;
    iRam200fe038 = iVar1;
    if (iVar1 == 0) goto LAB_0c1db28e;
    uVar2 = FUN_0c1d9534();
    FUN_0c2809d0(uVar2,iRam200fe038);
  }
  iVar4 = 0x200fe034;
  if (iRam200fe034 == 0) {
    iVar1 = FUN_0ca57fd4(0x60);
    if (iVar1 == 0) {
      iVar3 = iRam200fe034;
      iRam200fe034 = iVar1;
      iVar1 = FUN_0ca3dfe4(0x2cbcbd54,0x7fd,0);
LAB_0c1db28e:
      FUN_0ca3dfe4(0x2cbcbd54,0x7f8);
      *(undefined4 *)(iVar4 + 0x44) = unaff_r6;
      *(int *)(iVar4 + 4) = iVar1;
      iVar4 = *(int *)(iVar3 + extraout_r1);
      *(undefined1 *)(iVar4 + extraout_r1) = *(undefined1 *)(iVar3 + extraout_r1);
      *(int *)(iVar4 + extraout_r1) = iVar4;
      switch(iVar3) {
      case 0:
        break;
      case 1:
        break;
      case 2:
        break;
      case 3:
        break;
      case 4:
        break;
      case 5:
        break;
      case 6:
        break;
      case 7:
        break;
      case 8:
        break;
      case 9:
        break;
      case 10:
        break;
      case 0xb:
        break;
      case 0xc:
        break;
      case 0xd:
        break;
      case 0xe:
        break;
      case 0xf:
        break;
      default:
        FUN_0ca46938(0x200fdf28,0x40,0x2cbcc84c,iVar3);
        break;
      case 0x12:
        break;
      case 0x13:
        break;
      case 0x14:
        break;
      case 0x15:
        break;
      case 0x16:
        break;
      case 0x17:
        break;
      case 0x18:
        break;
      case 0x19:
        break;
      case 0x1a:
        break;
      case 0x1b:
        break;
      case 0x1c:
        break;
      case 0x1d:
        break;
      case 0x1e:
        break;
      case 0x1f:
        break;
      case 0x20:
        break;
      case 0x21:
        break;
      case 0x22:
        break;
      case 0x23:
        break;
      case 0x24:
        break;
      case 0x25:
        break;
      case 0x26:
        break;
      case 0x27:
        break;
      case 0x28:
        break;
      case 0x29:
        break;
      case 0x2a:
        break;
      case 0x2b:
        break;
      case 0x2c:
        break;
      case 0x2d:
        break;
      case 0x2e:
        break;
      case 0x2f:
        break;
      case 0x30:
        break;
      case 0x31:
        break;
      case 0x32:
      }
      FUN_0ca4ef40(4,0,0x2cbcc860,0x2cbcb8a4,0x2ccbe3a4,0x2cd78258,0x2ccef414,iVar3);
      FUN_0c349048(0x200fe03c,iVar3);
      return 0;
    }
    iRam200fe034 = iVar1;
    uVar2 = FUN_0c1d9534();
    FUN_0c2809d0(uVar2,iRam200fe034);
  }
  FUN_0c348f84(0x200fe03c,0x200cec0c);
  FUN_0c1dcd28(3,&UNK_0c1dc4ad);
  FUN_0c1dcd28(1,&UNK_0c1dc48d);
  return 0;
}


