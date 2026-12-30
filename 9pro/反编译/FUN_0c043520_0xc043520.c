// FUN_0c043520 @ 0xc043520  (thumb)

undefined4 FUN_0c043520(int param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  
  piVar3 = *(int **)(*(int *)(param_1 + 0x10) + 0x1c);
  iVar5 = *piVar3;
  iVar6 = *(int *)(param_1 + 0x14);
  switch(param_2) {
  case 0xa80:
    FUN_0c069e40(piVar3 + 0x13);
    uVar2 = 0;
    func_0x0c4349f0(param_3,piVar3 + 1,0x20);
    *(undefined1 *)(iVar6 + 0xc) = 0;
    break;
  case 0xa81:
    FUN_0c069e40(piVar3 + 0x13);
    uVar2 = FUN_0c043398(param_1,piVar3,iVar6);
    break;
  case 0xa82:
    FUN_0c069e40(piVar3 + 0x13);
    uVar2 = app_interconnection_write(param_1,piVar3,iVar6,param_3);
    break;
  case 0xa83:
    FUN_0c069e40(piVar3 + 0x13);
    piVar3[8] = (int)param_3;
    goto LAB_0c043592;
  case 0xa84:
    FUN_0c069e40(piVar3 + 0x13);
    if (piVar3[0xe] == 0) {
      if (param_3 < *(undefined1 **)(iVar5 + 4)) {
        uVar2 = 0xffffffde;
      }
      else {
        *(undefined1 **)(iVar5 + 4) = param_3;
        piVar3[2] = (int)param_3;
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0xfffffff0;
    }
    break;
  default:
    pcVar4 = *(code **)(*(int *)(iVar5 + 0xc) + 0x24);
    if (pcVar4 != (code *)0x0) {
      uVar2 = (*pcVar4)(iVar5,param_1,param_2,param_3);
      return uVar2;
    }
    return 0xffffffe7;
  case 0xa86:
    pcVar4 = *(code **)(*(int *)(iVar5 + 0xc) + 0x18);
    goto LAB_0c0435d8;
  case 0xa87:
    pcVar4 = *(code **)(*(int *)(iVar5 + 0xc) + 0x1c);
    goto LAB_0c0435d8;
  case 0xa88:
    pcVar4 = *(code **)(*(int *)(iVar5 + 0xc) + 0x20);
LAB_0c0435d8:
    if (pcVar4 != (code *)0x0) {
      uVar2 = (*pcVar4)(iVar5,param_1,param_3,pcVar4,param_4);
      return uVar2;
    }
    return 0xffffff76;
  case 0xa91:
    FUN_0c069e40(piVar3 + 0x13);
    uVar1 = FUN_0c042cb8(piVar3,iVar6);
    *param_3 = uVar1;
    goto LAB_0c043592;
  case 0xa92:
    FUN_0c069e40(piVar3 + 0x13);
    func_0x0c4349f0(param_3,iVar6 + 0x20,0x10);
LAB_0c043592:
    FUN_0c069ed4(piVar3 + 0x13);
    return 0;
  }
  FUN_0c069ed4(piVar3 + 0x13);
  return uVar2;
}


