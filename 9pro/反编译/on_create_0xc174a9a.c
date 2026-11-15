// on_create @ 0xc174a9a  (thumb)

undefined4 on_create(int param_1,undefined4 *param_2,int *param_3,uint param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int extraout_r1;
  int iVar4;
  undefined4 extraout_r1_00;
  int iVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  
  uVar8 = func_0x0c14da68(param_1,8);
  uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
  piVar1 = (int *)uVar8;
  if (piVar1 == (int *)0x0) {
    uVar6 = 0xffffffff;
  }
  else {
    iVar5 = 0;
    *piVar1 = 1;
    piVar1[1] = 0;
    puVar7 = (undefined8 *)(param_2 + -2);
    while (uVar8 = func_0x0c14dcec(param_1,uVar6,*(undefined4 *)(param_1 + 0x38),
                                   *(undefined4 *)(param_1 + 0x3c),iVar5 + 0x2b),
          iVar4 = (int)((ulonglong)uVar8 >> 0x20), iVar4 != 6) {
      puVar2 = (undefined4 *)func_0x0c14da68(param_1,0x10);
      if (puVar2 == (undefined4 *)0x0) {
        func_0x0c14c0d0(param_1);
        iVar4 = extraout_r1;
        break;
      }
      *piVar1 = *piVar1 + 1;
      puVar2[2] = piVar1;
      if (0xfffffff4 < param_4) {
        *param_3 = *param_3 + 1;
      }
      *puVar2 = param_3;
      puVar2[1] = param_4;
      if (iVar4 == -1) {
        *(undefined4 **)((int)uVar8 + 0x28) = puVar2;
      }
      func_0x0c14f052(param_1);
      puVar7 = puVar7 + 1;
      *puVar7 = uVar8;
      if (iVar5 != 0) {
        uVar6 = 0;
        goto LAB_0c174b50;
      }
      iVar5 = 1;
      uVar6 = extraout_r1_00;
    }
    if (iVar5 != 0) {
      func_0x0c14c0d0(param_1,iVar4,*param_2,param_2[1]);
    }
    uVar6 = 0xffffffff;
LAB_0c174b50:
    iVar5 = *piVar1;
    uVar3 = *(undefined4 *)(param_1 + 0x18);
    *piVar1 = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      func_0x0c14ad54(uVar3,piVar1);
    }
  }
  return uVar6;
}


