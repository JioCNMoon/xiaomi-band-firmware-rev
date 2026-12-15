// FUN_0cab207c @ 0xcab207c  (thumb)

undefined4 FUN_0cab207c(int param_1,char *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  undefined2 uVar8;
  uint uVar9;
  int aiStack_1c [2];
  
  aiStack_1c[0] = 0;
  cVar5 = *param_2;
  uVar9 = (uint)*(ushort *)(param_2 + 8);
  FUN_0cab09fc(*(undefined2 *)(param_1 + 0xe),aiStack_1c);
  uVar1 = FUN_0caaf2b4(0x2cd07f80);
  if (3 < uVar1) {
    FUN_0c1e805c(0x2cd08348,cVar5,uVar9,aiStack_1c[0]);
  }
  uVar1 = (uint)*(ushort *)(param_1 + 0x10);
  if ((*(ushort *)(param_1 + 0x10) & 0xe) == 0) {
    if ((uVar1 & 0xf) == 1) {
      FUN_0cab2e68(*(undefined2 *)(param_1 + 0xe));
    }
    if ((aiStack_1c[0] < 5) && (cVar5 != '\a')) {
      FUN_0cab4574();
      uVar1 = (uint)*(ushort *)(param_1 + 0x10);
    }
    else {
      FUN_0cab44c8();
      uVar1 = (uint)*(ushort *)(param_1 + 0x10);
    }
  }
  if ((uVar1 & 0xf0) == 0x10) {
    uVar2 = FUN_0cabfadc(param_1,*param_2,param_2[1],*(undefined4 *)(param_2 + 4),
                         *(undefined2 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),
                         *(undefined4 *)(param_2 + 0x10));
    return uVar2;
  }
  if ((uVar1 & 0xf0) == 0) {
    cVar5 = param_2[1];
    uVar8 = *(undefined2 *)(param_2 + 8);
    if (cVar5 != '\x02') {
LAB_0cab20da:
      uVar6 = (uint)(byte)(*param_2 - 1);
      if (uVar6 < 10) {
        uVar9 = 0x2ce468f0;
        uVar7 = uVar6;
      }
      else {
        uVar7 = 0;
      }
      if (uVar6 < 10) {
        uVar7 = *(uint *)(uVar9 + uVar7 * 4);
      }
      uVar2 = FUN_0cab11f8(*(undefined2 *)(param_1 + 0xe),*param_2,cVar5,
                           *(undefined4 *)(param_2 + 4),uVar8,uVar7,(uVar1 & 0xf) - 1 < 2,
                           (uVar1 & 0xf) == 5,*(undefined4 *)(param_2 + 0xc),
                           *(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),
                           *(undefined4 *)(param_2 + 0x18));
      return uVar2;
    }
    iVar3 = FUN_0c914f04(1,uVar8);
    if (iVar3 == 0) {
      iVar3 = FUN_0caaf2b4(0x2cd07f80);
      if (iVar3 != 0) {
        FUN_0c1e805c(0x2cd08390);
      }
    }
    else {
      iVar4 = FUN_0caaf250(param_1,1,*(undefined2 *)(param_2 + 8),*(undefined4 *)(param_2 + 4),iVar3
                          );
      if (iVar4 == 0) {
        func_0x0cbbb388(*(undefined4 *)(param_2 + 4),iVar3,*(undefined2 *)(param_2 + 8));
        FUN_0c914ef4(iVar3);
        uVar1 = (uint)*(ushort *)(param_1 + 0x10);
        cVar5 = param_2[1];
        uVar8 = *(undefined2 *)(param_2 + 8);
        goto LAB_0cab20da;
      }
      iVar4 = FUN_0caaf2b4(0x2cd07f80);
      if (iVar4 != 0) {
        FUN_0c1e805c(0x2cd083b8);
      }
      FUN_0c914ef4(iVar3);
    }
    if (*(code **)(param_2 + 0x14) != (code *)0x0) {
      (**(code **)(param_2 + 0x14))
                (*(undefined2 *)(param_1 + 0xe),0xffffffff,*(undefined4 *)(param_2 + 0x18));
    }
    if (*(code **)(param_2 + 0xc) != (code *)0x0) {
      (**(code **)(param_2 + 0xc))
                (*(undefined2 *)(param_1 + 0xe),0xffffffff,*(undefined4 *)(param_2 + 0x10));
    }
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


