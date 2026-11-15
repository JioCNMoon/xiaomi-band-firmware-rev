//  @ 0xc46a7dc  (thumb)

void FUN_0c46a7dc(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_r1;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  int iStack_2c;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 0x78) == 1)) &&
     (iVar7 = *(int *)(param_1 + 8), *(int *)(iVar7 + 0x34) != 0)) {
    uVar8 = *(uint *)(param_1 + 0x80);
    iVar9 = *(int *)(param_1 + 0x84);
    if ((int)((iVar9 - param_4) - (uint)(uVar8 < param_3)) < 0 !=
        (SBORROW4(iVar9,param_4) != SBORROW4(iVar9 - param_4,(uint)(uVar8 < param_3)))) {
      uVar5 = param_3 - uVar8;
      iStack_2c = (param_4 - iVar9) - (uint)(param_3 < uVar8);
      if (((iStack_2c < (int)(uint)(uVar5 < (uint)(*(int *)(iVar7 + 0xc0) << 2))) &&
          (iVar1 = func_0x0c307442(iVar7,5), iVar1 != 0)) &&
         (iVar1 = func_0x0c307b3a(iVar7), iVar1 != 0)) {
        func_0x0c4349c0(iVar1,0,*(undefined4 *)(iVar7 + 0xc0));
        uVar3 = uVar8;
        iVar4 = iVar9;
        do {
          uVar6 = *(uint *)(iVar7 + 0xc0);
          if ((int)uVar5 <= (int)*(uint *)(iVar7 + 0xc0)) {
            uVar6 = uVar5;
          }
          uVar2 = func_0x0c42b4f8(param_1,iVar1,uVar3,iVar4,uVar6);
          if (uVar6 != uVar2) {
            bVar10 = false;
            goto LAB_0c46a87e;
          }
          bVar10 = CARRY4(uVar6,uVar3);
          uVar3 = uVar6 + uVar3;
          iVar4 = iVar4 + ((int)uVar6 >> 0x1f) + (uint)bVar10;
          bVar10 = uVar5 < uVar6;
          uVar5 = uVar5 - uVar6;
          iStack_2c = (iStack_2c - ((int)uVar6 >> 0x1f)) - (uint)bVar10;
        } while ((int)(uint)(uVar5 == 0) <= iStack_2c);
        bVar10 = true;
LAB_0c46a87e:
        func_0x0c307b8a(iVar7,iVar1);
        if (bVar10) {
          return;
        }
        func_0x0c30be14(param_1,extraout_r1,uVar8,iVar9);
      }
      if ((*(int *)(param_1 + 0x1c) != 0) && (1 < *(int *)(*(int *)(param_1 + 0x1c) + 0x30) - 3U)) {
        func_0x0c42eca4(param_1,0,0,1,0);
      }
    }
  }
  return;
}


