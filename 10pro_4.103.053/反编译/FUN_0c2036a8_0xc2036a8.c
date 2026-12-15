// FUN_0c2036a8 @ 0xc2036a8  (thumb)

undefined4 FUN_0c2036a8(int param_1,undefined4 param_2,char *param_3,uint param_4)

{
  undefined4 uVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  code *pcVar6;
  uint uVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined2 uStack_f4;
  undefined1 uStack_f2;
  undefined1 auStack_f0 [8];
  uint uStack_e8;
  undefined2 uStack_e4;
  uint uStack_d0;
  int iStack_cc;
  undefined1 auStack_88 [8];
  uint uStack_80;
  
  uVar7 = param_4 & 0x2b;
  if (uVar7 == 0) {
LAB_0c2036bc:
    if (param_3 == (char *)0x0) {
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbf9904,param_2);
    }
    else {
      pcVar5 = param_3 + 1;
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbf3794,pcVar5);
      if (*param_3 == '\n') {
        uVar1 = FUN_0c208090(param_1,param_2,pcVar5);
        iVar3 = FUN_0ca2bda4(uVar1,param_1 + 0x30,0x3ff);
        FUN_0ca57f88(uVar1);
        if (iVar3 < 0) {
          pcVar6 = *(code **)(param_1 + 0x18);
          puVar4 = (undefined4 *)FUN_0ca40254();
          uVar1 = 0x2cbd93f0;
          goto LAB_0c203a32;
        }
        *(undefined1 *)(iVar3 + param_1 + 0x30) = 0;
        if (uVar7 == 0) {
          (**(code **)(param_1 + 0x1c))(param_1,0x2cbd9640,param_1 + 0x30);
        }
        else {
          (**(code **)(param_1 + 0x1c))(param_1,0x2cbd9638);
        }
      }
      else if (((*param_3 == '\x04') && (iVar3 = func_0x0c597140(pcVar5,0x2cc774f8), iVar3 != 0)) &&
              (iVar3 = func_0x0c597140(pcVar5,0x2cbc9d20), iVar3 != 0)) {
        (**(code **)(param_1 + 0x1c))(param_1,0x2cbd9648);
      }
      else {
        (**(code **)(param_1 + 0x1c))(param_1,0x2cd03408);
      }
    }
    uVar1 = 0;
  }
  else {
    func_0x0c596e18(auStack_f0,0,0x68);
    if (param_3 == (char *)0x0) {
      iVar3 = FUN_0ca29d0c(param_2,auStack_f0);
    }
    else {
      uVar1 = FUN_0c208090(param_1,param_2,param_3 + 1);
      iVar3 = FUN_0ca29d0c(uVar1,auStack_f0);
      FUN_0ca57f88(uVar1);
    }
    if (iVar3 == 0) {
      uVar7 = 0;
      if ((int)(param_4 << 0x1e) < 0) {
        uStack_fc = uRam2cbd964c;
        uVar1 = uStack_fc;
        uStack_f8 = uRam2cbd9650;
        uVar7 = uStack_e8 & 0xf000;
        uStack_f4 = (undefined2)uRam2cbd9654;
        uStack_f2 = (undefined1)((uint)uRam2cbd9654 >> 0x10);
        if (uVar7 == 0xa000) {
          func_0x0c596378(&uStack_fc,0x2cbd9608);
          if (param_3 == (char *)0x0) {
            iVar3 = FUN_0ca29b30(param_2,auStack_88);
          }
          else {
            uVar1 = FUN_0c208090(param_1,param_2);
            iVar3 = FUN_0ca29b30(uVar1,auStack_88);
            FUN_0ca57f88(uVar1);
          }
          if (iVar3 == 0) {
            uVar7 = (uint)((uStack_80 & 0xf000) == 0x4000);
          }
          else {
            uVar7 = 0;
          }
        }
        else {
          uStack_fc._1_3_ = (undefined3)((uint)uRam2cbd964c >> 8);
          if (uVar7 == 0x6000) {
            uStack_fc = CONCAT31(uStack_fc._1_3_,0x62);
            uVar1 = uStack_fc;
          }
          else if (uVar7 == 0x2000) {
            uStack_fc = CONCAT31(uStack_fc._1_3_,99);
            uVar1 = uStack_fc;
          }
          else if (uVar7 == 0x4000) {
            uStack_fc = CONCAT31(uStack_fc._1_3_,100);
            uVar1 = uStack_fc;
          }
          else if (uVar7 == 0x9000) {
            uStack_fc = CONCAT31(uStack_fc._1_3_,0x66);
            uVar1 = uStack_fc;
          }
          else if (uVar7 == 0x5000) {
            uStack_fc = CONCAT31(uStack_fc._1_3_,0x6d);
            uVar1 = uStack_fc;
          }
          else if (uVar7 == 0xc000) {
            uStack_fc = CONCAT31(uStack_fc._1_3_,0x6e);
            uVar1 = uStack_fc;
          }
          else if (uVar7 == 0x3000) {
            uStack_fc = CONCAT31(uStack_fc._1_3_,0x73);
            uVar1 = uStack_fc;
          }
          else if (uVar7 != 0x8000) {
            uStack_fc = CONCAT31(uStack_fc._1_3_,0x3f);
            uVar1 = uStack_fc;
          }
          uStack_fc = uVar1;
          uVar7 = 0;
        }
        if ((int)(uStack_e8 << 0x17) < 0) {
          uStack_fc._0_2_ = CONCAT11(0x72,(undefined1)uStack_fc);
        }
        if ((int)(uStack_e8 << 0x18) < 0) {
          uStack_fc._0_3_ = CONCAT12(0x77,(undefined2)uStack_fc);
        }
        if ((uStack_e8 & 0x840) == 0x840) {
          uStack_fc = CONCAT13(0x73,(undefined3)uStack_fc);
        }
        else if ((int)(uStack_e8 << 0x14) < 0) {
          uStack_fc = CONCAT13(0x53,(undefined3)uStack_fc);
        }
        else if ((int)(uStack_e8 << 0x19) < 0) {
          uStack_fc = CONCAT13(0x78,(undefined3)uStack_fc);
        }
        iVar3 = uStack_e8 << 0x1a;
        bVar8 = iVar3 < 0;
        if (bVar8) {
          iVar3 = 0x72;
        }
        if (bVar8) {
          uStack_f8 = CONCAT31(uStack_f8._1_3_,(char)iVar3);
        }
        if ((int)(uStack_e8 << 0x1b) < 0) {
          uStack_f8._0_2_ = CONCAT11(0x77,(undefined1)uStack_f8);
        }
        if ((uStack_e8 & 0x408) == 0x408) {
          uStack_f8._0_3_ = CONCAT12(0x73,(undefined2)uStack_f8);
        }
        else if ((int)(uStack_e8 << 0x15) < 0) {
          uStack_f8._0_3_ = CONCAT12(0x53,(undefined2)uStack_f8);
        }
        else {
          iVar3 = uStack_e8 << 0x1c;
          bVar8 = iVar3 < 0;
          if (bVar8) {
            iVar3 = 0x78;
          }
          if (bVar8) {
            uStack_f8._0_3_ = CONCAT12((char)iVar3,(undefined2)uStack_f8);
          }
        }
        if ((int)(uStack_e8 << 0x1d) < 0) {
          uStack_f8 = CONCAT13(0x72,(undefined3)uStack_f8);
        }
        if ((int)(uStack_e8 << 0x1e) < 0) {
          uStack_f4 = CONCAT11(uStack_f4._1_1_,0x77);
        }
        if ((int)(uStack_e8 << 0x1f) < 0) {
          uStack_f4 = CONCAT11(0x78,(undefined1)uStack_f4);
        }
        (**(code **)(param_1 + 0x1c))(param_1,0x2cbf3794,&uStack_fc);
      }
      if ((int)(param_4 << 0x1a) < 0) {
        (**(code **)(param_1 + 0x1c))(param_1,0x2cbd9614,uStack_e4);
      }
      if ((int)(param_4 << 0x1f) < 0) {
        pcVar6 = *(code **)(param_1 + 0x1c);
        if (((int)(param_4 << 0x1b) < 0) && ((int)(uint)(uStack_d0 < 0x400) <= iStack_cc)) {
          if (iStack_cc < (int)(uint)(uStack_d0 < 0x40000000)) {
            if (iStack_cc < (int)(uint)(uStack_d0 < 0x100000)) {
              uVar9 = FUN_0ca9d35c((float)(longlong)(int)uStack_d0 * 0.0009765625);
              (*pcVar6)(param_1,0x2cbd9628,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
            }
            else {
              uVar9 = FUN_0ca9d35c((float)(longlong)(int)uStack_d0 * 9.536743e-07);
              (*pcVar6)(param_1,0x2cbd9620,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
            }
          }
          else {
            fVar2 = (float)FUN_0ca9dc3c(uStack_d0,iStack_cc);
            uVar9 = FUN_0ca9d35c(fVar2 * 9.313226e-10);
            (*pcVar6)(param_1,0x2cbd9618,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
          }
        }
        else {
          (*pcVar6)(param_1,0x2cbd9630);
        }
      }
      goto LAB_0c2036bc;
    }
    pcVar6 = *(code **)(param_1 + 0x18);
    puVar4 = (undefined4 *)FUN_0ca40254();
    uVar1 = 0x2cbd9600;
LAB_0c203a32:
    (*pcVar6)(param_1,0x2cd8065c,0x2cd038ac,uVar1,*puVar4);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


