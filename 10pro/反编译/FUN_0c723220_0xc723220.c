// FUN_0c723220 @ 0xc723220  (thumb)

void FUN_0c723220(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 in_r3;
  int unaff_r4;
  undefined4 *puVar5;
  int unaff_r6;
  int unaff_r7;
  
  switch(in_r3) {
  case 0:
    iVar4 = unaff_r6 + 0xa7;
    goto code_r0x0c723398;
  case 1:
    func_0x0c4c8db0();
    uVar1 = FUN_0c714708(0x2cc28970);
    if (3 < uVar1) {
      FUN_0c6427d0(0x2cc29334);
    }
    uVar1 = FUN_0c714708(0x2cc28970);
    if (3 < uVar1) {
      FUN_0c6427d0(0x2cc29378);
    }
    break;
  case 2:
    iVar4 = unaff_r6 + 0x67;
code_r0x0c723398:
    func_0x0c4c8980(iVar4,0,0x40);
    func_0x0c4c8db0(iVar4,unaff_r4 + 3);
    FUN_0c722c14();
    break;
  case 3:
    func_0x0c4c8db0();
    uVar1 = FUN_0c714708(0x2cc28970);
    if (3 < uVar1) {
      FUN_0c6427d0(0x2cc293b8);
    }
    puVar5 = (undefined4 *)(unaff_r7 + 8);
    func_0x0c4c8980(puVar5,0,0x28);
    iVar4 = FUN_0c13097c();
    if (iVar4 == 0) {
      uVar1 = FUN_0c714708(0x2cc28970);
      if (3 < uVar1) {
        FUN_0c6427d0(0x2cc28f0c,0);
      }
LAB_0c7237be:
      uVar1 = 0;
    }
    else {
      uVar1 = 0;
      do {
        *(int *)(unaff_r7 + uVar1 * 4 + 8) = iVar4;
        iVar4 = FUN_0c13097c(0,0x2cb9e350);
        uVar1 = uVar1 + 1 & 0xff;
      } while (iVar4 != 0);
      uVar2 = FUN_0c714708(0x2cc28970);
      if (3 < uVar2) {
        FUN_0c6427d0(0x2cc28f0c,uVar1);
      }
      if (uVar1 == 0) goto LAB_0c7237be;
      uVar2 = 0;
      do {
        uVar3 = FUN_0c714708(0x2cc28970);
        if (3 < uVar3) {
          FUN_0c6427d0(0x2cc28fbc,uVar2,*puVar5);
        }
        uVar2 = uVar2 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar2 != uVar1);
      if (uVar2 == 2) {
        FUN_0c12bcd8(*(undefined4 *)(unaff_r7 + 8));
        FUN_0c722c14();
        return;
      }
    }
    uVar2 = FUN_0c714708(0x2cc28970);
    if (2 < uVar2) {
      FUN_0c6427d0(0x2cc29400,uVar1);
    }
    break;
  default:
    iVar4 = FUN_0c714708(0x2cc28970);
    if (iVar4 != 0) {
      FUN_0c6427d0(0x2cc291b4,*(undefined1 *)(unaff_r4 + 1));
    }
  }
  return;
}


