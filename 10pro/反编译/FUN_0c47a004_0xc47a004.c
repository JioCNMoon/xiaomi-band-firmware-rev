// FUN_0c47a004 @ 0xc47a004  (thumb)

void FUN_0c47a004(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 auStack_178 [2];
  undefined1 uStack_170;
  
  iVar1 = iRam201113d8;
  func_0x0c4c8980(auStack_178,0,0x150);
  func_0x0c4c9520(auStack_178,0,0x150);
  auStack_178[0] = 0x640511;
  uStack_170 = 0;
  if (0 < iVar1) {
    iVar8 = 0;
    do {
      if (iVar8 < iRam201113d8) {
        iVar2 = *(int *)(iRam20111450 + -0xc);
        iVar9 = iVar8;
        iVar3 = iRam20111450;
        if ((iRam20111450 != 0x2011144c) && (iVar4 = *(int *)(iRam20111450 + 4), iVar2 <= iVar8)) {
          do {
            iVar3 = iVar4;
            iVar9 = iVar2;
            if (iVar3 == 0x2011144c) break;
            iVar2 = *(int *)(iVar3 + -0xc) + iVar9;
            iVar4 = *(int *)(iVar3 + 4);
          } while (iVar2 <= iVar8);
          if (iVar8 < iVar9) goto LAB_0c47a152;
          iVar2 = *(int *)(iVar3 + -0xc);
          iVar9 = iVar8 - iVar9;
        }
        iVar6 = *(int *)(iVar3 + -4);
        iVar4 = iVar6 + -0x3c;
        if (iVar3 + -8 == iVar6) {
          iVar10 = 0;
        }
        else {
          iVar10 = iVar9;
          if (iVar9 != 0) {
            iVar7 = 0;
            iVar6 = *(int *)(iVar6 + 4);
            do {
              iVar4 = iVar6 + -0x3c;
              iVar7 = iVar7 + 1;
              iVar10 = iVar7;
              if (iVar3 + -8 == iVar6) break;
              iVar10 = iVar9;
              iVar6 = *(int *)(iVar6 + 4);
            } while (iVar7 != iVar9);
          }
        }
        if (iVar10 == iVar2) goto LAB_0c47a152;
        if (*(int *)(param_1 + 0x10) == *(int *)(iVar4 + 0x38)) {
          FUN_0c130d20(6,0x2cba3890,0x2cba2854,0x2cd22e40,*(int *)(param_1 + 0x10),
                       *(undefined1 *)(param_1 + 0x23));
          uVar5 = *(undefined1 *)(param_1 + 0x23);
          goto LAB_0c47a0ea;
        }
      }
      else {
LAB_0c47a152:
        iVar4 = 0;
      }
      iVar8 = iVar8 + 1;
    } while (iVar1 != iVar8);
    uVar5 = *(undefined1 *)(param_1 + 0x23);
    if (iVar4 != 0) {
LAB_0c47a0ea:
      iVar1 = FUN_0c477854(iVar4);
      if (iVar1 != 0) {
        iVar8 = *(int *)(iVar1 + 0x34);
        if (iVar1 + 0x30 != iVar8) {
          iVar3 = *(int *)(iVar8 + 4);
          do {
            iVar2 = iVar3;
            if ((*(int *)(iVar4 + 0x14) == *(int *)(iVar8 + -0x28)) &&
               (*(char *)(iVar4 + 0x28) == *(char *)(iVar8 + -0x14))) {
              *(undefined1 *)(iVar8 + -0x34) = uVar5;
              FUN_0c479f74();
              FUN_0c477b5c(0);
              goto LAB_0c47a13c;
            }
            iVar3 = *(int *)(iVar2 + 4);
            iVar8 = iVar2;
          } while (iVar1 + 0x30 != iVar2);
        }
      }
      FUN_0c130d20(3,0x2cba3214,0x2cba2854,0x2cd22d94);
      goto LAB_0c47a18a;
    }
  }
  FUN_0c130d20(3,0x2cba31f4,0x2cba2854,0x2cd22d94);
LAB_0c47a18a:
  uStack_170 = 0xff;
LAB_0c47a13c:
  FUN_0c9e5204(auStack_178,0);
  return;
}


