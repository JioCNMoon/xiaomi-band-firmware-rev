// FUN_0c4a683c @ 0xc4a683c  (thumb)

void FUN_0c4a683c(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  if (iRam201130a8 != 0) {
    FUN_0c4a6614();
    uVar2 = FUN_0c99b5a0(iRam201130a8);
    puVar6 = (undefined4 *)(uVar2 * 0x1c + 0x200d3638);
    puVar7 = (undefined4 *)(uVar2 * 0x1c + 0x200d353c);
    for (; iVar3 = FUN_0c99b5b0(iRam201130a8), (int)uVar2 <= iVar3; uVar2 = uVar2 + 1) {
      iVar3 = FUN_0c99b688(iRam201130a8,uVar2);
      iVar4 = FUN_0c3ff490();
      if (uVar2 < 10U - iVar4) {
        iVar4 = FUN_0c3ff490();
        puVar5 = puVar6;
        if (iVar4 != 0) {
          puVar5 = puVar7;
        }
        if (iVar3 != 0) {
          iVar4 = puVar5[3];
          if (iRam200d3750 == iVar4) {
            cVar1 = *(char *)(puVar5 + 4);
            if (cVar1 != '\0') {
              cVar1 = '\x01';
            }
            FUN_0c408904(iVar3,*puVar5,puVar5[1],puVar5[2],0,cVar1);
            iVar4 = puVar5[3];
          }
          if (iRam200d3754 == iVar4) {
            cVar1 = *(char *)(puVar5 + 4);
            if (cVar1 != '\0') {
              cVar1 = '\x01';
            }
            FUN_0c408904(iVar3,*puVar5,puVar5[1],puVar5[2],0,cVar1);
            iVar4 = puVar5[3];
          }
          if (iRam200d3758 == iVar4) {
            cVar1 = *(char *)(puVar5 + 4);
            if (cVar1 != '\0') {
              cVar1 = '\x01';
            }
            FUN_0c408904(iVar3,*puVar5,puVar5[1],puVar5[2],0,cVar1);
            iVar4 = puVar5[3];
          }
          if (iVar4 == iRam200d375c) {
            cVar1 = *(char *)(puVar5 + 4);
            if (cVar1 != '\0') {
              cVar1 = '\x01';
            }
            FUN_0c408904(iVar3,*puVar5,puVar5[1],puVar5[2],0,cVar1);
            iVar4 = puVar5[3];
          }
          if (iVar4 == iRam200d3760) {
            cVar1 = *(char *)(puVar5 + 4);
            if (cVar1 != '\0') {
              cVar1 = '\x01';
            }
            FUN_0c408904(iVar3,*puVar5,puVar5[1],puVar5[2],0,cVar1);
          }
        }
      }
      else {
        FUN_0c130d20(3,0x2cbad3bc,0x2cb99114,0x2cd258a8,uVar2,10U - iVar4);
      }
      puVar7 = puVar7 + 7;
      puVar6 = puVar6 + 7;
    }
  }
  return;
}


