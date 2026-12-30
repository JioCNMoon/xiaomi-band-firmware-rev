// FUN_0c3bdad4 @ 0xc3bdad4  (thumb)

undefined4 FUN_0c3bdad4(void)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int unaff_r7;
  
  iVar3 = -unaff_r7;
  *(int *)(unaff_r7 + 0x44) = iVar3;
  cVar1 = *(char *)(*(int *)(unaff_r7 + 4) + 8);
  if (cVar1 == '\x04') {
    FUN_0c3bd4c8(iVar3,*(undefined4 *)(unaff_r7 + 4));
  }
  else if (cVar1 == '\x02') {
    uVar4 = FUN_0c131664(0);
    iVar5 = *(int *)(unaff_r7 + 4);
    *(uint *)(iVar3 + 0x120) = (uVar4 / 0x3c) * 0x3c;
    *(undefined1 *)(iVar3 + 0x11c) = 0;
    uVar2 = *(undefined2 *)(iVar5 + 10);
    *(undefined4 *)(unaff_r7 + 8) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    FUN_0c141fe0(0,unaff_r7 + 8,uVar4 * -0x77777777);
    FUN_0c130d20(7,0x2cb7ade0,0x2cb79628,uVar2);
    FUN_0c3bced8(iVar3,0);
    *(uint *)(iVar3 + 0x124) = *(uint *)(iVar3 + 0x124) | 4;
    FUN_0c3bcab8(iVar3);
    if (1 < *(int *)(iVar3 + 0x124) - 1U) {
      *(undefined4 *)(iVar3 + 0x124) = 0;
    }
  }
  return 0;
}


