//  @ 0xc31dd7c  (thumb)

void FUN_0c31dd7c(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int aiStack_38 [2];
  int iStack_30;
  int iStack_2c;
  
  func_0x0c4349c0(aiStack_38,0,8);
  piVar5 = *(int **)(*piRam200d4edc + 8);
  do {
    if ((piVar5 == (int *)0x0) || (param_3 == 0)) {
      return;
    }
    for (iVar6 = *piVar5; iVar1 = aiStack_38[0], iVar6 != 0; iVar6 = *(int *)(iVar6 + -4)) {
      iStack_30 = iVar6 + 4;
      iStack_2c = iStack_30 + (uint)*(ushort *)(iVar6 + 2);
      FUN_0c31dc8c(&iStack_30,aiStack_38);
    }
    for (iVar6 = *param_1; iVar7 = iVar1, iVar6 != 0; iVar6 = *(int *)(iVar6 + -8)) {
      while( true ) {
        if (iVar7 == 0) goto LAB_0c31ddd2;
        iVar4 = func_0x0c06674e(iVar7,iVar6,0x10);
        if (iVar4 == 0) break;
        iVar7 = *(int *)(iVar7 + -8);
      }
    }
    puVar2 = (undefined4 *)func_0x0c30e73e(4);
    func_0x0c30e788(param_2,puVar2);
    uVar3 = func_0x0c46a320(*piVar5);
    *puVar2 = uVar3;
    param_3 = param_3 - 1 & 0xffff;
LAB_0c31ddd2:
    func_0x0c30e936(aiStack_38);
    piVar5 = (int *)piVar5[-1];
  } while( true );
}


