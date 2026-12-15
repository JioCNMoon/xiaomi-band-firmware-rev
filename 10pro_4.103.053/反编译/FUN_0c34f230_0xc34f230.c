// FUN_0c34f230 @ 0xc34f230  (thumb)

undefined4
FUN_0c34f230(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4,char param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = param_4[0xf];
  if (param_5 == '\0') {
    if (*(int *)(param_3 + 0xb4) != 0) {
      for (iVar6 = FUN_0c347f3c(); iVar6 != 0;
          iVar6 = FUN_0c347f5c(*(undefined4 *)(param_3 + 0xb4),iVar6)) {
        iVar1 = FUN_0c347f80(iVar6);
        if (iVar5 == iVar1) goto LAB_0c34f26e;
      }
    }
  }
  else {
    iVar6 = *(int *)(param_3 + 0xbc);
    if (*(int *)(iVar6 + 0x8c) != 0) {
      for (iVar1 = FUN_0c347f3c(); iVar1 != 0;
          iVar1 = FUN_0c347f5c(*(undefined4 *)(iVar6 + 0x8c),iVar1)) {
        iVar2 = FUN_0c347f80(iVar1);
        if (iVar5 == iVar2) goto LAB_0c34f26e;
      }
    }
  }
  return 0x32;
LAB_0c34f26e:
  switch(*param_4) {
  case 0x12f:
    if (*(int *)(iVar5 + 4) == 0) {
      return 0;
    }
    pcVar4 = *(code **)(*(int *)(iVar5 + 4) + 4);
    goto joined_r0x0c34f3ea;
  case 0x130:
    if (*(int *)(iVar5 + 4) == 0) {
      return 0;
    }
    pcVar4 = *(code **)(*(int *)(iVar5 + 4) + 8);
joined_r0x0c34f3ea:
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(iVar5,param_4 + 0x11);
    }
    break;
  case 0x131:
    if ((*(int *)(iVar5 + 4) != 0) &&
       (pcVar4 = *(code **)(*(int *)(iVar5 + 4) + 0xc), pcVar4 != (code *)0x0)) {
      (*pcVar4)(iVar5,*(undefined1 *)(param_4 + 0x17),param_4 + 0x12,*(undefined2 *)(param_4 + 0x11)
                ,*(undefined2 *)((int)param_4 + 0x46));
    }
    break;
  case 0x132:
    if (*(int *)(iVar5 + 4) == 0) {
      return 0;
    }
    pcVar4 = *(code **)(*(int *)(iVar5 + 4) + 0x20);
    goto joined_r0x0c34f2f4;
  case 0x133:
    if ((*(int *)(iVar5 + 4) != 0) &&
       (pcVar4 = *(code **)(*(int *)(iVar5 + 4) + 0x10), pcVar4 != (code *)0x0)) {
      (*pcVar4)(iVar5,*(undefined1 *)(param_4 + 0x93),*(undefined2 *)(param_4 + 0x11),param_4 + 0x12
                ,*(undefined2 *)((int)param_4 + 0x46));
    }
    break;
  case 0x134:
    if ((*(int *)(iVar5 + 4) != 0) &&
       (pcVar4 = *(code **)(*(int *)(iVar5 + 4) + 0x14), pcVar4 != (code *)0x0)) {
      (*pcVar4)(iVar5,*(undefined1 *)((int)param_4 + 0x46),*(undefined2 *)(param_4 + 0x11));
    }
    break;
  case 0x135:
    if ((*(int *)(iVar5 + 4) != 0) &&
       (pcVar4 = *(code **)(*(int *)(iVar5 + 4) + 0x18), pcVar4 != (code *)0x0)) {
      cVar3 = *(char *)((int)param_4 + 0x47);
      if (cVar3 != '\0') {
        cVar3 = '\x01';
      }
      (*pcVar4)(iVar5,*(undefined1 *)((int)param_4 + 0x46),*(undefined2 *)(param_4 + 0x11),cVar3);
    }
    break;
  case 0x136:
    if ((*(int *)(iVar5 + 4) != 0) &&
       (pcVar4 = *(code **)(*(int *)(iVar5 + 4) + 0x1c), pcVar4 != (code *)0x0)) {
      (*pcVar4)(iVar5,*(undefined2 *)(param_4 + 0x11),param_4 + 0x12,
                *(undefined2 *)((int)param_4 + 0x46));
    }
    break;
  case 0x137:
    if ((*(int *)(iVar5 + 4) != 0) &&
       (pcVar4 = *(code **)(*(int *)(iVar5 + 4) + 0x24), pcVar4 != (code *)0x0)) {
      (*pcVar4)(iVar5,*(undefined1 *)((int)param_4 + 0x47),*(undefined1 *)(param_4 + 0x12));
    }
    break;
  case 0x138:
    if ((*(int *)(iVar5 + 4) != 0) &&
       (pcVar4 = *(code **)(*(int *)(iVar5 + 4) + 0x28), pcVar4 != (code *)0x0)) {
      (*pcVar4)(iVar5,*(undefined1 *)((int)param_4 + 0x46),*(undefined1 *)((int)param_4 + 0x47),
                *(undefined1 *)(param_4 + 0x12));
    }
    break;
  case 0x139:
    if (*(int *)(iVar5 + 4) == 0) {
      return 0;
    }
    pcVar4 = *(code **)(*(int *)(iVar5 + 4) + 0x2c);
joined_r0x0c34f2f4:
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(iVar5,*(undefined1 *)(param_4 + 0x12),param_4[0x11]);
    }
    break;
  case 0x13a:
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


