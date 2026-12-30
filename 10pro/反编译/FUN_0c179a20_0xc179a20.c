// FUN_0c179a20 @ 0xc179a20  (thumb)

undefined4 FUN_0c179a20(int param_1,undefined4 param_2,char *param_3,uint param_4)

{
  undefined4 uVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  code *pcVar5;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined2 uStack_8c;
  undefined1 uStack_8a;
  undefined1 auStack_88 [8];
  uint uStack_80;
  uint uStack_68;
  int iStack_64;
  
  if ((param_4 & 0xb) == 0) {
LAB_0c179a34:
    if (param_3 == (char *)0x0) {
      (**(code **)(param_1 + 0x1c))(param_1,0x2cb9a8b8,param_2);
    }
    else {
      (**(code **)(param_1 + 0x1c))(param_1,0x2cb4c0ac,param_3 + 1);
      if (*param_3 == '\n') {
        uVar1 = FIJGKPI(param_1,param_2,param_3 + 1);
        iVar3 = FUN_0c11361c(uVar1,param_1 + 0x30,0x400);
        aod_alarm_cb(uVar1);
        if (iVar3 < 0) {
          pcVar5 = *(code **)(param_1 + 0x18);
          puVar4 = (undefined4 *)FUN_0c1245bc();
          uVar1 = 0x2cb2dc34;
          goto LAB_0c179ce0;
        }
        (**(code **)(param_1 + 0x1c))(param_1,0x2cc15700,param_1 + 0x30);
      }
      else if (((*param_3 == '\x04') && ((param_3[1] != '.' || (param_3[2] != '\0')))) &&
              ((param_3[1] != '.' || ((param_3[2] != '.' || (param_3[3] != '\0')))))) {
        (**(code **)(param_1 + 0x1c))(param_1,0x2cb2de5c);
      }
      else {
        (**(code **)(param_1 + 0x1c))(param_1,0x2cb32300);
      }
    }
    uVar1 = 0;
  }
  else {
    func_0x0c4c8980(auStack_88,0,0x68);
    if (param_3 == (char *)0x0) {
      iVar3 = FUN_0c111e9c(param_2,auStack_88);
    }
    else {
      uVar1 = FIJGKPI(param_1,param_2,param_3 + 1);
      iVar3 = FUN_0c111e9c(uVar1,auStack_88);
      aod_alarm_cb(uVar1);
    }
    if (iVar3 == 0) {
      if ((param_4 & 2) != 0) {
        uStack_94 = uRam2cb2de60;
        uVar1 = uStack_94;
        uStack_90 = uRam2cb2de64;
        uVar6 = uStack_80 & 0xf000;
        uStack_8c = (undefined2)uRam2cb2de68;
        uStack_8a = (undefined1)((uint)uRam2cb2de68 >> 0x10);
        uStack_94._1_3_ = (undefined3)((uint)uRam2cb2de60 >> 8);
        if (uVar6 == 0xa000) {
          uStack_94 = CONCAT31(uStack_94._1_3_,0x6c);
          uVar1 = uStack_94;
        }
        else if (uVar6 == 0x6000) {
          uStack_94 = CONCAT31(uStack_94._1_3_,0x62);
          uVar1 = uStack_94;
        }
        else if (uVar6 == 0x2000) {
          uStack_94 = CONCAT31(uStack_94._1_3_,99);
          uVar1 = uStack_94;
        }
        else if (uVar6 == 0x4000) {
          uStack_94 = CONCAT31(uStack_94._1_3_,100);
          uVar1 = uStack_94;
        }
        else if (uVar6 == 0x9000) {
          uStack_94 = CONCAT31(uStack_94._1_3_,0x66);
          uVar1 = uStack_94;
        }
        else if (uVar6 == 0x5000) {
          uStack_94 = CONCAT31(uStack_94._1_3_,0x6d);
          uVar1 = uStack_94;
        }
        else if (uVar6 == 0xc000) {
          uStack_94 = CONCAT31(uStack_94._1_3_,0x6e);
          uVar1 = uStack_94;
        }
        else if (uVar6 == 0x3000) {
          uStack_94 = CONCAT31(uStack_94._1_3_,0x73);
          uVar1 = uStack_94;
        }
        else if (uVar6 != 0x8000) {
          uStack_94 = CONCAT31(uStack_94._1_3_,0x3f);
          uVar1 = uStack_94;
        }
        uStack_94 = uVar1;
        if ((int)(uStack_80 << 0x17) < 0) {
          uStack_94._0_2_ = CONCAT11(0x72,(undefined1)uStack_94);
        }
        if ((int)(uStack_80 << 0x18) < 0) {
          uStack_94._0_3_ = CONCAT12(0x77,(undefined2)uStack_94);
        }
        if ((uStack_80 & 0x840) == 0x840) {
          uStack_94 = CONCAT13(0x73,(undefined3)uStack_94);
        }
        else {
          iVar3 = uStack_80 << 0x14;
          if (iVar3 < 0) {
            uStack_94 = CONCAT13(0x53,(undefined3)uStack_94);
          }
          else {
            bVar7 = (int)(uStack_80 << 0x19) < 0;
            if (bVar7) {
              iVar3 = 0x78;
            }
            if (bVar7) {
              uStack_94 = CONCAT13((char)iVar3,(undefined3)uStack_94);
            }
          }
        }
        if ((int)(uStack_80 << 0x1a) < 0) {
          uStack_90 = CONCAT31((int3)((uint)uRam2cb2de64 >> 8),0x72);
        }
        if ((int)(uStack_80 << 0x1b) < 0) {
          uStack_90._0_2_ = CONCAT11(0x77,(undefined1)uStack_90);
        }
        if ((uStack_80 & 0x408) == 0x408) {
          uStack_90._0_3_ = CONCAT12(0x73,(undefined2)uStack_90);
        }
        else {
          iVar3 = uStack_80 << 0x15;
          if (iVar3 < 0) {
            uStack_90._0_3_ = CONCAT12(0x53,(undefined2)uStack_90);
          }
          else {
            bVar7 = (int)(uStack_80 << 0x1c) < 0;
            if (bVar7) {
              iVar3 = 0x78;
            }
            if (bVar7) {
              uStack_90._0_3_ = CONCAT12((char)iVar3,(undefined2)uStack_90);
            }
          }
        }
        if ((int)(uStack_80 << 0x1d) < 0) {
          uStack_90 = CONCAT13(0x72,(undefined3)uStack_90);
        }
        if ((int)(uStack_80 << 0x1e) < 0) {
          uStack_8c = CONCAT11((char)((uint)uRam2cb2de68 >> 8),0x77);
        }
        if ((int)(uStack_80 << 0x1f) < 0) {
          uStack_8c = CONCAT11(0x78,(undefined1)uStack_8c);
        }
        (**(code **)(param_1 + 0x1c))(param_1,0x2cb4c0ac,&uStack_94);
      }
      if ((param_4 & 1) != 0) {
        pcVar5 = *(code **)(param_1 + 0x1c);
        if (((param_4 & 0x10) == 0) || (iStack_64 < (int)(uint)(uStack_68 < 0x400))) {
          (*pcVar5)(param_1,0x2cb2de54);
        }
        else if (iStack_64 < (int)(uint)(uStack_68 < 0x40000000)) {
          if (iStack_64 < (int)(uint)(uStack_68 < 0x100000)) {
            uVar8 = FUN_0c67ddfc((float)(longlong)(int)uStack_68 * 0.0009765625);
            (*pcVar5)(param_1,0x2cb2de4c,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
          }
          else {
            uVar8 = FUN_0c67ddfc((float)(longlong)(int)uStack_68 * 9.536743e-07);
            (*pcVar5)(param_1,0x2cb2de44,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
          }
        }
        else {
          fVar2 = (float)FUN_0c67e6dc(uStack_68,iStack_64);
          uVar8 = FUN_0c67ddfc(fVar2 * 9.313226e-10);
          (*pcVar5)(param_1,0x2cb2de3c,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
        }
      }
      goto LAB_0c179a34;
    }
    pcVar5 = *(code **)(param_1 + 0x18);
    puVar4 = (undefined4 *)FUN_0c1245bc();
    uVar1 = 0x2cb2de34;
LAB_0c179ce0:
    (*pcVar5)(param_1,0x2ccdb138,0x2cb327a4,uVar1,*puVar4);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


