// FUN_0c43ffec @ 0xc43ffec  (thumb)

void FUN_0c43ffec(void)

{
  char *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  
  pcVar1 = pcRam2010fcc8;
  uRam2010fd9c = 1;
  if (pcRam2010fcc8 == (char *)0x0) {
    FUN_0c130d20(4,0x2cb95f08,0x2cb7416c,0x2cd1ea44);
    return;
  }
  uVar3 = (uint)bRam2010fd9d;
  if (uVar3 != 0) {
    FUN_0c130d20(4,0x2cb95f2c,0x2cb7416c,0x2cd1ea44,uVar3);
    FUN_0c43fe54();
    FUN_0c440668();
    return;
  }
  if (uRam2010fcc0 == 1) {
    FUN_0c130d20(4,0x2cb95f48,0x2cb7416c,0x2cd1ea44);
    uRam2010fda0 = uRam2010fcb8;
    uRam2010fda4 = uRam2010fcbc;
    uRam2010fcc0 = uVar3;
    FUN_0c43fe54();
    FUN_0c440668();
    return;
  }
  FUN_0c43ea24(pcRam2010fcc8);
  if (*pcVar1 != '\0') {
    iVar4 = *(int *)(pcVar1 + 0x14);
    if (iVar4 != 0) goto LAB_0c440020;
    uVar2 = func_0x0c4c8f30(*(undefined4 *)(pcVar1 + 0x24));
    *(undefined4 *)(pcVar1 + 0x14) = uVar2;
    TpModel(uVar2,0);
    uVar5 = *(undefined4 *)(pcVar1 + 0x14);
    uVar2 = FUN_0c125c38(0x2cb95d44);
    func_0x0c4c9490(uVar5,uVar2);
  }
  iVar4 = *(int *)(pcVar1 + 0x14);
  if (iVar4 == 0) {
    FUN_0c43ff6c();
    return;
  }
LAB_0c440020:
  func_0x0c4c9188(iVar4,2,0,0x144);
  FUN_0c43f764(*(undefined4 *)(pcVar1 + 0x24));
  func_0x0c4c8870(*(undefined4 *)(pcVar1 + 0x24),0xc,0);
  FUN_0c43ff6c();
  return;
}


