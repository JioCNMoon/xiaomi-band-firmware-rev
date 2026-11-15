//  @ 0xc294a4c  (thumb)

void FUN_0c294a4c(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  func_0x0c29c518();
  func_0x0c29cd7c(uRam200ceca8);
  uVar1 = uRam200cecac;
  if (param_1 == 0) {
    return;
  }
  func_0x0c06b0e8(6,0x2c6c7a7d,0x2c6cd029,0x2c6c9929,uRam200cecac);
  uVar4 = (uint)uRam200a9fae;
  if (99 < uVar1) {
    if (uVar1 == 0x12d) goto LAB_0c294b3c;
    goto LAB_0c294af2;
  }
  switch(uVar1) {
  case 0:
  case 99:
    if (uVar4 < 8) {
      iVar2 = 0x2c6c974c;
code_r0x0c294afc:
      uVar3 = *(undefined4 *)(iVar2 + uVar4 * 4);
      goto LAB_0c294b00;
    }
  default:
LAB_0c294af2:
    uVar3 = 0x2c6c7544;
    goto LAB_0c294b00;
  case 1:
    if (uVar4 < 8) {
      iVar2 = 0x2c6c976c;
      goto code_r0x0c294afc;
    }
    goto LAB_0c294af2;
  case 2:
    iVar2 = func_0x0c2929d4();
    uVar3 = 0x2c6c759f;
    uVar5 = 0x2c6c75ce;
    break;
  case 3:
  case 8:
  case 0x15:
    iVar2 = func_0x0c2929d4();
    uVar3 = 0x2c6c7659;
    uVar5 = 0x2c6c7687;
    break;
  case 4:
    iVar2 = func_0x0c2929d4();
    uVar3 = 0x2c6c7826;
    uVar5 = 0x2c6c7856;
    break;
  case 5:
    iVar2 = func_0x0c2929d4();
    uVar3 = 0x2c6c76b5;
    uVar5 = 0x2c6c76e2;
    break;
  case 6:
  case 0x13:
    iVar2 = func_0x0c2929d4();
    uVar3 = 0x2c6c776b;
    uVar5 = 0x2c6c779c;
    break;
  case 7:
LAB_0c294b3c:
    iVar2 = func_0x0c2929d4();
    uVar3 = 0x2c6c75fd;
    uVar5 = 0x2c6c762b;
    break;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
    iVar2 = func_0x0c2929d4();
    uVar3 = 0x2c6c770f;
    uVar5 = 0x2c6c773d;
    break;
  case 0xd:
  case 0xe:
  case 0x21:
    iVar2 = func_0x0c2929d4();
    uVar3 = 0x2c6c793e;
    uVar5 = 0x2c6c796c;
    break;
  case 0xf:
  case 0x1a:
    iVar2 = func_0x0c2929d4();
    uVar3 = 0x2c6c78e2;
    uVar5 = 0x2c6c7910;
    break;
  case 0x10:
  case 0x11:
  case 0x1b:
  case 0x1c:
    iVar2 = func_0x0c2929d4();
    uVar3 = 0x2c6c7886;
    uVar5 = 0x2c6c78b4;
    break;
  case 0x12:
  case 0x20:
  case 0x31:
  case 0x39:
  case 0x3a:
    iVar2 = func_0x0c2929d4();
    uVar3 = 0x2c6c7573;
    uVar5 = 0x2c6c77fa;
    break;
  case 0x14:
  case 0x1f:
    iVar2 = func_0x0c2929d4();
    uVar3 = 0x2c6c79f4;
    uVar5 = 0x2c6c7a22;
    break;
  case 0x1d:
  case 0x1e:
    iVar2 = func_0x0c2929d4();
    uVar3 = 0x2c6c799a;
    uVar5 = 0x2c6c79c7;
    break;
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
    iVar2 = func_0x0c2929d4();
    uVar3 = 0x2c6c7a50;
    uVar5 = 0x2c6c77cd;
  }
  if (iVar2 != 0) {
    uVar3 = uVar5;
  }
LAB_0c294b00:
  func_0x0c1e17d8(param_1,uVar3);
  func_0x0c1bafd8(param_1,9);
  func_0x0c1bba44(param_1,2);
  func_0x0c1bba44(param_1,0x4000);
  return;
}


