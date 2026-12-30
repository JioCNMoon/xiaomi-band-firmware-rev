// on_cpevent_changed @ 0xc36edcc  (thumb)

int * on_cpevent_changed(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar5;
  int extraout_r1_01;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  int aiStack_78 [3];
  ushort uStack_6a;
  undefined1 auStack_68 [16];
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  undefined1 auStack_48 [16];
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if ((param_2 == 0) || (*(char *)(param_2 + 4) == '\0')) {
    func_0x0c470234(param_1,0);
    return param_1;
  }
  func_0x0c470234(&iStack_58,3);
  func_0x0c469c54(&iStack_58,param_4);
  func_0x0c470234(auStack_68,5);
  func_0x0c470234(aiStack_78,5);
  iVar4 = *(int *)(param_2 + 0x10);
  if (iVar4 == 0) {
    func_0x0c35e5e0(3,0x2c73f2a6,0x2c73f29b,0x2d6);
    goto LAB_0c36ee6e;
  }
  uVar2 = func_0x0c434888(iVar4);
  func_0x0c469614(auStack_68,iVar4,uVar2);
  uVar7 = (uint)*(byte *)(param_2 + 4);
  if (uVar7 == 5) {
    iVar4 = *(int *)(param_2 + 0x18);
    if (iVar4 == 0) goto LAB_0c36ee6e;
    uVar2 = func_0x0c434888(iVar4);
    func_0x0c469614(aiStack_78,iVar4,uVar2);
    uVar2 = func_0x0c47021c(*(undefined4 *)(param_3 + 0x10));
    piVar6 = aiStack_78;
  }
  else {
    uVar2 = extraout_r1;
    switch(uVar7) {
    case 1:
      uVar9 = func_0x0c47021c(*(undefined4 *)(param_3 + 0x10));
      uVar2 = (undefined4)uVar9;
      func_0x0c469bd0(&iStack_38,(int)((ulonglong)uVar9 >> 0x20),*(int *)(param_2 + 0x18),
                      *(int *)(param_2 + 0x18) >> 0x1f);
      break;
    default:
LAB_0c36ef16:
      if (uVar7 == 7) {
        iVar4 = *(int *)(param_2 + 0x18);
        if (iVar4 == 0) goto LAB_0c36ee6e;
        func_0x0c470234(auStack_48,3);
        for (uVar7 = 0; uVar7 < *(uint *)(param_2 + 0xc); uVar7 = uVar7 + 1) {
          on_cpevent_changed(&iStack_38,*(undefined4 *)(iVar4 + uVar7 * 4),param_3,auStack_48);
        }
        uVar2 = func_0x0c47021c(*(undefined4 *)(param_3 + 0x10));
        piVar6 = &iStack_58;
        goto LAB_0c36ee64;
      }
      if (uVar7 != 2) {
        if (uVar7 == 8) {
          uVar9 = func_0x0c35ce5e(*(undefined4 *)(param_2 + 0x14),uVar2,
                                  *(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c));
          iVar5 = (int)((ulonglong)uVar9 >> 0x20);
          iVar4 = iVar5;
          if (iVar5 == -7) {
            uVar2 = func_0x0c35c2f8(*(undefined4 *)(param_2 + 0x14),0xfffffff9,(int)uVar9,0xfffffff9
                                   );
            destroy_miwear_alarm(aiStack_78);
            uVar3 = func_0x0c434888(uVar2);
            func_0x0c469614(aiStack_78,uVar2,uVar3);
            uVar3 = func_0x0c47021c(*(undefined4 *)(param_3 + 0x10));
            func_0x0c46ff28(&iStack_58,auStack_68,aiStack_78,uVar3);
            func_0x0c14c12c(*(undefined4 *)(param_2 + 0x14),uVar2);
            iVar4 = extraout_r1_01;
          }
          func_0x0c35baf8(*(undefined4 *)(param_2 + 0x14),iVar4,(int)uVar9,iVar5);
        }
        goto LAB_0c36ee6e;
      }
      uVar2 = func_0x0c47021c(*(undefined4 *)(param_3 + 0x10));
      func_0x0c469bac(&iStack_38,*(undefined4 *)(param_2 + 0x18));
      break;
    case 3:
      uVar2 = func_0x0c47021c(*(undefined4 *)(param_3 + 0x10));
      bVar1 = *(byte *)(param_2 + 0x18);
      func_0x0c4349c0(&iStack_38,0,0xe);
      uStack_2c = CONCAT22(bVar1 + 9,(undefined2)uStack_2c);
      break;
    case 4:
      uVar2 = func_0x0c47021c(*(undefined4 *)(param_3 + 0x10));
      iStack_38 = *(int *)(param_2 + 0x18);
      uStack_34 = *(undefined4 *)(param_2 + 0x1c);
      uStack_30 = 0;
      uStack_2c = 0x2160000;
      break;
    case 6:
      if ((*(int *)(param_2 + 0x18) == 0) || (*(int *)(param_2 + 0xc) == 0)) goto LAB_0c36ee6e;
      func_0x0c470234(&iStack_38,4);
      uVar8 = 0;
      do {
        uVar7 = (uint)uStack_6a;
        if (uVar7 != 4) {
          func_0x0c064b8a(0x2c7071bf,0x5c5,0);
          uVar2 = extraout_r1_00;
          goto LAB_0c36ef16;
        }
        if (aiStack_78[0] != 0) {
          destroy_miwear_alarm(aiStack_78);
        }
        iVar4 = *(int *)(*(int *)(param_2 + 0x18) + uVar8 * 4);
        if (iVar4 != 0) {
          uVar2 = func_0x0c434888(iVar4);
          func_0x0c469614(aiStack_78,iVar4,uVar2);
        }
        uVar2 = func_0x0c47021c(*(undefined4 *)(param_3 + 0x10));
        func_0x0c4700b4(&iStack_38,aiStack_78,uVar2);
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)(param_2 + 0xc));
      uVar2 = func_0x0c47021c(*(undefined4 *)(param_3 + 0x10));
    }
    piVar6 = &iStack_38;
  }
LAB_0c36ee64:
  func_0x0c46ff28(&iStack_58,auStack_68,piVar6,uVar2);
LAB_0c36ee6e:
  *param_1 = iStack_58;
  param_1[1] = iStack_54;
  param_1[2] = iStack_50;
  param_1[3] = iStack_4c;
  return param_1;
}


