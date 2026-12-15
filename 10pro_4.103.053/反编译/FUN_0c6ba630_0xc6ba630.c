// FUN_0c6ba630 @ 0xc6ba630  (thumb)

undefined4 * FUN_0c6ba630(void)

{
  ushort uVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  
  iVar6 = 0x200dc928;
  uVar7 = 0;
  cRam200dc948 = '\0';
  do {
    while( true ) {
      *(char *)(iVar6 + 0x22) = (char)uVar7;
      uVar1 = FUN_0c6ba05c(uVar7 & 0xff,7);
      uVar4 = (uint)uVar1;
      *(ushort *)(iVar6 + 0x24) = uVar1;
      if (uVar4 != 0) break;
      *(char *)(iVar6 + 0x23) = (char)uVar1;
      uVar7 = uVar7 + 1;
      FUN_0ca4ef40(6,0,0x2cc6a774,0x2cbd1080,0x2cdd0cc8,*(undefined1 *)(iVar6 + 0x22),0);
      iVar6 = iVar6 + 4;
      if (uVar7 == 10) goto LAB_0c6ba6c2;
    }
    cRam200dc948 = cRam200dc948 + '\x01';
    *(undefined1 *)(iVar6 + 0x23) = 1;
    uVar7 = uVar7 + 1;
    FUN_0ca4ef40(6,0,0x2cc6a774,0x2cbd1080,0x2cdd0cc8,*(undefined1 *)(iVar6 + 0x22),uVar4);
    iVar6 = iVar6 + 4;
  } while (uVar7 != 10);
LAB_0c6ba6c2:
  FUN_0ca4ef40(6,0,0x2cc6a79c,0x2cbd1080,0x2cdd0cc8,cRam200dc948,uVar4);
  piVar2 = piRam200eb420;
  if (iRam200eb41c != 0) {
    for (; piVar2 != (int *)0x200eb420; piVar2 = (int *)*piVar2) {
      if (piVar2[2] == 0xf0003) {
        puVar3 = (undefined4 *)FUN_0ca57fd4(0x1c);
        if (puVar3 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        piVar5 = (int *)piVar2[6];
        goto LAB_0c8f736c;
      }
    }
  }
  piVar2 = (int *)FUN_0ca57fd4(0x30);
  if (piVar2 != (int *)0x0) {
    func_0x0c596e18((int)piVar2 + 0xd,0,0x23);
    *piVar2 = 0x200eb420;
    piVar2[1] = (int)piRam200eb424;
    *piRam200eb424 = (int)piVar2;
    piVar2[2] = 0xf0003;
    piVar5 = piVar2 + 5;
    piVar2[5] = (int)piVar5;
    piVar2[6] = (int)piVar5;
    *(undefined1 *)(piVar2 + 3) = 0;
    piRam200eb424 = piVar2;
    puVar3 = (undefined4 *)FUN_0ca57fd4(0x1c);
    if (puVar3 != (undefined4 *)0x0) {
LAB_0c8f736c:
      puVar3[1] = piVar5;
      *puVar3 = piVar2 + 5;
      *(undefined4 **)piVar2[6] = puVar3;
      piVar2[6] = (int)puVar3;
      puVar3[4] = 0xc6ba55d;
      puVar3[5] = 0;
      puVar3[6] = 0;
      puVar3[2] = piVar2;
      iRam200eb41c = iRam200eb41c + 1;
      *(undefined1 *)(puVar3 + 3) = 0;
      piVar2[4] = piVar2[4] + 1;
      return puVar3;
    }
    piVar5 = (int *)piVar2[1];
    *(int **)(*piVar2 + 4) = piVar5;
    *piVar5 = *piVar2;
    FUN_0ca57f88(piVar2);
  }
  return (undefined4 *)0x0;
}


