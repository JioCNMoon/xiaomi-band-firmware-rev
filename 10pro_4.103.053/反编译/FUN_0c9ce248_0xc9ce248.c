// FUN_0c9ce248 @ 0xc9ce248  (thumb)

void FUN_0c9ce248(void)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  short *psVar10;
  
  if (iRam20121948 == 0) {
    iRam20121948 = FUN_0c9cb5ea(1,0);
  }
  if (iRam20121944 == 0) {
    iRam20121944 = FUN_0c9cb61e(&stack0xffffffe8);
  }
  FUN_0c9de014();
  if (cRam201273f8 == '\0') {
    puVar6 = (undefined1 *)0x20127444;
    piVar7 = (int *)0x2ce24174;
    puVar9 = (undefined4 *)0x2ce24168;
    psVar10 = (short *)0x2ce24170;
    do {
      piVar8 = piVar7 + 1;
      iVar3 = *piVar7;
      *(undefined4 *)(iVar3 + 0x110) = 0;
      *(undefined4 *)(iVar3 + 0x130) = 0;
      *(undefined4 *)(iVar3 + 0x150) = 0;
      *(undefined4 *)(iVar3 + 0x170) = 0;
      *(undefined4 *)(iVar3 + 400) = 0;
      *(undefined4 *)(iVar3 + 0x1b0) = 0;
      *(undefined4 *)(iVar3 + 0x1d0) = 0;
      *(undefined4 *)(iVar3 + 0x1f0) = 0;
      *(undefined4 *)(iVar3 + 8) = 0xffffffff;
      *(undefined4 *)(iVar3 + 0x10) = 0xffffffff;
      *(uint *)(iVar3 + 0x30) = *(uint *)(iVar3 + 0x30) & 0x7ff00ff0 | 9;
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6[3] = 0;
      puVar6[4] = 0;
      puVar6[5] = 0;
      puVar6[6] = 0;
      puVar6[7] = 0;
      uVar4 = *puVar9;
      sVar1 = *psVar10;
      iVar3 = func_0x0cbbb140();
      if (iVar3 == 1) {
        *(undefined4 *)(iRame000ed08 + ((char)sVar1 + 0x10) * 4) = uVar4;
        DataSynchronizationBarrier(0xf);
      }
      else {
        FUN_0c9cba24((int)(char)sVar1,0xc9cba09);
      }
      uVar2 = ((int)*psVar10 + 0x10U & 0xff) - 0x10;
      if ((int)(uVar2 * 0x1000000) < 0) {
        *(undefined1 *)(((int)*psVar10 + 0x10U & 0xf) + 0xe000ed14) = 0xa0;
      }
      else {
        *(undefined1 *)((uVar2 & 0xff) + 0xe000e400) = 0xa0;
        iVar5 = ((uVar2 & 0xff) >> 5) * 4;
        iVar3 = 1 << (uVar2 & 0x1f);
        *(int *)(iVar5 + -0x1fff1d80) = iVar3;
        *(int *)(iVar5 + -0x1fff1f00) = iVar3;
      }
      puVar6 = puVar6 + 8;
      piVar7 = piVar8;
      puVar9 = puVar9 + 1;
      psVar10 = psVar10 + 1;
    } while (piVar8 != (int *)0x2ce2417c);
    cRam201273f8 = '\x01';
  }
  return;
}


