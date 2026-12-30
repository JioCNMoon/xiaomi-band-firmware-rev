// FUN_0c255c50 @ 0xc255c50  (thumb)

undefined4 FUN_0c255c50(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 == 0) {
LAB_0c255c7c:
    return 0;
  }
  switch(*(undefined1 *)(param_1 + 0x34)) {
  case 3:
    uVar1 = FUN_0c249a9c();
    return uVar1;
  case 4:
  case 5:
    break;
  case 6:
  case 7:
    pcVar3 = *(code **)(*(int *)(iVar2 + 0x1c4) + 0x20);
    if (pcVar3 != (code *)0x0) goto code_r0x0c255ca0;
    break;
  case 8:
  case 9:
    pcVar3 = *(code **)(*(int *)(iVar2 + 0x1c4) + 0x24);
    if (pcVar3 == (code *)0x0) {
      return 0;
    }
    goto code_r0x0c255ca0;
  case 10:
    pcVar3 = *(code **)(*(int *)(iVar2 + 0x1c4) + 0x28);
    if (pcVar3 == (code *)0x0) {
      return 0;
    }
code_r0x0c255ca0:
    uVar1 = (*pcVar3)(param_1,iVar2,param_2);
    return uVar1;
  case 0xb:
  case 0xc:
    uVar1 = FUN_0c262980(param_1,iVar2,param_2,iVar2,param_4);
    return uVar1;
  default:
    goto LAB_0c255c7c;
  }
  uVar1 = FUN_0c239b34(param_1,0,param_2);
  return uVar1;
}


