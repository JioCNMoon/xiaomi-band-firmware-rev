// __ci___5 @ 0xc651420  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c651216) */

undefined4 __ci___5(void)

{
  short sVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  int unaff_r9;
  
  uVar3 = FUN_0c64eb10(*(undefined4 *)(unaff_r7 + 0x80));
  *(undefined4 *)(unaff_r9 + 7) = uVar3;
  *(short *)(unaff_r9 + 4) = *(short *)(unaff_r9 + 4) + 4;
  FUN_0ca4ef40(6,0,0x2cc556a0,0x2cdca898);
  sVar1 = *(short *)(unaff_r9 + 4);
  if ((ushort)(sVar1 + 6U) < 0x208) {
    *(undefined1 *)(unaff_r9 + 6) = 1;
    uVar2 = FUN_0c64eae0(sVar1 + 3);
    *(undefined2 *)(unaff_r9 + 1) = uVar2;
    uVar2 = FUN_0c64eae0(*(undefined2 *)(unaff_r9 + 4));
    *(undefined2 *)(unaff_r9 + 4) = uVar2;
    if (unaff_r4 == 0) {
      FUN_0ca4ef40(3,0,0x2cc548f4,0x2cdca8cc);
    }
    else {
      uVar5 = unaff_r5[1];
      uVar3 = *unaff_r5;
      *(undefined4 *)(unaff_r7 + 0x1c) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x20) = uVar5;
      *(undefined2 *)(unaff_r7 + 0x24) = *(undefined2 *)(unaff_r5 + 2);
      puVar6 = *(undefined4 **)(unaff_r4 + 8);
      *puVar6 = uVar3;
      puVar6[1] = uVar5;
      uVar2 = *(undefined2 *)(unaff_r5 + 2);
      *(undefined1 *)((int)puVar6 + 10) = 1;
      *(undefined2 *)(puVar6 + 2) = uVar2;
      if ((sVar1 == -6) || (iVar4 = FUN_0c65109c(), 0 < iVar4)) {
        uVar3 = (**(code **)(unaff_r4 + 0xc))();
        return uVar3;
      }
      FUN_0ca4ef40(3,0,0x2cc556d8,0x2cdca8cc);
    }
    uVar3 = 0xffffffff;
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc556bc,0x2cdca898);
    uVar3 = 2;
  }
  return uVar3;
}


