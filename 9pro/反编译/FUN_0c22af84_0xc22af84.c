//  @ 0xc22af84  (thumb)

void FUN_0c22af84(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  int iVar4;
  
  iVar3 = iRam200cb73c;
  iVar1 = iRam200cb738;
  iVar4 = iRam200cb72c;
  iVar2 = func_0x0c3db710(iRam200cb738,iRam200cb73c,iRam200cb72c,0x200cb72c,param_4);
  if (iRam200cb7e4 != 0) {
    switch(*param_1) {
    case 2:
      if ((iVar3 == *(int *)(param_1 + 0xc) && iVar1 == *(int *)(param_1 + 8)) &&
         (iVar4 == *(int *)(param_1 + 0x10))) goto code_r0x0c22afd2;
      break;
    case 3:
      if (iVar3 == *(int *)(param_1 + 0xc) && iVar1 == *(int *)(param_1 + 8)) goto code_r0x0c22afd2;
      break;
    case 4:
      for (iVar4 = 0; iVar4 < (int)(uint)(byte)param_1[0x1c]; iVar4 = iVar4 + 1) {
        if (*(int *)(*(int *)(param_1 + 0x18) + iVar4 * 8 + 4) == iRam200cb73c &&
            *(int *)(*(int *)(param_1 + 0x18) + iVar4 * 8) == iRam200cb738) {
          FUN_0c226d38();
        }
      }
      break;
    case 5:
code_r0x0c22afd2:
      FUN_0c226d38();
      break;
    case 6:
      if (((iVar2 != 0) && (iVar3 == *(int *)(param_1 + 0xc) && iVar1 == *(int *)(param_1 + 8))) &&
         (iVar4 == *(int *)(param_1 + 0x10))) {
        func_0x0c1c2784();
        iRam200cb7e4 = 0;
        test_link_mode_change_callback(iVar2,uRam200cb728);
      }
    }
  }
  iVar1 = iRam200cb6bc;
  iVar4 = iRam200cb6b8;
  iVar3 = func_0x0c3db764(iRam200cb6b8,iRam200cb6bc,0);
  if (iRam200cb7e8 == 0) goto LAB_0c22b0a4;
  switch(*param_1) {
  case 0:
  case 2:
    if (iVar1 != *(int *)(param_1 + 0xc) || iVar4 != *(int *)(param_1 + 8)) goto LAB_0c22b0a4;
    if (iVar3 == 0) goto code_r0x0c22b090;
    break;
  case 1:
    break;
  case 3:
    if (iVar1 != *(int *)(param_1 + 0xc) || iVar4 != *(int *)(param_1 + 8)) goto LAB_0c22b0a4;
  case 5:
code_r0x0c22b090:
    func_0x0c22ec70();
    goto LAB_0c22b0a4;
  case 4:
    for (iVar4 = 0; iVar4 < (int)(uint)(byte)param_1[0x1c]; iVar4 = iVar4 + 1) {
      if (*(int *)(*(int *)(param_1 + 0x18) + iVar4 * 8 + 4) == iRam200cb6bc &&
          *(int *)(*(int *)(param_1 + 0x18) + iVar4 * 8) == iRam200cb6b8) {
        func_0x0c22ec70();
      }
    }
    goto LAB_0c22b0a4;
  case 6:
    if ((iVar3 == 0) || (iVar1 != *(int *)(param_1 + 0xc) || iVar4 != *(int *)(param_1 + 8)))
    goto LAB_0c22b0a4;
    break;
  default:
    goto LAB_0c22b0a4;
  }
  func_0x0c1c2cf2();
  func_0x0c22f044(iRam200cb7e8,extraout_r1,iRam200cb6b8,iRam200cb6bc);
LAB_0c22b0a4:
  FUN_0c22af0c();
  return;
}


