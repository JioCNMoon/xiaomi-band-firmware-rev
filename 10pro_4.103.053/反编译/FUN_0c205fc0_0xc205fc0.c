// FUN_0c205fc0 @ 0xc205fc0  (thumb)

int FUN_0c205fc0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  code *pcVar6;
  uint uVar7;
  int iVar8;
  int iStack_e8;
  int iStack_e0;
  undefined4 uStack_dc;
  uint uStack_d4;
  char cStack_b5;
  undefined4 uStack_b4;
  int iStack_b0;
  undefined1 uStack_ac;
  undefined3 uStack_ab;
  uint uStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_9c [8];
  undefined4 uStack_94;
  char *pcStack_90;
  undefined1 uStack_8c;
  undefined1 auStack_8b [103];
  
  uStack_dc = 3;
  uStack_d4 = 0xffffffff;
  iVar8 = 0;
  iStack_b0 = 0;
  uStack_ac = 0;
  uStack_ab = 0;
  uStack_a8 = 0;
  uStack_a4 = 0;
  cStack_b5 = '\0';
  while (iVar1 = FUN_0ca543d4(param_2,param_3,0x2cbd9a08), iVar1 != -1) {
    switch(iVar1) {
    case 100:
      puVar5 = (undefined4 *)FUN_0ca54424();
      uStack_dc = FUN_0ca4803c(*puVar5);
      break;
    default:
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbd99cc);
      goto LAB_0c20601c;
    case 0x68:
      uStack_ac = 1;
      break;
    case 0x6e:
      puVar5 = (undefined4 *)FUN_0ca54424();
      uStack_d4 = FUN_0ca4803c(*puVar5);
      break;
    case 0x70:
      piVar2 = (int *)FUN_0ca54424();
      iVar8 = *piVar2;
    }
  }
  pcStack_90 = &cStack_b5;
  uStack_a0 = 0xc2052b5;
  FUN_0ca464f4(auStack_9c);
  uStack_94 = 0;
  iVar1 = FUN_0ca68c84(2,&uStack_a0);
  if (iVar1 < 0) {
    pcVar6 = *(code **)(param_1 + 0x18);
    puVar5 = (undefined4 *)FUN_0ca40254();
    (*pcVar6)(param_1,0x2cd8065c,0x2cc1bd64,0x2cbd9a10,*puVar5);
LAB_0c20601c:
    iStack_e0 = -1;
  }
  else {
    if (*(char *)(param_1 + 0x5b4) == '\0') {
      iStack_e8 = 0;
    }
    else {
      pcVar6 = *(code **)(param_1 + 0x14);
      uVar3 = FUN_0ca45e9c();
      iStack_e8 = (*pcVar6)(param_1,0x118,uVar3);
    }
    if (cStack_b5 == '\0') {
      iStack_e0 = 0;
      do {
        uStack_a4 = 0;
        (**(code **)(param_1 + 0x1c))(param_1,0x2cbd9a1c);
        (**(code **)(param_1 + 0x1c))
                  (param_1,0x2cbd9810,0x2cbd980c,0x2cbe0ab0,0x2cbd9888,0x2cbd9880,0x2cc54a5c,
                   0x2cbd987c,0x2cbd9874,0x2cbd986c,0x2cbd9864,0x2cbd985c,0x2cbe52b0,0x2cbd9854,
                   0x2cbd9850,0x2cbfa0bc);
        if (iVar8 == 0) {
          iStack_e0 = FUN_0c207fac(param_1,0x2cc1bd64,0x2cbd9780,0xc205671,&iStack_b0);
LAB_0c206102:
          if (iStack_e0 < 0) {
LAB_0c20631e:
            pcVar6 = *(code **)(param_1 + 0x18);
            puVar5 = (undefined4 *)FUN_0ca40254();
            (*pcVar6)(param_1,0x2cd8065c,0x2cc1bd64,0x2cbd9a28,*puVar5);
            break;
          }
        }
        else {
          uStack_b4 = 0;
          iVar1 = FUN_0ca4ebcc(iVar8,0x2cce0c80,&uStack_b4);
          if (iVar1 != 0) {
            while( true ) {
              uStack_8c = 4;
              FUN_0ca4ecfc(auStack_8b,iVar1,0x61);
              iStack_e0 = FUN_0c205670(param_1,0x2cbd9780,&uStack_8c,&iStack_b0);
              *(undefined1 *)(iVar1 + -1) = 0x2c;
              iVar1 = FUN_0ca4ebcc(0,0x2cce0c80,&uStack_b4);
              if (iVar1 == 0) break;
              if (iStack_e0 < 0) goto LAB_0c20631e;
            }
            goto LAB_0c206102;
          }
        }
        func_0x0c596c98(iStack_b0,uStack_a4,4,0xc2052c9);
        uVar7 = uStack_a4;
        if (uStack_d4 <= uStack_a4) {
          uVar7 = uStack_d4;
        }
        if (uVar7 != 0) {
          uVar7 = 0;
          do {
            while( true ) {
              puVar5 = *(undefined4 **)(iStack_b0 + uVar7 * 4);
              uVar4 = puVar5[0xd];
              if (uVar4 < 800) break;
              uVar7 = uVar7 + 1;
              (**(code **)(param_1 + 0x1c))
                        (param_1,0x2cbd97b4,puVar5[9],puVar5[1],puVar5[5],puVar5[6],*puVar5,
                         puVar5[4],puVar5[2],puVar5[3],puVar5[7],puVar5[0xb],puVar5[0xc],uVar4 / 10,
                         uVar4 % 10,0x21,puVar5[10],puVar5[8]);
              uVar4 = uStack_a4;
              if (uStack_d4 <= uStack_a4) {
                uVar4 = uStack_d4;
              }
              if (uVar4 <= uVar7) goto LAB_0c2061bc;
            }
            uVar7 = uVar7 + 1;
            (**(code **)(param_1 + 0x1c))
                      (param_1,0x2cbd97b4,puVar5[9],puVar5[1],puVar5[5],puVar5[6],*puVar5,puVar5[4],
                       puVar5[2],puVar5[3],puVar5[7],puVar5[0xb],puVar5[0xc],uVar4 / 10,uVar4 % 10,
                       0x20,puVar5[10],puVar5[8]);
            uVar4 = uStack_a4;
            if (uStack_d4 <= uStack_a4) {
              uVar4 = uStack_d4;
            }
          } while (uVar7 < uVar4);
        }
LAB_0c2061bc:
        if ((*(char *)(param_1 + 0x5b4) != '\0') && (iStack_e8 == 0)) {
          (**(code **)(param_1 + 0x1c))(param_1,0x2cbd9a40);
        }
        FUN_0ca54448(uStack_dc);
      } while (cStack_b5 == '\0');
    }
    else {
      iStack_e0 = 0;
    }
    if (iStack_b0 != 0) {
      if (uStack_a8 != 0) {
        uVar4 = 0;
        iVar8 = iStack_b0;
        uVar7 = uStack_a8;
        do {
          while (iVar1 = *(int *)(iVar8 + uVar4 * 4), iVar1 != 0) {
            FUN_0ca57f88(*(undefined4 *)(iVar1 + 0x38));
            FUN_0ca57f88(*(undefined4 *)(iStack_b0 + uVar4 * 4));
            uVar4 = uVar4 + 1;
            iVar8 = iStack_b0;
            uVar7 = uStack_a8;
            if (uStack_a8 <= uVar4) goto LAB_0c20635e;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar7);
      }
LAB_0c20635e:
      FUN_0ca57f88();
    }
    if ((*(char *)(param_1 + 0x5b4) != '\0') && (iStack_e8 == 0)) {
      (**(code **)(param_1 + 0x14))(param_1,0x119,0);
    }
  }
  return iStack_e0;
}


