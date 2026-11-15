//  @ 0xc38a9b4  (thumb)

undefined4 FUN_0c38a9b4(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined1 auStack_2c [8];
  int *piStack_24;
  
  iVar1 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar1 == 0x19) {
    piVar5 = (int *)param_1[0x91];
    piVar6 = (int *)param_1[0x90];
    do {
      if (piVar5 == piVar6) {
        if (piVar5 == (int *)param_1[0x92]) {
          uVar4 = (int)piVar5 - param_1[0x90];
          iVar1 = (int)uVar4 >> 2;
          uVar7 = iVar1 + 1;
          if (0x3fffffff < uVar7) {
            uVar4 = func_0x0c064b80();
          }
          if (uVar4 < 0x7ffffff9) {
            uVar4 = iVar1 << 1;
            if ((uint)(iVar1 << 1) < uVar7) {
              uVar4 = uVar7;
            }
          }
          else {
            uVar4 = 0x3fffffff;
          }
          func_0x0c187df8(auStack_2c,uVar4);
          if (piStack_24 != (int *)0x0) {
            *piStack_24 = (int)param_2;
          }
          piStack_24 = piStack_24 + 1;
          func_0x0c187582(param_1 + 0x90,auStack_2c);
          func_0x0c18755e(auStack_2c);
        }
        else {
          if (piVar5 != (int *)0x0) {
            *piVar5 = (int)param_2;
          }
          param_1[0x91] = (int)(piVar5 + 1);
        }
        (**(code **)(*param_2 + 0xbc))(param_2,param_1);
        func_0x0c1c2840(param_2[5],param_1[5]);
        (**(code **)(*param_1 + 200))(param_1,0x10);
        return 0;
      }
      piVar2 = (int *)*piVar6;
      piVar6 = piVar6 + 1;
    } while (param_2 != piVar2);
    uVar3 = 2;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}


