// FUN_0c6a4b4c @ 0xc6a4b4c  (thumb)

/* WARNING: Possible PIC construction at 0x0c88e5d2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c88e5d6) */
/* WARNING: Removing unreachable block (ram,0x0c88e5aa) */

void FUN_0c6a4b4c(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  byte bVar7;
  undefined4 uVar8;
  
  if (iRam20108ba8 == 0) {
    uVar8 = 0x2cc52434;
  }
  else {
    if (*(int *)(iRam20108ba8 + 0x54) != 0) {
      if (*(char *)(iRam20108ba8 + 0x51) != '\0') {
        return;
      }
      FUN_0ca4ef40(6,0,0x2cc661d0,0x2cc65e90,0x2cdcf834);
      uVar4 = *(uint *)(iRam20108ba8 + 0x48);
      if (iRam20108ba8 == 0) {
        uVar8 = 0x2cc52434;
      }
      else if (*(int *)(iRam20108ba8 + 0x58) == 0) {
        uVar8 = 0x2cc6613c;
      }
      else {
        if (*(int *)(iRam20108ba8 + 0x5c) != 0) {
          if (uVar4 == 3) {
            iVar3 = FUN_0c8a0c78(*(int *)(iRam20108ba8 + 0x5c),0);
            if (iVar3 != 0) {
              iVar6 = func_0x0c595db0(*(undefined4 *)(iRam20108ba8 + 0x58));
              if ((iVar6 == 0) || (bVar7 = *(byte *)(iVar6 + 2), bVar7 != 1)) {
                bVar7 = 0;
              }
              if (*(int *)(iVar3 + 0x54) != 0) {
                bVar2 = func_0x0c5965c0();
                if (bVar7 == 0) {
                  func_0x0c596678(*(undefined4 *)(iVar3 + 0x54),2);
                  func_0x0c595f40(*(undefined4 *)(iVar3 + 0x54),1);
                  bVar1 = *(byte *)(iVar3 + 0x60);
                }
                else {
                  func_0x0c596678(*(undefined4 *)(iVar3 + 0x54),3);
                  bVar1 = *(byte *)(iVar3 + 0x60);
                }
                if (((bVar1 == 5) || (bVar1 - 1 < 2)) && (bVar7 != (bVar2 & 1))) {
                  iVar3 = *(int *)(iVar3 + 0x54);
                  goto SUB_0c596a48;
                }
              }
              return;
            }
          }
          else {
            iVar3 = func_0x0c596428();
            iVar3 = FUN_0c8a0c78(*(undefined4 *)(iRam20108ba8 + 0x5c),iVar3 + 1);
            if ((iVar3 != 0) && (iVar3 = FUN_0c5f7a38(), uVar4 < 3)) {
              piVar5 = (int *)func_0x0c597308(*(undefined4 *)(iVar3 + 100));
              if (piVar5 == (int *)0x0) {
                return;
              }
              iVar6 = *piVar5;
              if (iVar6 != iVar3) {
                func_0x0c595f40(iVar6,1);
              }
              else {
                func_0x0c595f40(iVar3,0);
              }
              func_0x0c596678(*piVar5,iVar6 == iVar3);
              iVar3 = *piVar5;
SUB_0c596a48:
              (*(code *)0x2c6af1)(iVar3,0x21,0);
              return;
            }
          }
          return;
        }
        uVar8 = 0x2cc6614c;
      }
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,0x2cdcf790,uVar8);
      return;
    }
    uVar8 = 0x2cc6581c;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,0x2cdcf834,uVar8);
  return;
}


