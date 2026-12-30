// FUN_0c30a824 @ 0xc30a824  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c30a824(void)

{
  bool bVar1;
  int iVar2;
  undefined4 *in_r3;
  int unaff_r4;
  byte bVar3;
  undefined4 uVar4;
  
  (*(code *)*in_r3)();
  (**(code **)(**(int **)(unaff_r4 + 4) + 8))(*(int **)(unaff_r4 + 4),0x39,1);
  (**(code **)**(undefined4 **)(unaff_r4 + 4))
            (*(undefined4 **)(unaff_r4 + 4),*(undefined1 *)(unaff_r4 + 0x20),3);
  (**(code **)**(undefined4 **)(unaff_r4 + 4))
            (*(undefined4 **)(unaff_r4 + 4),*(undefined1 *)(unaff_r4 + 0x1c),2);
  (**(code **)**(undefined4 **)(unaff_r4 + 4))
            (*(undefined4 **)(unaff_r4 + 4),*(undefined1 *)(unaff_r4 + 0x24),3);
  (**(code **)**(undefined4 **)(unaff_r4 + 4))
            (*(undefined4 **)(unaff_r4 + 4),*(undefined1 *)(unaff_r4 + 0x28),0);
  bVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
    bVar3 = (byte)uVar4;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  (**(code **)(**(int **)(unaff_r4 + 4) + 0x14))
            (*(int **)(unaff_r4 + 4),*(undefined1 *)(unaff_r4 + 0x1c),&UNK_0c19f9bd);
  (**(code **)(**(int **)(unaff_r4 + 4) + 4))
            (*(int **)(unaff_r4 + 4),*(undefined1 *)(unaff_r4 + 0x1c),2,0);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  (**(code **)(**(int **)(unaff_r4 + 4) + 8))
            (*(int **)(unaff_r4 + 4),*(undefined1 *)(unaff_r4 + 0x20),0);
  wzpgUPdkovAeDCtl(20000);
  (**(code **)(**(int **)(unaff_r4 + 4) + 8))
            (*(int **)(unaff_r4 + 4),*(undefined1 *)(unaff_r4 + 0x24),1);
  wzpgUPdkovAeDCtl(20000);
  (**(code **)(**(int **)(unaff_r4 + 4) + 8))
            (*(int **)(unaff_r4 + 4),*(undefined1 *)(unaff_r4 + 0x24),0);
  wzpgUPdkovAeDCtl(20000);
  (**(code **)(**(int **)(unaff_r4 + 4) + 8))
            (*(int **)(unaff_r4 + 4),*(undefined1 *)(unaff_r4 + 0x24),1);
  wzpgUPdkovAeDCtl(20000);
  iVar2 = FUN_0c4703f0(0x2c64ffc8,0x2c6f6824);
  if (iVar2 != 0) {
    FUN_0c06b0e8(3,_FUN_0c30a95c,iVar2);
    FUN_0c0707a4();
    if (iVar2 < 0) {
      FUN_0c06b0e8(3,0x2c6f36f0);
      FUN_0c06b0e8(1,0x2c6f3710,iVar2);
    }
  }
  return;
}


