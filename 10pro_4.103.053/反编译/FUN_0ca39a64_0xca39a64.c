// FUN_0ca39a64 @ 0xca39a64  (thumb)

undefined4 FUN_0ca39a64(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r1;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  undefined4 uStack_2c;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x78) != 1)) {
    uVar1 = 0;
  }
  else {
    iVar7 = *(int *)(param_1 + 8);
    if (*(int *)(iVar7 + 0x3c) != 0) {
      uVar8 = *(uint *)(param_1 + 0x80);
      iVar9 = *(int *)(param_1 + 0x84);
      if ((int)((iVar9 - param_4) - (uint)(uVar8 < param_3)) < 0 !=
          (SBORROW4(iVar9,param_4) != SBORROW4(iVar9 - param_4,(uint)(uVar8 < param_3)))) {
        uVar6 = param_3 - uVar8;
        uStack_2c = (param_4 - iVar9) - (uint)(param_3 < uVar8);
        if (((uStack_2c < (int)(uint)(uVar6 < (uint)(*(int *)(iVar7 + 200) << 2))) &&
            (iVar2 = FUN_0ca2fb88(iVar7,5), iVar2 != 0)) &&
           (iVar2 = FUN_0ca2f9f8(iVar7), iVar2 != 0)) {
          func_0x0cbbb510(iVar2,0,*(undefined4 *)(iVar7 + 200));
          uVar5 = uVar8;
          iVar10 = iVar9;
          do {
            uVar4 = *(uint *)(iVar7 + 200);
            if ((int)uVar6 <= (int)*(uint *)(iVar7 + 200)) {
              uVar4 = uVar6;
            }
            uVar3 = FUN_0ca33290(param_1,iVar2,uVar5,iVar10,uVar4,0);
            if (uVar4 != uVar3) {
              FUN_0ca2fa90(iVar7,iVar2);
              FUN_0ca33c74(param_1,extraout_r1,uVar8,iVar9);
              goto LAB_0ca39aac;
            }
            bVar11 = CARRY4(uVar4,uVar5);
            uVar5 = uVar4 + uVar5;
            iVar10 = iVar10 + ((int)uVar4 >> 0x1f) + (uint)bVar11;
            bVar11 = uVar6 < uVar4;
            uVar6 = uVar6 - uVar4;
            uStack_2c = (uStack_2c - ((int)uVar4 >> 0x1f)) - (uint)bVar11;
          } while ((int)(uint)(uVar6 == 0) <= uStack_2c);
          FUN_0ca2fa90(iVar7,iVar2);
        }
        else {
LAB_0ca39aac:
          if ((*(int *)(param_1 + 0x1c) != 0) &&
             (1 < *(int *)(*(int *)(param_1 + 0x1c) + 0x30) - 3U)) {
            FUN_0ca34258(param_1,0,0,1,0,0);
          }
        }
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}


