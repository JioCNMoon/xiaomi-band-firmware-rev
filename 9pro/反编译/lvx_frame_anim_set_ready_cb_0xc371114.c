// lvx_frame_anim_set_ready_cb @ 0xc371114  (thumb)

undefined4 lvx_frame_anim_set_ready_cb(int param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined1 auStack_34 [16];
  
  piVar6 = *(int **)(param_1 + 0x20);
  iVar2 = param_1;
  if (piVar6 != (int *)0x0) goto LAB_0c371150;
  func_0x0c35e5e0(3,0x2c6aaf8d,0x2c73e95a,0x343,0x2c73fbbc,0x2c73fb74,0x2c5e8ede,0x2c73f5ae);
  uVar4 = 0x343;
  while( true ) {
    while( true ) {
      iVar2 = func_0x0c064b8a(0x2c73f3a3,uVar4,0);
LAB_0c371150:
      piVar6 = (int *)piVar6[0x27];
      if (piVar6 != (int *)0x0) break;
      func_0x0c35e5e0(3,0x2c6aaf8d,0x2c73e95a,0x345,0x2c73fbde,0x2c73fb74,0x2c5e8ede,0x2c70a6f4);
      uVar4 = 0x345;
    }
    if (*(int *)(iVar2 + 0x30) == 0) break;
    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c73e95a,0x349,0x2c73fc17,0x2c73fb74,0x2c5e8ede,0x2c73fc00);
    uVar4 = 0x349;
  }
  uVar4 = (**(code **)(*piVar6 + 0x48))(piVar6);
  if ((int)((uint)*(byte *)(param_1 + 0x48) << 0x1f) < 0) {
    iVar2 = *(int *)(param_1 + 0x50);
  }
  else {
    iVar2 = param_1 + 0x49;
  }
  piVar6 = (int *)func_0x0c3a9630(uVar4,iVar2);
  *(int **)(param_1 + 0x30) = piVar6;
  if (piVar6 == (int *)0x0) {
    if ((int)((uint)*(byte *)(param_1 + 0x48) << 0x1f) < 0) {
      param_1 = *(int *)(param_1 + 0x50);
    }
    else {
      param_1 = param_1 + 0x49;
    }
    func_0x0c35e5e0(3,0x2c73fc39,0x2c73e95a,0x34d,0x2c73e95a,param_1);
    uVar4 = 0;
  }
  else {
    (**(code **)(*piVar6 + 0x40))();
    (**(code **)(**(int **)(param_1 + 0x30) + 0x38))(*(int **)(param_1 + 0x30),param_1);
    iVar2 = *(int *)(param_1 + 0x54);
    bVar1 = *(byte *)(param_1 + 0x48);
    if (iVar2 == 0) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        iVar2 = *(int *)(param_1 + 0x50);
      }
      else {
        iVar2 = param_1 + 0x49;
      }
      func_0x0c35e5e0(2,0x2c73fca2,0x2c73e95a,0x37e,0x2c73e95a,*(undefined4 *)(param_1 + 4),iVar2);
    }
    else {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        uVar5 = *(uint *)(param_1 + 0x4c);
      }
      else {
        uVar5 = (uint)(bVar1 >> 1);
      }
      if ((uVar5 == 6) && (iVar3 = func_0x0c4593c0(param_1 + 0x48,0x2c6eaccd), iVar3 == 0)) {
        func_0x0c0781a8(auStack_34,0x2c6240ea,4);
        iVar2 = FUN_0c36de42(iVar2,auStack_34);
        func_0x0c0761d8(auStack_34);
        if (iVar2 != 0) {
          FUN_0c370678(param_1,*(undefined4 *)(param_1 + 0x34),iVar2);
        }
      }
      for (uVar5 = 0; iVar2 = *(int *)(param_1 + 0x54), uVar5 < *(uint *)(iVar2 + 0xc);
          uVar5 = uVar5 + 1) {
        iVar2 = *(int *)(iVar2 + 0x18);
        if (iVar2 != 0) {
          iVar3 = *(int *)(iVar2 + uVar5 * 4);
          iVar8 = uVar5 * 4;
          if (((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0x10), iVar3 != 0)) &&
             ((iVar3 = func_0x0c434c78(iVar3,0x2c75d42c), iVar3 != 0 &&
              (iVar3 = func_0x0c434c78(*(undefined4 *)(*(int *)(iVar2 + iVar8) + 0x10),0x2c64c684),
              iVar3 != 0)))) {
            iVar3 = func_0x0c3643b4(*(undefined4 *)(*(int *)(iVar2 + iVar8) + 0x10),0);
            *(int *)(*(int *)(iVar2 + iVar8) + 8) = iVar3;
            if (((iVar3 != 0x271c) && (iVar3 != 0x2763)) &&
               (*(char *)(*(int *)(iVar2 + iVar8) + 4) != '\0')) {
              FUN_0c370678(param_1,*(undefined4 *)(param_1 + 0x34));
            }
          }
        }
      }
      func_0x0c0781a8(auStack_34,0x2c75d42c,6);
      iVar2 = FUN_0c36de42(iVar2,auStack_34);
      func_0x0c0761d8(auStack_34);
      if ((iVar2 != 0) && (*(char *)(iVar2 + 4) == '\x03')) {
        func_0x0c35e5e0(2,0x2c73fc79,0x2c73e95a,0x377,0x2c73e95a);
        if ((*(char *)(iVar2 + 0x18) != '\0') && (*(int **)(param_1 + 0x54) != (int *)0x0)) {
          (**(code **)(**(int **)(param_1 + 0x54) + 4))();
          *(undefined4 *)(param_1 + 0x54) = 0;
        }
      }
    }
    if (param_2 != 0) {
      puVar7 = *(undefined4 **)(param_1 + 0x10);
      while (*(undefined4 **)(param_1 + 0x14) != puVar7) {
        puVar9 = puVar7 + 1;
        piVar6 = (int *)*puVar7;
        iVar2 = (**(code **)(*piVar6 + 8))(piVar6);
        puVar7 = puVar9;
        if (((iVar2 == 0xd) || (iVar2 = (**(code **)(*piVar6 + 8))(piVar6), iVar2 == 0xe)) ||
           (iVar2 = (**(code **)(*piVar6 + 8))(piVar6), iVar2 == 0x10)) {
          iVar2 = *(int *)(param_1 + 0x30);
LAB_0c371434:
          piVar6[0xc] = iVar2;
          (**(code **)(*piVar6 + 0xc))(piVar6,1,param_3);
        }
        else {
          iVar2 = (**(code **)(*piVar6 + 8))(piVar6);
          if (iVar2 == 0xf) {
            if (piVar6[9] != 1) {
              iVar2 = func_0x0c375262(piVar6);
              iVar2 = *(int *)(iVar2 + 0x30);
              goto LAB_0c371434;
            }
            piVar6[9] = 0;
            *param_3 = piVar6;
          }
          else {
            (**(code **)(*piVar6 + 0xc))(piVar6,1,param_3);
            if (piVar6[0xc] == 0) {
              if ((int)((uint)*(byte *)(piVar6 + 0x12) << 0x1f) < 0) {
                iVar2 = piVar6[0x14];
              }
              else {
                iVar2 = (int)piVar6 + 0x49;
              }
              func_0x0c35e5e0(3,0x2c73fcdd,0x2c73e95a,0x39a,piVar6[1],iVar2);
            }
            else {
              (**(code **)(**(int **)(param_1 + 0x30) + 0xc))();
            }
          }
        }
      }
      if ((int)((uint)*(byte *)(param_1 + 0x48) << 0x1f) < 0) {
        uVar5 = *(uint *)(param_1 + 0x4c);
      }
      else {
        uVar5 = (uint)(*(byte *)(param_1 + 0x48) >> 1);
      }
      if ((uVar5 == 6) && (iVar2 = func_0x0c4593c0(param_1 + 0x48,0x2c73f547), iVar2 == 0)) {
        uVar4 = *(undefined4 *)(param_1 + 0x54);
        func_0x0c0781a8(auStack_34,0x2c66164f,5);
        iVar2 = FUN_0c36de42(uVar4,auStack_34);
        func_0x0c0761d8(auStack_34);
        if (iVar2 != 0) {
          FUN_0c370678(param_1,*(undefined4 *)(param_1 + 0x34),iVar2);
        }
      }
    }
    FUN_0c36fad4(param_1);
    uVar4 = 1;
  }
  return uVar4;
}


