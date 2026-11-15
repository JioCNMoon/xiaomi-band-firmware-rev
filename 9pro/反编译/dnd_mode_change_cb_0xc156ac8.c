// dnd_mode_change_cb @ 0xc156ac8  (thumb)

void dnd_mode_change_cb(int param_1,undefined4 *param_2)

{
  sbyte sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *extraout_r1;
  undefined4 extraout_r1_00;
  undefined1 *extraout_r1_01;
  undefined1 *puVar4;
  undefined1 *extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  bool bVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined4 *puVar14;
  undefined1 auStack_68 [68];
  
  if ((*(byte *)(param_2 + 1) & 0xf) == 0) {
    puVar9 = (undefined4 *)param_2[6];
    func_0x0c06a09c(0x2c6617e9,param_2,*param_2);
    if (puVar9 == (undefined4 *)0x0) {
      func_0x0c06a09c(0x2c6617ff,0x2c62b0ac);
    }
    else {
      func_0x0c06a09c(0x2c6617f3,*puVar9,*(undefined1 *)(*(byte *)(puVar9 + 6) + 0x2c663642),
                      puVar9[0xd]);
    }
    uVar2 = func_0x0c44cb40(param_1,auStack_68,
                            *(undefined4 *)
                             ((uint)*(ushort *)((int)param_2 + 6) * 0x18 + *(int *)(param_1 + 0x44)
                             + 4));
    func_0x0c06a09c(0x2c66180a,uVar2);
    if ((*(byte *)((int)param_2 + 5) & 0xc) == 0xc) {
      func_0x0c06a09c(0x2c661810);
      puVar4 = extraout_r1;
      for (uVar10 = 0; uVar10 < (uint)param_2[0xc]; uVar10 = uVar10 + 1) {
        if (uVar10 != 0) {
          func_0x0c06a09c(0x2c63a471);
          puVar4 = extraout_r1_01;
        }
        uVar6 = (uint)*(ushort *)((int)param_2 + 6);
        if (uVar6 == 8) {
LAB_0c156c10:
          puVar7 = (undefined4 *)(param_2[0xb] + uVar10 * 8);
          smart_disturb_sleep_handler(param_1,puVar4,*puVar7,puVar7[1]);
          puVar4 = extraout_r1_02;
        }
        else if (uVar6 < 9) {
          if (uVar6 == 2) goto LAB_0c156c10;
        }
        else if (uVar6 - 0x15 < 9) {
          sVar1 = *(sbyte *)(uVar6 + 0x2c66107f);
          puVar12 = (undefined1 *)(param_2[0xb] + (uVar10 << sVar1));
          for (puVar13 = puVar12; puVar4 = puVar12 + ((1 << sVar1) - (int)puVar13), 0 < (int)puVar4;
              puVar13 = puVar13 + 1) {
            func_0x0c06a09c(0x2c6e736b,*puVar13);
          }
        }
      }
      func_0x0c06a09c(0x2c661813);
    }
    if (puVar9 != (undefined4 *)0x0) {
      func_0x0c06a09c(0x2c661817);
      bVar5 = true;
      puVar7 = puVar9 + 0xe;
      for (uVar10 = 0; uVar10 < (uint)puVar9[10]; uVar10 = uVar10 + 1) {
        if (puVar7[1] != 0) {
          iVar11 = param_2[7];
          iVar3 = uVar10 * 8;
          puVar14 = (undefined4 *)(iVar11 + uVar10 * 8);
          if (!bVar5) {
            func_0x0c06a09c(0x2c63a471);
          }
          uVar2 = func_0x0c44cb40(param_1,auStack_68,puVar7[1]);
          func_0x0c06a09c(0x2c64cf6d,uVar2);
          uVar6 = ((uint)*(byte *)((int)puVar7 + 3) << 0x18) >> 0x1a & 0x30;
          if (uVar6 == 0x10) {
            func_0x0c06a09c(0x2c66181a,*(undefined4 *)(iVar11 + iVar3),puVar14[1]);
          }
          else if (uVar6 == 0x20) {
            func_0x0c06a09c(0x2c661829,*(undefined4 *)(iVar11 + iVar3));
          }
          else if (uVar6 == 0x30) {
            func_0x0c06a09c(0x2c661835,*(uint *)(iVar11 + iVar3) & 0xfffffffc,
                            *(uint *)(iVar11 + iVar3) & 3,puVar14[1]);
          }
          else {
            smart_disturb_sleep_handler(param_1,extraout_r1_03,*puVar14,puVar14[1]);
          }
          bVar5 = false;
        }
        puVar7 = puVar7 + 2;
      }
      func_0x0c06a09c(0x2c661849);
    }
    iVar3 = FUN_0c14b124(*(undefined2 *)((int)param_2 + 6));
    if ((iVar3 != 0) && (iVar3 = param_2[10], *(int *)(iVar3 + 0x44) != 0)) {
      iVar11 = param_2[0xb];
      func_0x0c06a09c(0x2c66184c);
      for (uVar10 = 0; uVar10 < *(uint *)(iVar3 + 0x44); uVar10 = uVar10 + 1) {
        func_0x0c06a09c(0x2c6ba5dc);
        iVar8 = *(int *)(iVar11 + uVar10 * 4);
        smart_disturb_sleep_handler
                  (param_1,extraout_r1_04,*(undefined4 *)(iVar8 + 0x20),
                   *(undefined4 *)(iVar8 + 0x24));
      }
      if (param_2[0xc] != 0) {
        func_0x0c06a09c(0x2c661856);
        smart_disturb_sleep_handler(param_1,extraout_r1_00,param_2[0xc],0xffffffff);
      }
    }
  }
  else {
    func_0x0c06a09c(0x2c6617e9,param_2,*param_2);
    switch(*(byte *)(param_2 + 1) & 0xf) {
    case 1:
      uVar2 = 0x2c661606;
      break;
    case 2:
      uVar2 = 0x2c661864;
      break;
    case 3:
      uVar2 = 0x2c66186c;
      break;
    case 4:
      uVar2 = 0x2c661876;
      break;
    case 5:
      uVar2 = 0x2c661887;
      break;
    default:
      func_0x0c06a09c(0x2c661894);
      goto LAB_0c156ba0;
    }
    func_0x0c06a09c(uVar2);
  }
LAB_0c156ba0:
  func_0x0c06a09c(0x2c62929c);
  return;
}


