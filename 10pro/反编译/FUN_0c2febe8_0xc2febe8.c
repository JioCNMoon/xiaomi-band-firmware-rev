// FUN_0c2febe8 @ 0xc2febe8  (thumb)

void FUN_0c2febe8(undefined1 *param_1)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  code *pcVar9;
  undefined2 *puVar10;
  uint auStack_34 [4];
  undefined2 uStack_24;
  
  FUN_0c129b1c(0x201046e8);
  if ((cRam201046dc == '\0') ||
     (iVar4 = FUN_0c2e935c(uRam201046e4,&UNK_0c3bdf11,param_1 + 1), iVar4 == 0)) goto LAB_0c2fec00;
  switch(*param_1) {
  case 0:
    iVar7 = iVar4 + 0x2c;
    auStack_34[0] = 0;
    auStack_34[1] = 0;
    auStack_34[2] = 0;
    auStack_34[3] = 0;
    cVar1 = param_1[8];
    uStack_24 = 0;
    FUN_0c2e8f68(iVar7,auStack_34);
    iVar6 = FUN_0c3042a4(6);
    if (iVar6 != 0) {
      FUN_0c130d20(6,0x2cb56228,auStack_34,cVar1);
    }
    if (cVar1 == '\x02') {
      *(undefined1 *)(iVar4 + 8) = 2;
      if ((*(int *)(iVar4 + 0x38) == 0) ||
         (pcVar9 = *(code **)(*(int *)(iVar4 + 0x38) + 4), pcVar9 == (code *)0x0)) {
        iVar4 = FUN_0c3042a4(7);
        if (iVar4 != 0) {
          FUN_0c130d20(7,0x2cb56268,0x2ccffcd8);
        }
      }
      else {
        (*pcVar9)(iVar4,iVar7);
      }
    }
    else if (cVar1 == '\0') {
      *(undefined1 *)(iVar4 + 8) = 0;
      if ((*(int *)(iVar4 + 0x38) == 0) ||
         (pcVar9 = *(code **)(*(int *)(iVar4 + 0x38) + 8), pcVar9 == (code *)0x0)) {
        iVar6 = FUN_0c3042a4(7);
        if (iVar6 != 0) {
          FUN_0c130d20(7,0x2cb5628c,0x2ccffcd8);
        }
      }
      else {
        (*pcVar9)(iVar4,iVar7);
      }
      FUN_0c2e8f40(iVar7);
      FUN_0c2e917c(*(undefined4 *)(iVar4 + 0x3c));
    }
    break;
  case 1:
    iVar6 = FUN_0c2e935c(*(undefined4 *)(iVar4 + 0x3c),&UNK_0c3bdec5,*(undefined4 *)(param_1 + 8));
    if (iVar6 != 0) {
      getnameinfo(*(undefined4 *)(iVar4 + 0x3c),iVar6);
    }
    puVar10 = *(undefined2 **)(param_1 + 8);
    puVar5 = (undefined4 *)report_screen_on_count_power_event(0x10);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = puVar10 + 2;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
    }
    uVar2 = *(ushort *)(param_1 + 0xc);
    *(undefined2 *)(puVar5 + 1) = *puVar10;
    uVar3 = puVar10[(uint)uVar2 * 0x1a + -0x1a];
    puVar5[3] = puVar10;
    *(undefined2 *)((int)puVar5 + 6) = uVar3;
    puVar5[2] = (uint)uVar2;
    FUN_0c2e9268(*(undefined4 *)(iVar4 + 0x3c),puVar5);
    if ((*(int *)(iVar4 + 0x38) == 0) ||
       (pcVar9 = *(code **)(*(int *)(iVar4 + 0x38) + 0xc), pcVar9 == (code *)0x0)) {
      iVar4 = FUN_0c3042a4(7);
      if (iVar4 != 0) {
        FUN_0c130d20(7,0x2cb562b0,0x2ccffcd8);
      }
    }
    else {
      (*pcVar9)(iVar4,0,*puVar5,*(undefined2 *)(puVar5 + 1),*(undefined2 *)((int)puVar5 + 6));
    }
    break;
  case 2:
    if ((*(int *)(iVar4 + 0x38) == 0) ||
       (pcVar9 = *(code **)(*(int *)(iVar4 + 0x38) + 0xc), pcVar9 == (code *)0x0)) {
      iVar4 = FUN_0c3042a4(7);
      if (iVar4 != 0) {
        FUN_0c130d20(7,0x2cb562d4,0x2ccffcd8);
      }
    }
    else {
      (*pcVar9)(iVar4,param_1[8],0,0,0);
    }
    break;
  case 3:
    if ((*(int *)(iVar4 + 0x38) == 0) ||
       (pcVar9 = *(code **)(*(int *)(iVar4 + 0x38) + 0x10), pcVar9 == (code *)0x0)) {
      iVar4 = FUN_0c3042a4(7);
      if (iVar4 != 0) {
        FUN_0c130d20(7,0x2cb562f8,0x2ccffcd8);
      }
    }
    else {
      (*pcVar9)(iVar4,param_1[8],*(undefined2 *)(param_1 + 10),param_1 + 0xe,
                *(undefined2 *)(param_1 + 0xc));
    }
    break;
  case 4:
    if ((*(int *)(iVar4 + 0x38) == 0) ||
       (pcVar9 = *(code **)(*(int *)(iVar4 + 0x38) + 0x14), pcVar9 == (code *)0x0)) {
      iVar4 = FUN_0c3042a4(7);
      if (iVar4 != 0) {
        FUN_0c130d20(7,0x2cb5631c,0x2ccffcd8);
      }
    }
    else {
      (*pcVar9)(iVar4,param_1[8],*(undefined2 *)(param_1 + 10));
    }
    break;
  case 5:
    auStack_34[0] = CONCAT22(auStack_34[0]._2_2_,*(undefined2 *)(param_1 + 10));
    iVar6 = FUN_0c2e935c(*(undefined4 *)(iVar4 + 0x3c),&UNK_0c3bdec5,auStack_34);
    if (iVar6 != 0) {
      puVar8 = *(ushort **)(iVar6 + 0xc);
      if (0 < *(int *)(iVar6 + 8)) {
        iVar7 = 0;
        do {
          iVar7 = iVar7 + 1;
          if ((uint)*puVar8 == (auStack_34[0] & 0xffff)) {
            if (param_1[8] == '\0') {
              *(undefined1 *)(puVar8 + 0x10) = param_1[0xc];
            }
            if ((*(int *)(iVar4 + 0x38) == 0) ||
               (pcVar9 = *(code **)(*(int *)(iVar4 + 0x38) + 0x18), pcVar9 == (code *)0x0)) {
              iVar4 = FUN_0c3042a4(7);
              if (iVar4 != 0) {
                FUN_0c130d20(7,0x2cb56340,0x2ccffcd8);
              }
            }
            else {
              (*pcVar9)(iVar4,param_1[8],*(undefined2 *)(param_1 + 10),param_1[0xc]);
            }
            goto LAB_0c2fec00;
          }
          puVar8 = puVar8 + 0x1a;
        } while (*(int *)(iVar6 + 8) != iVar7);
      }
    }
    iVar4 = FUN_0c3042a4(3);
    if (iVar4 != 0) {
      FUN_0c130d20(3,0x2cb56364,*(undefined2 *)(param_1 + 10));
    }
    break;
  case 6:
    auStack_34[0] = CONCAT22(auStack_34[0]._2_2_,*(undefined2 *)(param_1 + 10));
    iVar6 = FUN_0c2e935c(*(undefined4 *)(iVar4 + 0x3c),&UNK_0c3bdec5,auStack_34);
    if (iVar6 != 0) {
      puVar8 = *(ushort **)(iVar6 + 0xc);
      if (0 < *(int *)(iVar6 + 8)) {
        iVar7 = 0;
        do {
          iVar7 = iVar7 + 1;
          if ((uint)*puVar8 == (auStack_34[0] & 0xffff)) {
            if ((char)puVar8[0x10] != '\0') {
              if ((*(int *)(iVar4 + 0x38) == 0) ||
                 (pcVar9 = *(code **)(*(int *)(iVar4 + 0x38) + 0x1c), pcVar9 == (code *)0x0)) {
                iVar4 = FUN_0c3042a4(7);
                if (iVar4 != 0) {
                  FUN_0c130d20(7,0x2cb563b8,0x2ccffcd8);
                }
              }
              else {
                (*pcVar9)(iVar4,*(undefined2 *)(param_1 + 10),param_1 + 0xe,
                          *(undefined2 *)(param_1 + 0xc));
              }
            }
            break;
          }
          puVar8 = puVar8 + 0x1a;
        } while (iVar7 != *(int *)(iVar6 + 8));
      }
    }
    break;
  case 7:
    if ((*(int *)(iVar4 + 0x38) == 0) ||
       (pcVar9 = *(code **)(*(int *)(iVar4 + 0x38) + 0x20), pcVar9 == (code *)0x0)) {
      iVar4 = FUN_0c3042a4(7);
      if (iVar4 != 0) {
        FUN_0c130d20(7,0x2cb563dc,0x2ccffcd8);
      }
      break;
    }
    goto LAB_0c2fed80;
  case 8:
    if ((*(int *)(iVar4 + 0x38) == 0) ||
       (pcVar9 = *(code **)(*(int *)(iVar4 + 0x38) + 0x24), pcVar9 == (code *)0x0)) {
      iVar4 = FUN_0c3042a4(7);
      if (iVar4 != 0) {
        FUN_0c130d20(7,0x2cb56400,0x2ccffcd8);
      }
    }
    else {
      (*pcVar9)(iVar4,param_1[9],param_1[10]);
    }
    break;
  case 9:
    if ((*(int *)(iVar4 + 0x38) == 0) ||
       (pcVar9 = *(code **)(*(int *)(iVar4 + 0x38) + 0x28), pcVar9 == (code *)0x0)) {
      iVar4 = FUN_0c3042a4(7);
      if (iVar4 != 0) {
        FUN_0c130d20(7,0x2cb56424,0x2ccffcd8);
      }
    }
    else {
      (*pcVar9)(iVar4,param_1[8],param_1[9],param_1[10]);
    }
    break;
  case 10:
    if ((*(int *)(iVar4 + 0x38) == 0) ||
       (pcVar9 = *(code **)(*(int *)(iVar4 + 0x38) + 0x2c), pcVar9 == (code *)0x0)) {
      iVar4 = FUN_0c3042a4(7);
      if (iVar4 != 0) {
        FUN_0c130d20(7,0x2cb56448,0x2ccffcd8);
      }
      break;
    }
LAB_0c2fed80:
    (*pcVar9)(iVar4,param_1[8],*(undefined4 *)(param_1 + 0xc));
    break;
  case 0xb:
    if ((*(int *)(iVar4 + 0x38) == 0) ||
       (pcVar9 = *(code **)(*(int *)(iVar4 + 0x38) + 0x30), pcVar9 == (code *)0x0)) {
      iVar4 = FUN_0c3042a4(7);
      if (iVar4 != 0) {
        FUN_0c130d20(7,0x2cb5646c,0x2ccffcd8);
      }
    }
    else {
      (*pcVar9)(iVar4,param_1[8],*(undefined2 *)(param_1 + 10),*(undefined2 *)(param_1 + 0xc),
                *(undefined2 *)(param_1 + 0xe));
    }
  }
LAB_0c2fec00:
  FUN_0c144f08(0x201046e8);
  mix_const(param_1);
  return;
}


