// outline_create @ 0xc0b100e  (thumb)

int outline_create(uint *param_1,uint param_2,int param_3,uint param_4,undefined4 param_5,
                  undefined4 param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  int iStack_34;
  
  iVar1 = lv_obj_del(param_3,param_4);
  uVar8 = iVar1 + 7;
  if (uVar8 < 0x28) {
    iStack_34 = 0xfa;
  }
  else {
    iStack_34 = 0x1e;
  }
  while( true ) {
    iVar2 = lv_draw_sw_letter(param_1,param_4,uVar8 >> 3,param_5,param_6);
    if (iVar2 != 0) {
      return iVar2;
    }
    FUN_0c0ae33e(param_1,param_4,(uVar8 & 0xfffffff8) - iVar1);
    iStack_34 = iStack_34 + -1;
    if (iStack_34 == 0) break;
    uVar7 = *param_1 - param_2;
    uVar6 = 0;
    for (uVar3 = 1; uVar3 < param_4; uVar3 = uVar3 + 1) {
      uVar6 = uVar6 | param_1[uVar3];
    }
    uVar4 = 0;
    uVar5 = 0;
    uVar3 = param_4;
    while (bVar11 = uVar3 != 0, uVar3 = uVar3 - 1, bVar11) {
      uVar10 = *(uint *)(param_3 + uVar3 * 4);
      uVar9 = param_1[uVar3];
      uVar4 = uVar4 | ((uVar9 ^ uVar10 - uVar9) & (uVar10 ^ uVar9) ^ uVar10 - uVar9) >> 0x1f;
      uVar9 = (uVar10 ^ uVar9 - uVar10) & (uVar10 ^ uVar9) ^ uVar9 - uVar10;
      uVar5 = uVar5 | 1 - uVar4 & uVar9 >> 0x1f;
      uVar4 = uVar4 | uVar9 >> 0x1f;
    }
    if (((int)(~((param_2 ^ *param_1) & (param_2 ^ uVar7) ^ uVar7) | -uVar6 | uVar6) < 0) &&
       (uVar5 != 0)) {
      return 0;
    }
  }
  return -0xe;
}


