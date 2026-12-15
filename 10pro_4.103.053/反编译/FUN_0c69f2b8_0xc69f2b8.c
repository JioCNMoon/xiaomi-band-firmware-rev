// FUN_0c69f2b8 @ 0xc69f2b8  (thumb)

/* WARNING: Possible PIC construction at 0x0c69f392: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c69f396) */
/* WARNING: Removing unreachable block (ram,0x0c69f3f6) */
/* WARNING: Removing unreachable block (ram,0x0c69f3a6) */
/* WARNING: Removing unreachable block (ram,0x0c69f3ae) */
/* WARNING: Removing unreachable block (ram,0x0c69f3b2) */
/* WARNING: Removing unreachable block (ram,0x0c69f3be) */
/* WARNING: Removing unreachable block (ram,0x0c69f3c2) */

void FUN_0c69f2b8(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  
  if (piRam20108b58 == (int *)0x0) {
    uVar5 = 0x2cc52434;
    uVar3 = 0x2cdcf388;
  }
  else {
    if (*piRam20108b58 == 0) {
      return;
    }
    iVar2 = *(int *)(*piRam20108b58 + 0x34);
    if (iVar2 == 0) {
      return;
    }
    func_0x0c596cf0(iVar2,1);
    func_0x0c5966d8(*(undefined4 *)(*piRam20108b58 + 0x34));
    piVar4 = piRam20108b58;
    *(undefined4 *)(*piRam20108b58 + 0x34) = 0;
    if (piVar4[4] != 0) {
      iVar2 = *piVar4;
      if (iVar2 == 0) {
        return;
      }
      cVar1 = *(char *)(iVar2 + 0x10);
      *(undefined1 *)(iVar2 + 0x10) = 0;
      if (cVar1 != '\0') {
        if (cVar1 == '\x04') {
          FUN_0c8a9ea4(0x2cc65748);
          piVar4 = piRam20108b58;
        }
        (**(code **)(piVar4[4] + 0x10))();
        (**(code **)(piRam20108b58[4] + 0x18))(piRam20108b58[4],0);
        func_0x0c595ea0(piRam20108b58[1]);
        piVar4 = piRam20108b58;
        if (piRam20108b58 == (int *)0x0) {
          uVar5 = 0x2cc52434;
          uVar3 = 0x2cdcf408;
          goto LAB_0c69f3e0;
        }
      }
      iVar2 = *piVar4;
      if (iVar2 == 0) {
        return;
      }
      func_0x0c596cf0(*(undefined4 *)(iVar2 + 0x24),1);
      func_0x0c596cf0(*(undefined4 *)(iVar2 + 0x14),1);
      func_0x0c596cf0(*(undefined4 *)(iVar2 + 0x28),1);
      func_0x0c596cf0(*(undefined4 *)(iVar2 + 0x18),1);
      func_0x0c596cf0(*(undefined4 *)(iVar2 + 0x20),1);
      func_0x0c596cf0(*(undefined4 *)(iVar2 + 0x48),1);
      func_0x0c5966a0(*(undefined4 *)(iVar2 + 0x24),0xffffff,0);
      func_0x0c596868(*(undefined4 *)(iVar2 + 0x24),0xff,0);
      uVar5 = *(undefined4 *)(iVar2 + 0x24);
      uVar3 = FUN_0ca41974(0x2cc65718);
      func_0x0c595c20(uVar5,uVar3);
      (*(code *)0x1c02afdd)(*(undefined4 *)(iVar2 + 0x24),2,0,0x133);
      return;
    }
    uVar5 = 0x2cc6581c;
    uVar3 = 0x2cdcf428;
  }
LAB_0c69f3e0:
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,uVar3,uVar5);
  return;
}


