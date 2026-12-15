// FUN_0c9b24ac @ 0xc9b24ac  (thumb)

int FUN_0c9b24ac(int *param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  
  if (param_3 < 1) {
    iVar2 = 0;
  }
  else {
    iVar7 = 0;
    do {
      while( true ) {
        uVar3 = param_1[3];
        if (uVar3 < (uint)param_1[4]) break;
        pcVar4 = *(code **)(*param_1 + 0x28);
        if (pcVar4 == (code *)0xc9b2249) {
          iVar2 = (**(code **)(*param_1 + 0x24))();
          if (iVar2 == -1) {
            return iVar7;
          }
          puVar6 = (undefined1 *)param_1[3];
          param_1[3] = (int)(puVar6 + 1);
          uVar1 = *puVar6;
        }
        else {
          iVar2 = (*pcVar4)(param_1);
          if (iVar2 == -1) {
            return iVar7;
          }
          uVar1 = (undefined1)iVar2;
        }
        iVar7 = iVar7 + 1;
        *param_2 = uVar1;
        param_2 = param_2 + 1;
        if (param_3 <= iVar7) {
          return iVar7;
        }
      }
      iVar8 = param_3 - iVar7;
      iVar5 = param_1[4] - uVar3;
      iVar2 = param_3;
      if (iVar5 <= iVar8) {
        iVar2 = iVar7 + iVar5;
        iVar8 = iVar5;
      }
      func_0x0cbbb490(param_2,uVar3,iVar8);
      param_2 = param_2 + iVar8;
      param_1[3] = param_1[3] + iVar8;
      iVar7 = iVar2;
    } while (iVar2 < param_3);
  }
  return iVar2;
}


