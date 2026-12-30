// FUN_0c2338fc @ 0xc2338fc  (thumb)

int * FUN_0c2338fc(char *param_1,char *param_2,undefined1 param_3,undefined1 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  undefined2 uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  piVar2 = (int *)(*pcRam200c9ae0)(0x30,1);
  if (piVar2 != (int *)0x0) {
    uVar3 = func_0x0c4c85b0(param_1);
    uVar4 = func_0x0c4c85b0(param_2);
    if ((uVar3 != 0) && (uVar4 != 0)) {
      if ((uVar3 < 3) || (*param_1 != '[')) {
        uVar6 = uVar3 - 1;
        uVar7 = uVar3;
        if (param_1[uVar3 - 1] != '.') {
          uVar7 = uVar3 + 1;
          uVar6 = uVar3;
        }
      }
      else {
        uVar6 = uVar3 - 2;
        param_1 = param_1 + 1;
        uVar7 = uVar3 - 1;
      }
      if ((2 < uVar4) && (*param_2 == '[')) {
        param_2 = param_2 + 1;
        uVar4 = uVar4 - 2;
      }
      iVar5 = FUN_0c261344(param_1,uVar7);
      *piVar2 = iVar5;
      if (iVar5 != 0) {
        *(undefined1 *)(iVar5 + uVar6) = 0;
        iVar5 = FUN_0c261344(param_2,uVar4 + 1);
        piVar2[2] = iVar5;
        if (iVar5 != 0) {
          *(undefined1 *)(iVar5 + uVar4) = 0;
          *(undefined1 *)((int)piVar2 + 6) = param_3;
          *(undefined1 *)((int)piVar2 + 0xe) = param_4;
          uVar1 = FUN_0c26d278(param_5);
          *(undefined2 *)(piVar2 + 1) = uVar1;
          uVar1 = FUN_0c26d278(param_6);
          *(undefined2 *)(piVar2 + 3) = uVar1;
          return piVar2;
        }
        iVar5 = *piVar2;
      }
      (*pcRam200c9aec)(iVar5);
      (*pcRam200c9aec)(piVar2[2]);
      (*pcRam200c9aec)(piVar2);
    }
  }
  return (int *)0x0;
}


