// FUN_0c2c4294 @ 0xc2c4294  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2c4294(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  FUN_0c06b0e8(6,0x2c6d936a,0x2c6e44b8,0x2c6d98ce);
  puVar1 = puRam200cf814;
  if (puRam200cf814 == (undefined4 *)0x0) {
    FUN_0c06b0e8(4,0x2c6cd184,0x2c6cd16f,0x2c6d9c8c);
  }
  else if (*_FUN_0c2c4358 != '\0') {
    iVar3 = FUN_0c1f15bc(puRam200cf814);
    iVar6 = puVar1[1];
    iVar2 = 0x2c77ae9e;
    if (iVar6 != 0) {
      iVar2 = iVar6;
    }
    if (iVar3 == 0) {
      uVar4 = 4;
      uVar5 = 0x2c68a031;
    }
    else {
      uVar4 = 6;
      uVar5 = 0x2c6d937a;
    }
    FUN_0c06b0e8(uVar4,uVar5,0x2c6cd178,0x2c6d969c,iVar2,*puVar1);
  }
  FUN_0c2c080c();
  *(byte *)(iRam200cfe04 + 0x14) = *(byte *)(iRam200cfe04 + 0x14) | 1;
  iVar2 = FUN_0c2c0ad4();
  if (iVar2 == 1) {
    FUN_0c2c1c6c(0);
    FUN_0c2c3dc8();
    iVar2 = *(int *)(iRam200cf900 + 0x40);
  }
  else {
    if (iVar2 != 2) goto LAB_0c2c42d4;
    FUN_0c2c3dc8();
    iVar2 = *(int *)(iRam200cf900 + 0x18);
  }
  if (iVar2 != 0) {
    FUN_0c46e654();
  }
LAB_0c2c42d4:
  FUN_0c2c2ed0();
  return;
}


