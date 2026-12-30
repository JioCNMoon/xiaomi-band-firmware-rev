// FUN_0c5e9de4 @ 0xc5e9de4  (thumb)

void FUN_0c5e9de4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar1 = FUN_0c5e14b0();
  iVar5 = iRam201244e0;
  if ((iVar1 == 9) && (iRam201244e0 != 0)) {
    iVar1 = *(int *)(iRam201244ec + 0x50);
    if (0 < iVar1) {
      uVar6 = *(undefined4 *)(iRam201244ec + 0x58);
      iVar3 = 0;
      puVar4 = (undefined4 *)(*(int *)(iRam201244ec + 0x54) + -4);
      do {
        puVar4 = puVar4 + 1;
        iVar2 = func_0x0c4c9518(uVar6,*puVar4);
        if (iVar2 == 0) {
          iVar5 = *(int *)(iVar5 + iVar3 * 4);
          FUN_0c130d20(6,0x2cbfa044,0x2cbf71b0,0x2cd43818,iVar3);
          if (iVar5 == 0) {
            return;
          }
          uVar6 = FUN_0c408c60(iVar5);
          FUN_0c99f54c(uVar6,1);
          return;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != iVar1);
    }
    return;
  }
  FUN_0c130d20(4,0x2cbfa018,0x2cbf71b0,0x2cd43818,iRam201244e0);
  return;
}


