// FUN_0c1cd960 @ 0xc1cd960  (thumb)

undefined4 FUN_0c1cd960(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iStack_5c;
  int iStack_58;
  undefined1 auStack_54 [52];
  
  if (param_1 == 1) {
    FUN_0c1cca78(0x2cbc5fa4);
    iStack_5c = 0;
    iStack_58 = 0;
    iVar1 = FUN_0c37aabc(&iStack_5c,&iStack_58,*param_2);
    if (iVar1 == 0) {
      FUN_0ca4688c(0x2cbc5fbc,iStack_58);
      if (0 < iStack_58) {
        iVar1 = 0;
        iVar5 = 0;
        do {
          FUN_0ca46b9c(10);
          iVar3 = iStack_5c + iVar1;
          if (*(char *)(iVar3 + 0x60) != '\0') {
            FUN_0ca4688c(0x2cbc5fd0,iVar3 + 0x60);
            iVar3 = iStack_5c + iVar1;
          }
          FUN_0ca4688c(0x2cbc5fe0,iVar3);
          func_0x0c596e18(auStack_54,0,0x31);
          iVar3 = iStack_5c + iVar1;
          if (*(int *)(iVar3 + 0xa0) != 0) {
            uVar6 = 0;
            do {
              FUN_0ca468b8(auStack_54 + uVar6 * 3,0x2cbc5ff4,*(undefined1 *)(iVar3 + uVar6 + 0x20));
              uVar6 = uVar6 + 1;
              iVar3 = iStack_5c + iVar1;
              uVar4 = *(uint *)(iVar3 + 0xa0);
              if (uVar4 <= uVar6) {
                if (uVar4 == 0) goto LAB_0c1cda0e;
                break;
              }
            } while (uVar6 != 0x10);
            FUN_0ca4688c(0x2cbc5ffc,uVar4,auStack_54);
          }
LAB_0c1cda0e:
          iVar5 = iVar5 + 1;
          iVar1 = iVar1 + 0xa4;
        } while (iVar5 < iStack_58);
      }
    }
    else {
      FUN_0ca46bb8(0x2cbc601c);
    }
    if (iStack_5c != 0) {
      FUN_0ca57f88();
    }
    uVar2 = 0;
  }
  else {
    FUN_0ca4688c(0x2cbc5f60,0x2cbc5f48);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


