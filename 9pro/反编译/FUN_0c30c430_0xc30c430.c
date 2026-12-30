// FUN_0c30c430 @ 0xc30c430  (thumb)

int FUN_0c30c430(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char cStack_b5;
  undefined1 auStack_b4 [4];
  undefined1 auStack_b0 [8];
  int iStack_a8;
  byte bStack_a0;
  int iStack_90;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_48;
  
  if (*(int *)(param_1 + 0x110) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x114);
    if (iVar5 == 0) {
      for (; iVar5 < param_3; iVar5 = iVar5 + 1) {
        if ((*(int *)(param_1 + 0x10c) < 0) ||
           (*(int *)(param_1 + 0xc0) <= *(int *)(param_1 + 0x10c))) {
          if (*(int *)(param_1 + 0x120) < 0) {
            if (*(uint *)(param_1 + 0x118) < *(uint *)(param_1 + 300)) {
              for (uVar4 = *(uint *)(param_1 + 0x124); uVar4 <= *(uint *)(param_1 + 0xf8);
                  uVar4 = uVar4 + 1) {
                (**(code **)(param_1 + 0xa0))
                          (param_1,uVar4 * *(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x100),0,
                           &iStack_68);
                if ((iStack_48 == 0x21) &&
                   ((**(code **)(param_1 + 0xa4))
                              (param_1,uVar4 - *(int *)(param_1 + 0xfc),&cStack_b5,auStack_b4),
                   cStack_b5 != '\t')) {
                  *(uint *)(param_1 + 0x120) = uVar4;
                  *(int *)(param_1 + 0x124) = iStack_64;
                  *(uint *)(*(int *)(param_1 + 0x128) + *(int *)(param_1 + 0x118) * 4) = uVar4;
                  *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 1;
                  goto LAB_0c30c48e;
                }
              }
            }
            *(undefined4 *)(param_1 + 0x120) = 0xffffffff;
            *(undefined4 *)(param_1 + 0x124) = 0xffffffff;
LAB_0c30c48e:
            *(undefined4 *)(param_1 + 0x11c) = 0;
          }
          if (*(int *)(param_1 + 0x120) < 0) {
            return iVar5;
          }
          *(int *)(param_1 + 0xe40) = *(int *)(param_1 + 0xe40) + 1;
          (**(code **)(param_1 + 0xa0))
                    (param_1,(*(int *)(param_1 + 0xc) * *(int *)(param_1 + 0x120) +
                             *(int *)(param_1 + 0x11c)) - *(int *)(param_1 + 0x100),
                     *(undefined4 *)(param_1 + 0x110),auStack_b0);
          if (iStack_a8 != *(int *)(param_1 + 0x104) + 1) {
            return iVar5;
          }
          if (2 < bStack_a0) {
            return iVar5;
          }
          if (iStack_90 != 0x21) {
            return iVar5;
          }
          func_0x0c4349f0(&iStack_68,*(undefined4 *)(param_1 + 0x110),0x10);
          if (*(int *)(param_1 + 0xf0) != 0) {
            FUN_0c30c408(&iStack_68);
          }
          *(undefined4 *)(param_1 + 0x10c) = 0x10;
          if (iStack_68 != 8) {
            return iVar5;
          }
          if (iStack_64 != *(int *)(param_1 + 0x104)) {
            return iVar5;
          }
          if (iStack_60 != *(int *)(param_1 + 0x130)) {
            return iVar5;
          }
          if (iStack_5c != *(int *)(param_1 + 0x134)) {
            return iVar5;
          }
          *(int *)(param_1 + 0x104) = iStack_64 + 1;
          iVar2 = *(int *)(param_1 + 0x11c) + 1;
          *(int *)(param_1 + 0x11c) = iVar2;
          iVar3 = iVar2;
          if (*(int *)(param_1 + 0xc) <= iVar2) {
            iVar3 = -1;
          }
          if (*(int *)(param_1 + 0xc) <= iVar2) {
            *(int *)(param_1 + 0x120) = iVar3;
          }
        }
        bVar1 = *(byte *)(*(int *)(param_1 + 0x110) + *(int *)(param_1 + 0x10c));
        *param_2 = bVar1;
        *(uint *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) + (uint)bVar1;
        *(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x134) ^ (uint)*param_2;
        *(int *)(param_1 + 0x10c) = *(int *)(param_1 + 0x10c) + 1;
        *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + 1;
        param_2 = param_2 + 1;
      }
    }
    else {
      iVar5 = -1;
    }
  }
  return iVar5;
}


