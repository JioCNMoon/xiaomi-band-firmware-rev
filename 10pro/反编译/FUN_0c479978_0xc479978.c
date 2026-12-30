// FUN_0c479978 @ 0xc479978  (thumb)

void FUN_0c479978(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 auStack_178 [2];
  undefined1 uStack_170;
  
  func_0x0c4c8980(auStack_178,0,0x150);
  auStack_178[0] = 0x640311;
  if (0 < iRam201113d8) {
    iVar1 = 0;
    iVar7 = *(int *)(iRam20111450 + -0xc);
    do {
      iVar2 = iVar1;
      iVar6 = iRam20111450 + -0x38;
      iVar4 = iVar7;
      if ((iRam20111450 == 0x2011144c) || (iVar5 = *(int *)(iRam20111450 + 4), iVar1 < iVar7)) {
LAB_0c4799ee:
        iVar8 = *(int *)(iVar6 + 0x34);
        iVar5 = iVar8 + -0x3c;
        if (iVar6 + 0x30 == iVar8) {
          iVar3 = 0;
        }
        else {
          iVar3 = iVar2;
          if (iVar2 != 0) {
            iVar9 = 0;
            iVar8 = *(int *)(iVar8 + 4);
            do {
              iVar5 = iVar8 + -0x3c;
              iVar9 = iVar9 + 1;
              iVar3 = iVar9;
              if (iVar6 + 0x30 == iVar8) break;
              iVar3 = iVar2;
              iVar8 = *(int *)(iVar8 + 4);
            } while (iVar9 != iVar2);
          }
        }
        if (iVar3 == iVar4) goto LAB_0c479a5e;
        if (param_1 == *(int *)(iVar5 + 0x38)) {
          FUN_0c130d20(6,0x2cba36c4,0x2cba2854,0x2cd22e70,param_1);
          goto LAB_0c479a38;
        }
      }
      else {
        do {
          iVar8 = iVar5;
          iVar2 = iVar4;
          if (iVar8 + -0x38 == 0x20111414) break;
          iVar4 = *(int *)(iVar8 + -0xc) + iVar2;
          iVar5 = *(int *)(iVar8 + 4);
        } while (iVar4 <= iVar1);
        if (iVar2 <= iVar1) {
          iVar2 = iVar1 - iVar2;
          iVar6 = iVar8 + -0x38;
          iVar4 = *(int *)(iVar8 + -0xc);
          goto LAB_0c4799ee;
        }
LAB_0c479a5e:
        iVar5 = 0;
      }
      iVar1 = iVar1 + 1;
    } while (iRam201113d8 != iVar1);
    if (iVar5 != 0) {
LAB_0c479a38:
      FUN_0c479828(iVar5);
      FUN_0c477b5c(0);
      uStack_170 = 0;
      goto LAB_0c479a46;
    }
  }
  uStack_170 = 0xff;
LAB_0c479a46:
  FUN_0c9e5204(auStack_178,0);
  return;
}


