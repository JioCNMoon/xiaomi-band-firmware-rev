// FUN_0c17c2c8 @ 0xc17c2c8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c17c2c8(int param_1,undefined4 param_2,undefined4 param_3)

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
  while (iVar1 = FUN_0c135ba8(param_2,param_3,0x2cb2e274), iVar1 != -1) {
    switch(iVar1) {
    case 100:
      puVar5 = (undefined4 *)q0F();
      uStack_dc = FUN_0c12bcd8(*puVar5);
      break;
    default:
      (**(code **)(param_1 + 0x1c))(param_1,0x2cb2e238);
      goto LAB_0c17c324;
    case 0x68:
      uStack_ac = 1;
      break;
    case 0x6e:
      puVar5 = (undefined4 *)q0F();
      uStack_d4 = FUN_0c12bcd8(*puVar5);
      break;
    case 0x70:
      piVar2 = (int *)q0F();
      iVar8 = *piVar2;
    }
  }
  pcStack_90 = &cStack_b5;
  uStack_a0 = _snoop_path;
  FUN_0c12a4b0(auStack_9c);
  uStack_94 = 0;
  iVar1 = FUN_0c1478b4(2,&uStack_a0);
  if (iVar1 < 0) {
    pcVar6 = *(code **)(param_1 + 0x18);
    puVar5 = (undefined4 *)FUN_0c1245bc();
    (*pcVar6)(param_1,0x2ccdb138,0x2cca5970,0x2cb2e27c,*puVar5);
LAB_0c17c324:
    iStack_e0 = -1;
  }
  else {
    if (*(char *)(param_1 + 0x4a8) == '\0') {
      iStack_e8 = 0;
    }
    else {
      pcVar6 = *(code **)(param_1 + 0x14);
      uVar3 = FUN_0c1493ec();
      iStack_e8 = (*pcVar6)(param_1,0x118,uVar3);
    }
    if (cStack_b5 == '\0') {
      iStack_e0 = 0;
      do {
        uStack_a4 = 0;
        (**(code **)(param_1 + 0x1c))(param_1,0x2cb2e288);
        (**(code **)(param_1 + 0x1c))
                  (param_1,0x2cb2e07c,0x2cbfc370,0x2cb2e074,0x2cb2e0f4,0x2cb2e0ec,0x2cb8497c,
                   0x2cb2e0e8,0x2cbfc348,0x2cb2e0e0,0x2cb2e0d8,0x2cb2e0d0,0x2cb3df9c,0x2cb2e0c8,
                   0x2cb2e0c4,0x2cb2e0bc);
        if (iVar8 == 0) {
          iStack_e0 = FUN_0c17e1a8(param_1,0x2cca5970,0x2cb2df44,&UNK_0c23b979,&iStack_b0);
LAB_0c17c40a:
          if (iStack_e0 < 0) {
LAB_0c17c626:
            pcVar6 = *(code **)(param_1 + 0x18);
            puVar5 = (undefined4 *)FUN_0c1245bc();
            (*pcVar6)(param_1,0x2ccdb138,0x2cca5970,0x2cb2e294,*puVar5);
            break;
          }
        }
        else {
          uStack_b4 = 0;
          iVar1 = FUN_0c13098c(iVar8,0x2cc2b850,&uStack_b4);
          if (iVar1 != 0) {
            while( true ) {
              uStack_8c = 4;
              FUN_0c130ab8(auStack_8b,iVar1,0x61);
              iStack_e0 = FUN_0c17b978(param_1,0x2cb2df44,&uStack_8c,&iStack_b0);
              *(undefined1 *)(iVar1 + -1) = 0x2c;
              iVar1 = FUN_0c13098c(0,0x2cc2b850,&uStack_b4);
              if (iVar1 == 0) break;
              if (iStack_e0 < 0) goto LAB_0c17c626;
            }
            goto LAB_0c17c40a;
          }
        }
        func_0x0c4c81d0(iStack_b0,uStack_a4,4,_FUN_0c17c5cc);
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
                        (param_1,0x2cb2e01c,puVar5[9],puVar5[1],puVar5[5],puVar5[6],*puVar5,
                         puVar5[4],puVar5[2],puVar5[3],puVar5[7],puVar5[0xb],puVar5[0xc],uVar4 / 10,
                         uVar4 % 10,0x21,puVar5[10],puVar5[8]);
              uVar4 = uStack_a4;
              if (uStack_d4 <= uStack_a4) {
                uVar4 = uStack_d4;
              }
              if (uVar4 <= uVar7) goto LAB_0c17c4c4;
            }
            uVar7 = uVar7 + 1;
            (**(code **)(param_1 + 0x1c))
                      (param_1,0x2cb2e01c,puVar5[9],puVar5[1],puVar5[5],puVar5[6],*puVar5,puVar5[4],
                       puVar5[2],puVar5[3],puVar5[7],puVar5[0xb],puVar5[0xc],uVar4 / 10,uVar4 % 10,
                       0x20,puVar5[10],puVar5[8]);
            uVar4 = uStack_a4;
            if (uStack_d4 <= uStack_a4) {
              uVar4 = uStack_d4;
            }
          } while (uVar7 < uVar4);
        }
LAB_0c17c4c4:
        if ((*(char *)(param_1 + 0x4a8) != '\0') && (iStack_e8 == 0)) {
          (**(code **)(param_1 + 0x1c))(param_1,0x2cb2e2ac);
        }
        FUN_0c135c14(uStack_dc);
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
            aod_alarm_cb(*(undefined4 *)(iVar1 + 0x38));
            aod_alarm_cb(*(undefined4 *)(iStack_b0 + uVar4 * 4));
            uVar4 = uVar4 + 1;
            iVar8 = iStack_b0;
            uVar7 = uStack_a8;
            if (uStack_a8 <= uVar4) goto LAB_0c17c666;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar7);
      }
LAB_0c17c666:
      aod_alarm_cb();
    }
    if ((*(char *)(param_1 + 0x4a8) != '\0') && (iStack_e8 == 0)) {
      (**(code **)(param_1 + 0x14))(param_1,0x119,0);
    }
  }
  return iStack_e0;
}


