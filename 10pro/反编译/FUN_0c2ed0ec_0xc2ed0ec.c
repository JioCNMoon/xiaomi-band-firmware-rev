// FUN_0c2ed0ec @ 0xc2ed0ec  (thumb)

undefined4
FUN_0c2ed0ec(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4,char param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = param_4[0xf];
  if (param_5 == '\0') {
    if (*(int *)(param_3 + 200) != 0) {
      for (iVar6 = FUN_0c2e920c(); iVar6 != 0;
          iVar6 = FUN_0c2e922c(*(undefined4 *)(param_3 + 200),iVar6)) {
        iVar1 = FUN_0c2e9250(iVar6);
        if (iVar5 == iVar1) goto LAB_0c2ed12a;
      }
    }
  }
  else {
    iVar6 = *(int *)(param_3 + 0xd0);
    if (*(int *)(iVar6 + 0x80) != 0) {
      for (iVar1 = FUN_0c2e920c(); iVar1 != 0;
          iVar1 = FUN_0c2e922c(*(undefined4 *)(iVar6 + 0x80),iVar1)) {
        iVar2 = FUN_0c2e9250(iVar1);
        if (iVar5 == iVar2) goto LAB_0c2ed12a;
      }
    }
  }
  return 0x32;
LAB_0c2ed12a:
  switch(*param_4) {
  case 0x121:
    if (*(int *)(iVar5 + 4) == 0) {
      return 0;
    }
    pcVar4 = *(code **)(*(int *)(iVar5 + 4) + 4);
    goto joined_r0x0c2ed2a6;
  case 0x122:
    if (*(int *)(iVar5 + 4) == 0) {
      return 0;
    }
    pcVar4 = *(code **)(*(int *)(iVar5 + 4) + 8);
joined_r0x0c2ed2a6:
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(iVar5,param_4 + 0x11);
    }
    break;
  case 0x123:
    if ((*(int *)(iVar5 + 4) != 0) &&
       (pcVar4 = *(code **)(*(int *)(iVar5 + 4) + 0xc), pcVar4 != (code *)0x0)) {
      (*pcVar4)(iVar5,*(undefined1 *)(param_4 + 0x17),param_4 + 0x12,*(undefined2 *)(param_4 + 0x11)
                ,*(undefined2 *)((int)param_4 + 0x46));
    }
    break;
  case 0x124:
    if (*(int *)(iVar5 + 4) == 0) {
      return 0;
    }
    pcVar4 = *(code **)(*(int *)(iVar5 + 4) + 0x20);
    goto joined_r0x0c2ed1b0;
  case 0x125:
    if ((*(int *)(iVar5 + 4) != 0) &&
       (pcVar4 = *(code **)(*(int *)(iVar5 + 4) + 0x10), pcVar4 != (code *)0x0)) {
      (*pcVar4)(iVar5,*(undefined1 *)(param_4 + 0x93),*(undefined2 *)(param_4 + 0x11),param_4 + 0x12
                ,*(undefined2 *)((int)param_4 + 0x46));
    }
    break;
  case 0x126:
    if ((*(int *)(iVar5 + 4) != 0) &&
       (pcVar4 = *(code **)(*(int *)(iVar5 + 4) + 0x14), pcVar4 != (code *)0x0)) {
      (*pcVar4)(iVar5,*(undefined1 *)((int)param_4 + 0x46),*(undefined2 *)(param_4 + 0x11));
    }
    break;
  case 0x127:
    if ((*(int *)(iVar5 + 4) != 0) &&
       (pcVar4 = *(code **)(*(int *)(iVar5 + 4) + 0x18), pcVar4 != (code *)0x0)) {
      cVar3 = *(char *)((int)param_4 + 0x47);
      if (cVar3 != '\0') {
        cVar3 = '\x01';
      }
      (*pcVar4)(iVar5,*(undefined1 *)((int)param_4 + 0x46),*(undefined2 *)(param_4 + 0x11),cVar3);
    }
    break;
  case 0x128:
    if ((*(int *)(iVar5 + 4) != 0) &&
       (pcVar4 = *(code **)(*(int *)(iVar5 + 4) + 0x1c), pcVar4 != (code *)0x0)) {
      (*pcVar4)(iVar5,*(undefined2 *)(param_4 + 0x11),param_4 + 0x12,
                *(undefined2 *)((int)param_4 + 0x46));
    }
    break;
  case 0x129:
    if ((*(int *)(iVar5 + 4) != 0) &&
       (pcVar4 = *(code **)(*(int *)(iVar5 + 4) + 0x24), pcVar4 != (code *)0x0)) {
      (*pcVar4)(iVar5,*(undefined1 *)((int)param_4 + 0x47),*(undefined1 *)(param_4 + 0x12));
    }
    break;
  case 0x12a:
    if ((*(int *)(iVar5 + 4) != 0) &&
       (pcVar4 = *(code **)(*(int *)(iVar5 + 4) + 0x28), pcVar4 != (code *)0x0)) {
      (*pcVar4)(iVar5,*(undefined1 *)((int)param_4 + 0x46),*(undefined1 *)((int)param_4 + 0x47),
                *(undefined1 *)(param_4 + 0x12));
    }
    break;
  case 299:
    if (*(int *)(iVar5 + 4) == 0) {
      return 0;
    }
    pcVar4 = *(code **)(*(int *)(iVar5 + 4) + 0x2c);
joined_r0x0c2ed1b0:
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(iVar5,*(undefined1 *)(param_4 + 0x12),param_4[0x11]);
    }
    break;
  case 300:
    if ((*(int *)(iVar5 + 4) != 0) &&
       (pcVar4 = *(code **)(*(int *)(iVar5 + 4) + 0x30), pcVar4 != (code *)0x0)) {
      (*pcVar4)(iVar5,*(undefined1 *)((int)param_4 + 0x4a),*(undefined2 *)(param_4 + 0x11),
                *(undefined2 *)((int)param_4 + 0x46),*(undefined2 *)(param_4 + 0x12));
    }
    break;
  default:
    return 7;
  }
  return 0;
}


