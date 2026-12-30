// FUN_0c52f9f0 @ 0xc52f9f0  (thumb)

void FUN_0c52f9f0(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint auStack_2c [2];
  
  iVar2 = FUN_0c53e608(0x2cbcb1b8);
  if ((iVar2 == 1) && (iVar2 = FUN_0c53e61c(0x2cbcb1b8,0x201195b0,1), iVar2 == 1)) {
    if (uRam201195b4 == 0) {
      uVar5 = (uint)bRam201195b0;
      goto LAB_0c52faa0;
    }
  }
  else {
    bRam201195b0 = 0;
    uVar5 = uRam201195b4;
    if (uRam201195b4 != 0) goto LAB_0c52fa14;
LAB_0c52faa0:
    uRam201195b4 = FUN_0c981450(0x18,&UNK_0c5ef729,0,uVar5);
  }
  if (bRam201195b0 != 0) {
    return;
  }
LAB_0c52fa14:
  iVar2 = FUN_0c9d5b4c();
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cbca12c,0x2cbcb09c,0x2cd2ecb0);
  }
  else {
    for (iVar7 = *(int *)(iVar2 + 4); iVar2 != iVar7; iVar7 = *(int *)(iVar7 + 4)) {
      while (bVar1 = *(byte *)(iVar7 + 0x88), bVar1 != 0) {
        iVar7 = *(int *)(iVar7 + 4);
        if (iVar2 == iVar7) goto LAB_0c52fa6e;
      }
      iVar6 = 0x200d8864;
      do {
        auStack_2c[0] = (uint)bVar1;
        uVar3 = FUN_0c406578(auStack_2c);
        iVar4 = func_0x0c4c9518(uVar3,iVar6);
        if ((iVar4 != 0) && (iVar4 = func_0x0c4c9518(iVar7 + 8,iVar6), iVar4 == 0)) {
          *(undefined1 *)(iVar7 + 0x91) = 1;
        }
        iVar6 = iVar6 + 0x40;
      } while (iVar6 != 0x200d8ba4);
    }
LAB_0c52fa6e:
    FUN_0c9d6bd0();
    bRam201195b0 = 1;
    FUN_0c53e5ec(0x2cbcb1b8,0x201195b0);
  }
  return;
}


