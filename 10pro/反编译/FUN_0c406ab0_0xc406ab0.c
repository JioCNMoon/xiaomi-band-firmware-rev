// FUN_0c406ab0 @ 0xc406ab0  (thumb)

char FUN_0c406ab0(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  uint uVar13;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb89b9c,0x2cb89b90,0x2cd1a540);
  }
  else {
    cVar1 = *(char *)(param_1 + 0xe);
    if (cVar1 != '\0') {
      FUN_0c141fe0(1,param_1 + 10);
      *(undefined1 *)(param_1 + 0xe) = 0;
      iVar4 = param_1[1];
      if (iVar4 == 0) {
        iVar4 = 0x2cb30c28;
      }
      uVar10 = param_1[10];
      iVar5 = param_1[0xb];
      uVar13 = (int)param_1[0xc] / 1000000;
      uVar9 = uVar10 * 1000 + uVar13;
      uVar7 = param_1[6];
      uVar11 = uVar9 + uVar7 * -1000;
      uVar2 = (int)param_1[8] / 1000000;
      uVar6 = uVar11 - uVar2;
      iVar8 = ((((iVar5 + ((((iVar5 << 5 | uVar10 >> 0x1b) - iVar5) - (uint)(uVar10 * 0x20 < uVar10)
                           ) * 4 | uVar10 * 0x1f >> 0x1e) + (uint)CARRY4(uVar10 * 0x7c,uVar10)) * 8
                | uVar10 * 0x7d >> 0x1d) +
                ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar10 * 1000,uVar13) +
               ((((((param_1[7] - (param_1[7] << 5 | uVar7 >> 0x1b)) - (uint)(uVar7 < uVar7 * 0x20))
                   * 4 | uVar7 * -0x1f >> 0x1e) - param_1[7]) - (uint)(uVar7 * -0x7c < uVar7)) * 8 |
               uVar7 * -0x7d >> 0x1d) + (uint)CARRY4(uVar9,uVar7 * -1000)) - ((int)uVar2 >> 0x1f)) -
              (uint)(uVar11 < uVar2);
      uVar12 = *(undefined8 *)(param_1 + 2);
      uVar13 = uVar6;
      iVar5 = iVar8;
      FUN_0c130d20(6,0x2cb89d6c,0x2cb89b90,0x2cd1a540,iVar4,*param_1,uVar12,uVar6,iVar8);
      if ((param_4 != 0) && (iVar8 < (int)(uint)(uVar6 < (uint)(param_4 * 1000)))) {
        FUN_0c130d20(6,0x2cb89c8c,0x2cb89b90,0x2cd1a540,uVar6,iVar8,param_4 * 1000,
                     (int)((ulonglong)uVar12 >> 0x20),uVar13,iVar5);
        return cVar1;
      }
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      if ((param_2 != 0) && (param_3 != 0)) {
        func_0x0c4c8db0(&uStack_40,param_2,param_3 << 2);
      }
      uVar3 = FUN_0c67e758(uVar6,iVar8,1000,0,iVar4,&uStack_40,0x18);
      FUN_0c9e447c(*param_1,uVar3,param_1[2],param_1[3],uVar3);
      return cVar1;
    }
    iVar4 = param_1[1];
    if (iVar4 == 0) {
      iVar4 = 0x2cb30c28;
    }
    FUN_0c130d20(4,0x2cb89d3c,0x2cb89b90,0x2cd1a540,iVar4,*param_1);
  }
  return '\0';
}


