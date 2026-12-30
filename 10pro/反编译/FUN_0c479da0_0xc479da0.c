// FUN_0c479da0 @ 0xc479da0  (thumb)

void FUN_0c479da0(int param_1)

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
  undefined2 uStack_170;
  undefined4 uStack_168;
  
  func_0x0c4c8980(auStack_178,0,0x150);
  if (iRam201113d8 < 1) {
    iVar4 = 0;
  }
  else {
    iVar1 = 0;
    iVar7 = *(int *)(iRam20111450 + -0xc);
    do {
      iVar2 = iVar1;
      iVar5 = iRam20111450 + -0x38;
      iVar6 = iVar7;
      if ((iRam20111450 == 0x2011144c) ||
         (iVar4 = iVar7, iVar8 = *(int *)(iRam20111450 + 4), iVar1 < iVar7)) {
LAB_0c479e18:
        iVar8 = *(int *)(iVar5 + 0x34);
        iVar4 = iVar8 + -0x3c;
        if (iVar5 + 0x30 == iVar8) {
          iVar3 = 0;
        }
        else {
          iVar3 = iVar2;
          if (iVar2 != 0) {
            iVar9 = 0;
            iVar8 = *(int *)(iVar8 + 4);
            do {
              iVar4 = iVar8 + -0x3c;
              iVar9 = iVar9 + 1;
              iVar3 = iVar9;
              if (iVar5 + 0x30 == iVar8) break;
              iVar3 = iVar2;
              iVar8 = *(int *)(iVar8 + 4);
            } while (iVar9 != iVar2);
          }
        }
        if (iVar3 == iVar6) goto LAB_0c479eee;
        if (*(int *)(param_1 + 0x10) == *(int *)(iVar4 + 0x38)) {
          FUN_0c130d20(6,0x2cba37f0,0x2cba2854,0x2cd22e90,*(int *)(param_1 + 0x10),
                       *(undefined4 *)(iVar4 + 0xc));
          break;
        }
      }
      else {
        do {
          iVar6 = iVar8;
          iVar2 = iVar4;
          if (iVar6 + -0x38 == 0x20111414) break;
          iVar4 = *(int *)(iVar6 + -0xc) + iVar2;
          iVar8 = *(int *)(iVar6 + 4);
        } while (iVar4 <= iVar1);
        if (iVar2 <= iVar1) {
          iVar2 = iVar1 - iVar2;
          iVar5 = iVar6 + -0x38;
          iVar6 = *(int *)(iVar6 + -0xc);
          goto LAB_0c479e18;
        }
LAB_0c479eee:
        iVar4 = 0;
      }
      iVar1 = iVar1 + 1;
    } while (iRam201113d8 != iVar1);
  }
  func_0x0c4c8980(0x20111398,0,0x38);
  uRam2011139c = (uint)*(byte *)(param_1 + 0x18);
  uRam201113ac = *(uint *)((uint)*(byte *)(param_1 + 0x20) * 4 + 0x2cd2305c);
  uRam20111398 = (uint)*(byte *)(param_1 + 0x19);
  uRam201113a0 = *(undefined1 *)(param_1 + 0x23);
  if ((*(char *)(param_1 + 0x21) != '\0') && (4 < *(byte *)(param_1 + 0x20))) {
    FUN_0c130d20(6,0x2cba3818,0x2cba48a8,0x2cd22e90,*(undefined1 *)(param_1 + 0x22));
    uRam201113ac = (uint)*(byte *)(param_1 + 0x22);
  }
  if (*(char *)(param_1 + 0x28) != '\0') {
    uRam201113c0 = *(undefined1 *)(param_1 + 0x29);
  }
  auStack_178[0] = 0x130211;
  uStack_170 = 4;
  iVar4 = FUN_0c479c4c(iVar4,0x20111398);
  if (iVar4 == 0) {
    uStack_168 = CONCAT31(uStack_168._1_3_,3);
    uStack_170 = 8;
    FUN_0c130d20(3,0x2cba3838,0x2cba2854,0x2cd22e90);
  }
  else {
    FUN_0c130d20(6,0x2cba385c,0x2cba2854,0x2cd22e90,*(undefined4 *)(iVar4 + 0x38),uRam201113a4);
    uRam201113a4 = *(undefined4 *)(iVar4 + 0x38);
    uStack_168 = uRam201113a4;
  }
  FUN_0c9e5204(auStack_178,0);
  FUN_0c477b5c(0);
  return;
}


