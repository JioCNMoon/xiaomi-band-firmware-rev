// FUN_0c68e9d6 @ 0xc68e9d6  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

undefined4 FUN_0c68e9d6(void)

{
  ushort uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int unaff_r6;
  int unaff_r7;
  
  FUN_0ca4ef40(6,0,0x2cc62254,0x2cc61a9c);
  uVar1 = *(ushort *)(unaff_r6 + 0x10);
  if (uVar1 == 0) {
    uRam201085be = (undefined1)uVar1;
    uRam201085bc = uVar1;
  }
  else {
    iVar6 = *(int *)(unaff_r6 + 0x14) + 2;
    iVar5 = iVar6 + (uint)uVar1 * 2;
    do {
      cVar2 = *(char *)(iVar6 + -2);
      if (cVar2 == '\x01') {
        uRam201085bc = CONCAT11(uRam201085bc._1_1_,*(undefined1 *)(iVar6 + -1));
      }
      else if (cVar2 == '\x02') {
        uRam201085bc = CONCAT11(*(undefined1 *)(iVar6 + -1),(undefined1)uRam201085bc);
      }
      else if (cVar2 == '\x03') {
        uRam201085be = *(undefined1 *)(iVar6 + -1);
      }
      iVar6 = iVar6 + 2;
    } while (iVar6 != iVar5);
  }
  FUN_0c68c6ac(0x2010847c,0x14d);
  FUN_0c68cd8c();
  FUN_0c6937fc();
  FUN_0c6901d8(0);
  FUN_0c68fa38();
  *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x24);
  *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x20);
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x14);
  puVar3 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar3 == (undefined4 *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    *puVar3 = 0x130001;
    puVar3[1] = 0;
    puVar3[2] = 0;
    uVar4 = FUN_0c8f71f0();
    FUN_0ca57f88(puVar3);
  }
  return uVar4;
}


