// FUN_0c287d9c @ 0xc287d9c  (thumb)

int FUN_0c287d9c(int param_1,int param_2,int *param_3,int param_4,uint param_5,int param_6,
                uint param_7,int param_8,uint param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uStack_a8;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  undefined1 auStack_8c [4];
  int iStack_88;
  int iStack_84;
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  uint uStack_70;
  undefined1 auStack_6c [4];
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  int iStack_4c;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  int iStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (param_1 == 0) {
    return -0x66;
  }
  iVar1 = FUN_0c287a2c(param_1,*(undefined4 *)(param_1 + 0x30),
                       *(uint *)(param_1 + 0x58) + *(uint *)(param_1 + 0x48),
                       *(int *)(param_1 + 0x5c) +
                       *(int *)(param_1 + 0x4c) +
                       (uint)CARRY4(*(uint *)(param_1 + 0x58),*(uint *)(param_1 + 0x48)),0);
  if ((iVar1 == 0) &&
     (iVar1 = FUN_0c287b48(param_1,*(undefined4 *)(param_1 + 0x30),&iStack_9c), iVar1 == 0)) {
    iVar1 = 0;
    if (iStack_9c != 0x2014b50) {
      iVar1 = -0x67;
    }
  }
  else {
    iVar1 = -1;
  }
  iVar2 = FUN_0c287ad0(param_1,*(undefined4 *)(param_1 + 0x30),auStack_80);
  if (iVar2 != 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0c287ad0(param_1,*(undefined4 *)(param_1 + 0x30),auStack_7c);
  if (iVar2 != 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0c287ad0(param_1,*(undefined4 *)(param_1 + 0x30),auStack_78);
  if (iVar2 != 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0c287ad0(param_1,*(undefined4 *)(param_1 + 0x30),auStack_74);
  if (iVar2 != 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0c287b48(param_1,*(undefined4 *)(param_1 + 0x30),&uStack_70);
  iStack_30 = ((uStack_70 << 7) >> 0x1c) - 1;
  iStack_2c = (uStack_70 >> 0x19) + 0x7bc;
  iStack_40 = (uStack_70 & 0x1f) << 1;
  uStack_34 = (uStack_70 << 0xb) >> 0x1b;
  uStack_38 = (uStack_70 << 0x10) >> 0x1b;
  uStack_3c = (uStack_70 << 0x15) >> 0x1a;
  if (iVar2 != 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0c287b48(param_1,*(undefined4 *)(param_1 + 0x30),auStack_6c);
  if (iVar2 != 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0c287b48(param_1,*(undefined4 *)(param_1 + 0x30),&iStack_98);
  if (iVar2 != 0) {
    iVar1 = -1;
  }
  iStack_68 = iStack_98;
  iStack_64 = 0;
  iVar2 = FUN_0c287b48(param_1,*(undefined4 *)(param_1 + 0x30),&iStack_98);
  if (iVar2 != 0) {
    iVar1 = -1;
  }
  iStack_60 = iStack_98;
  iStack_5c = 0;
  iVar2 = FUN_0c287ad0(param_1,*(undefined4 *)(param_1 + 0x30),&uStack_58);
  if (iVar2 != 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0c287ad0(param_1,*(undefined4 *)(param_1 + 0x30),&uStack_54);
  if (iVar2 != 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0c287ad0(param_1,*(undefined4 *)(param_1 + 0x30),&uStack_50);
  if (iVar2 != 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0c287ad0(param_1,*(undefined4 *)(param_1 + 0x30),&iStack_4c);
  if (iVar2 != 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0c287ad0(param_1,*(undefined4 *)(param_1 + 0x30),auStack_48);
  if (iVar2 != 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0c287b48(param_1,*(undefined4 *)(param_1 + 0x30),auStack_44);
  if (iVar2 != 0) {
    FUN_0c287b48(param_1,*(undefined4 *)(param_1 + 0x30),&iStack_98);
    return -1;
  }
  iStack_84 = FUN_0c287b48(param_1,*(undefined4 *)(param_1 + 0x30),&iStack_98);
  if (iStack_84 != 0) {
    return -1;
  }
  iStack_88 = iStack_98;
  if (iVar1 != 0) {
    return iVar1;
  }
  uVar7 = param_9;
  if (param_4 == 0) {
LAB_0c287f6a:
    uVar5 = uStack_54;
    if (param_6 == 0) {
LAB_0c28808c:
      iVar1 = uStack_58 + uStack_54;
      uVar5 = uStack_54;
      if (uStack_54 != 0) goto LAB_0c288098;
    }
    else {
      uStack_a8 = param_7;
      if (uStack_54 < param_7) {
        uStack_a8 = uStack_54;
      }
      if ((uStack_58 != 0) &&
         (iVar1 = FUN_0c287a2c(param_1,*(undefined4 *)(param_1 + 0x30),uStack_58,
                               (int)uStack_58 >> 0x1f,1), iVar1 != 0)) {
        if (uVar5 == 0) {
          return -1;
        }
        if (param_7 == 0) {
          return -1;
        }
        (**(code **)(param_1 + 4))
                  (*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x30),param_6,uStack_a8
                  );
        return -1;
      }
LAB_0c287faa:
      if (uVar5 != 0) {
        if (param_7 == 0) {
          iVar1 = uVar5 - uStack_a8;
        }
        else {
LAB_0c28806a:
          uVar8 = (**(code **)(param_1 + 4))
                            (*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x30),param_6
                             ,uStack_a8);
          if (uVar8 != uStack_a8) {
            return -1;
          }
          iVar1 = uVar5 - uStack_a8;
        }
LAB_0c288098:
        iVar1 = iVar1 - uVar5;
        uVar6 = *(undefined4 *)(param_1 + 0x30);
        if (iVar1 != 0) {
          iVar2 = FUN_0c287a2c(param_1,uVar6,iVar1,iVar1 >> 0x1f,1);
          if (iVar2 != 0) {
            iVar2 = -1;
            uVar6 = *(undefined4 *)(param_1 + 0x30);
            goto LAB_0c2880a6;
          }
          uVar6 = *(undefined4 *)(param_1 + 0x30);
        }
        iVar1 = 0;
        iVar2 = 0;
LAB_0c2880a6:
        uVar8 = 0;
        do {
          iVar3 = FUN_0c287ad0(param_1,uVar6,&iStack_94);
          if (iVar3 != 0) {
            iVar2 = -1;
          }
          iVar4 = FUN_0c287ad0(param_1,*(undefined4 *)(param_1 + 0x30),&iStack_90);
          iVar3 = iStack_90;
          if (iVar4 != 0) {
            iVar2 = -1;
          }
          if (iStack_94 == 1) {
            if ((iStack_5c == 0 && iStack_60 == -1) &&
               (iVar4 = FUN_0c287c10(param_1,*(undefined4 *)(param_1 + 0x30),&iStack_60), iVar4 != 0
               )) {
              iVar2 = -1;
            }
            if ((iStack_64 == 0 && iStack_68 == -1) &&
               (iVar4 = FUN_0c287c10(param_1,*(undefined4 *)(param_1 + 0x30),&iStack_68), iVar4 != 0
               )) {
              iVar2 = -1;
            }
            if ((iStack_84 == 0 && iStack_88 == -1) &&
               (iVar4 = FUN_0c287c10(param_1,*(undefined4 *)(param_1 + 0x30),&iStack_88), iVar4 != 0
               )) {
              iVar2 = -1;
            }
            if ((iStack_4c == -1) &&
               (iVar4 = FUN_0c287b48(param_1,*(undefined4 *)(param_1 + 0x30),auStack_8c), iVar4 != 0
               )) {
              iVar2 = -1;
            }
            uVar8 = uVar8 + iVar3 + 4;
            uVar5 = uStack_54;
            if (uStack_54 <= uVar8) goto LAB_0c28813c;
          }
          else {
            iVar4 = FUN_0c287a2c(param_1,*(undefined4 *)(param_1 + 0x30),iStack_90,0,1);
            uVar8 = uVar8 + iVar3 + 4;
            if (iVar4 != 0) {
              iVar2 = -1;
            }
            if (uVar5 <= uVar8) goto LAB_0c28813c;
          }
          uVar6 = *(undefined4 *)(param_1 + 0x30);
        } while( true );
      }
      iVar1 = -uStack_a8;
    }
LAB_0c287fb4:
    if (param_8 == 0) goto LAB_0c287fda;
    if (uStack_50 < param_9) {
      *(undefined1 *)(param_8 + uStack_50) = 0;
      uVar7 = uStack_50;
      if (iVar1 == 0) goto joined_r0x0c2882c6;
LAB_0c28823e:
      iVar1 = FUN_0c287a2c(param_1,*(undefined4 *)(param_1 + 0x30),iVar1,iVar1 >> 0x1f,1);
      if (iVar1 != 0) {
        if (uStack_50 == 0) {
          return -1;
        }
        if (param_9 == 0) {
          return -1;
        }
        (**(code **)(param_1 + 4))
                  (*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x30),param_8,uVar7);
        return -1;
      }
    }
    else if (iVar1 != 0) goto LAB_0c28823e;
joined_r0x0c2881ea:
    if ((uStack_50 == 0) || (param_9 == 0)) goto LAB_0c287fda;
  }
  else {
    if (param_5 <= uStack_58) {
      if (uStack_58 == 0) {
        uStack_58 = -param_5;
      }
      else if (param_5 != 0) goto LAB_0c2881ae;
      goto LAB_0c287f6a;
    }
    *(undefined1 *)(param_4 + uStack_58) = 0;
    param_5 = uStack_58;
    if (uStack_58 != 0) {
LAB_0c2881ae:
      uVar5 = (**(code **)(param_1 + 4))
                        (*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x30),param_4,
                         param_5);
      if (uVar5 != param_5) {
        return -1;
      }
      uStack_58 = uStack_58 - param_5;
      goto LAB_0c287f6a;
    }
    if (param_6 == 0) goto LAB_0c28808c;
    uStack_a8 = param_7;
    uVar5 = uStack_54;
    if (param_7 <= uStack_54) goto LAB_0c287faa;
    if (uStack_54 != 0) {
      uStack_a8 = uStack_54;
      goto LAB_0c28806a;
    }
    if (param_8 == 0) goto LAB_0c287fda;
    if (param_9 <= uStack_50) goto joined_r0x0c2881ea;
    *(undefined1 *)(param_8 + uStack_50) = 0;
    uVar7 = uStack_50;
joined_r0x0c2882c6:
    if (uVar7 == 0) goto LAB_0c287fda;
  }
  uVar5 = (**(code **)(param_1 + 4))
                    (*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x30),param_8,uVar7);
  if (uVar5 != uVar7) {
    return -1;
  }
LAB_0c287fda:
  if (param_2 != 0) {
    func_0x0c595e30(param_2,auStack_80,0x58);
  }
  if (param_3 != (int *)0x0) {
    *param_3 = iStack_88;
    param_3[1] = iStack_84;
  }
  return 0;
LAB_0c28813c:
  if (iVar2 != 0) {
    return iVar2;
  }
  goto LAB_0c287fb4;
}


