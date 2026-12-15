// miwear_gap_update_conn_params @ 0xc88b699  (thumb)

void miwear_gap_update_conn_params(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  int iStack_28;
  int iStack_24;
  
  if (*(code **)(param_1 + 0xa0) == (code *)0x0) {
    iVar1 = 0;
    uVar8 = 0;
    if (*(int *)(param_1 + 0xb4) == 0) {
      uVar6 = 0;
      iVar1 = 0;
    }
    else {
      do {
        iVar2 = func_0x0c887240(param_1,uVar8);
        uVar6 = *(uint *)(param_1 + 0xb4);
        uVar8 = uVar8 + 1;
        iVar1 = iVar1 + iVar2;
      } while (uVar8 < uVar6);
    }
    if (*(char *)(param_1 + 0xd8) == '\0') {
      iVar2 = func_0x0c597318(param_1);
      iVar1 = (iVar2 - *(int *)(param_1 + 0x54c)) + iVar1;
    }
    else {
      iVar2 = (int)*(char *)(param_1 + 0x122);
      if (0 < iVar2) {
        cVar7 = '\0';
        iVar5 = 0;
        while( true ) {
          iVar3 = func_0x0c887240(param_1,iVar5 + uVar6);
          cVar7 = cVar7 + '\x01';
          iVar2 = (int)*(char *)(param_1 + 0x122);
          iVar5 = (int)cVar7;
          iVar1 = iVar1 + iVar3;
          if (iVar2 <= iVar5) break;
          uVar6 = *(uint *)(param_1 + 0xb4);
        }
      }
      iVar5 = *(int *)(param_1 + 0xdc) + iVar2 * 0x18;
      uVar4 = func_0x0c597298(*(undefined4 *)(iVar5 + 0xc));
      iVar2 = func_0x0c596100(uVar4,0,0x10);
      iStack_28 = iVar2;
      iVar5 = func_0x0c596100(*(undefined4 *)(iVar5 + 0xc),0,9);
      iVar1 = (*(int *)(param_1 + 0x548) - (iVar2 + iVar5)) + iVar1;
    }
  }
  else {
    iVar1 = (**(code **)(param_1 + 0xa0))(param_1,*(undefined4 *)(param_1 + 0x7c));
  }
  if (param_2 - iVar1 != 0) {
    iStack_24 = *(int *)(param_1 + 0x128) - (param_2 - iVar1);
    iStack_28 = 0;
    func_0x0c88b09c(param_1,&iStack_28);
  }
  return;
}


