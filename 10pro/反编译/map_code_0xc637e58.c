// map_code @ 0xc637e58  (FUN_0c3a2658)

undefined4 map_code(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 auStack_1c [2];
  
  auStack_1c[0] = 4;
  wdt_cb(*(undefined4 *)(param_1 + 4),param_2[4],auStack_1c);
  hook_on_keyevent(*(undefined4 *)(param_1 + 4),auStack_1c[0]);
  iVar1 = func_0x0c130b48(param_1 + 0xc,param_2,0x1c);
  if (iVar1 == 0) {
LAB_0c637e88:
    uVar2 = 0;
  }
  else {
    uVar5 = param_2[4];
    uVar7 = param_2[5];
    uVar3 = param_2[6];
    uVar4 = param_2[2];
    uVar8 = param_2[3];
    uVar6 = param_2[1];
    func_0x0c130d20(6,0x2cc0c5dc,0x2cd48eac,*param_2,uVar6,uVar4,uVar8,uVar5,uVar7,uVar3);
    uVar2 = func_0x0c6356a0(param_2[5]);
    iVar1 = miwear_init_finish(*(undefined4 *)(param_1 + 4),param_2[4],uVar2);
    if (iVar1 < 0) {
      func_0x0c130d20(3,0x2cc0c644,0x2cd48eac,*(undefined4 *)(param_1 + 8),uVar6,uVar4,uVar8,uVar5,
                      uVar7,uVar3);
    }
    else {
      if ((((int)param_2[6] < 1) || (iVar1 = func_0x0c635684(), iVar1 == 0)) ||
         (iVar1 = func_0x0c6372d0(*(undefined4 *)(param_1 + 4),param_2[6]), -1 < iVar1)) {
        uVar3 = param_2[1];
        uVar4 = param_2[2];
        uVar2 = param_2[3];
        *(undefined4 *)(param_1 + 0xc) = *param_2;
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        *(undefined4 *)(param_1 + 0x14) = uVar4;
        *(undefined4 *)(param_1 + 0x18) = uVar2;
        uVar2 = param_2[5];
        uVar3 = param_2[6];
        *(undefined4 *)(param_1 + 0x1c) = param_2[4];
        *(undefined4 *)(param_1 + 0x20) = uVar2;
        *(undefined4 *)(param_1 + 0x24) = uVar3;
        goto LAB_0c637e88;
      }
      func_0x0c130d20(3,0x2cc0c4f4,0x2cd48eac,param_2[6]);
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


