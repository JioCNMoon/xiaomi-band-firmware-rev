// FUN_0c479a98 @ 0xc479a98  (thumb)

void FUN_0c479a98(int param_1)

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
  int iVar10;
  int iVar11;
  undefined4 auStack_178 [2];
  undefined1 uStack_170;
  
  func_0x0c4c8980(auStack_178,0,0x150);
  iVar8 = 0;
  auStack_178[0] = 0x640411;
  if (*(short *)(param_1 + 0x10) != 0) {
    do {
      iVar11 = *(int *)(*(int *)(param_1 + 0x14) + iVar8 * 4);
      if (iRam201113d8 < 1) {
LAB_0c479bcc:
        FUN_0c130d20(6,0x2cba36e0,0x2cba2854,0x2cd22e54,iVar11);
        uStack_170 = 0xff;
      }
      else {
        iVar1 = 0;
        iVar7 = *(int *)(iRam20111450 + -0xc);
        do {
          iVar2 = iVar1;
          iVar4 = iRam20111450 + -0x38;
          iVar6 = iVar7;
          if ((iRam20111450 == 0x2011144c) || (iVar5 = *(int *)(iRam20111450 + 4), iVar1 < iVar7)) {
LAB_0c479b28:
            iVar9 = *(int *)(iVar4 + 0x34);
            iVar5 = iVar9 + -0x3c;
            if (iVar4 + 0x30 == iVar9) {
              iVar3 = 0;
            }
            else {
              iVar3 = iVar2;
              if (iVar2 != 0) {
                iVar10 = 0;
                iVar9 = *(int *)(iVar9 + 4);
                do {
                  iVar5 = iVar9 + -0x3c;
                  iVar10 = iVar10 + 1;
                  iVar3 = iVar10;
                  if (iVar4 + 0x30 == iVar9) break;
                  iVar3 = iVar2;
                  iVar9 = *(int *)(iVar9 + 4);
                } while (iVar10 != iVar2);
              }
            }
            if (iVar3 == iVar6) goto LAB_0c479ba6;
            if (iVar11 == *(int *)(iVar5 + 0x38)) {
              FUN_0c130d20(6,0x2cba36c4,0x2cba2854,0x2cd22e70,iVar11);
              goto LAB_0c479b78;
            }
          }
          else {
            do {
              iVar9 = iVar5;
              iVar2 = iVar6;
              if (iVar9 + -0x38 == 0x20111414) break;
              iVar6 = *(int *)(iVar9 + -0xc) + iVar2;
              iVar5 = *(int *)(iVar9 + 4);
            } while (iVar6 <= iVar1);
            if (iVar2 <= iVar1) {
              iVar2 = iVar1 - iVar2;
              iVar4 = iVar9 + -0x38;
              iVar6 = *(int *)(iVar9 + -0xc);
              goto LAB_0c479b28;
            }
LAB_0c479ba6:
            iVar5 = 0;
          }
          iVar1 = iVar1 + 1;
        } while (iRam201113d8 != iVar1);
        if (iVar5 == 0) goto LAB_0c479bcc;
LAB_0c479b78:
        FUN_0c479828(iVar5);
        FUN_0c477b5c(0);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0x10));
  }
  FUN_0c9e5204(auStack_178,0);
  return;
}


