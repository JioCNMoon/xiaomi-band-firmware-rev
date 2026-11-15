//  @ 0xc07d21c  (thumb)

undefined4 FUN_0c07d21c(int param_1,undefined4 param_2,char *param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  float fVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  code *pcVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined2 uStack_84;
  undefined1 uStack_82;
  undefined1 auStack_80 [8];
  uint uStack_78;
  uint uStack_68;
  int iStack_64;
  
  if ((param_4 & 0xb) == 0) {
LAB_0c07d370:
    if (param_3 == (char *)0x0) {
      (**(code **)(param_1 + 0x18))(param_1,0x2c5daaf8,param_2);
      return 0;
    }
    (**(code **)(param_1 + 0x18))(param_1,0x2c6584fa);
    if (*param_3 == '\n') {
      uVar1 = setInt32(param_1,param_2);
      iVar2 = func_0x0c2fff50(uVar1,param_1 + 0x2c,0x400);
      FUN_0c070790(uVar1);
      if (iVar2 < 0) {
        pcVar7 = *(code **)(param_1 + 0x14);
        puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar1 = *puVar3;
        uVar6 = 0x2c5e7fd6;
        goto LAB_0c07d26c;
      }
      (**(code **)(param_1 + 0x18))(param_1,0x2c5e7fdf,param_1 + 0x2c);
    }
    else {
      if ((*param_3 == '\x04') && (iVar2 = FUN_0c07b9a0(param_3 + 1), iVar2 == 0)) {
        (**(code **)(param_1 + 0x18))(param_1,0x2c5e7fe6);
        return 0;
      }
      (**(code **)(param_1 + 0x18))(param_1,0x2c62929c);
    }
    uVar1 = 0;
  }
  else {
    func_0x0c4349c0(auStack_80,0,0x60);
    if (param_3 == (char *)0x0) {
      iVar2 = func_0x0c2ffc38(param_2,auStack_80);
    }
    else {
      uVar1 = setInt32(param_1,param_2,param_3 + 1);
      iVar2 = func_0x0c2ffc38(uVar1,auStack_80);
      FUN_0c070790(uVar1);
    }
    if (iVar2 == 0) {
      if ((param_4 & 2) != 0) {
        uStack_8c = uRam2c5eaecd;
        uStack_88 = uRam2c5eaed1;
        uVar8 = uStack_78 & 0xf000;
        uStack_84 = uRam2c5eaed5;
        uStack_82 = uRam2c5eaed7;
        if (uVar8 == 0xa000) {
          uVar5 = 0x6c;
LAB_0c07d2ba:
          uStack_8c = CONCAT31((int3)((uint)uRam2c5eaecd >> 8),uVar5);
        }
        else {
          if (uVar8 == 0x6000) {
            uVar5 = 0x62;
            goto LAB_0c07d2ba;
          }
          if (uVar8 == 0x2000) {
            uVar5 = 99;
            goto LAB_0c07d2ba;
          }
          if (uVar8 == 0x4000) {
            uVar5 = 100;
            goto LAB_0c07d2ba;
          }
          if (uVar8 == 0x9000) {
            uVar5 = 0x66;
            goto LAB_0c07d2ba;
          }
          if (uVar8 == 0x5000) {
            uVar5 = 0x6d;
            goto LAB_0c07d2ba;
          }
          if (uVar8 == 0xc000) {
            uVar5 = 0x6e;
            goto LAB_0c07d2ba;
          }
          if (uVar8 == 0x3000) {
            uVar5 = 0x73;
            goto LAB_0c07d2ba;
          }
          if (uVar8 != 0x8000) {
            uVar5 = 0x3f;
            goto LAB_0c07d2ba;
          }
        }
        if ((int)(uStack_78 << 0x17) < 0) {
          uStack_8c._0_2_ = CONCAT11(0x72,(undefined1)uStack_8c);
        }
        if ((int)(uStack_78 << 0x18) < 0) {
          uStack_8c._0_3_ = CONCAT12(0x77,(undefined2)uStack_8c);
        }
        if ((uStack_78 & 0x840) == 0x840) {
          uVar5 = 0x73;
LAB_0c07d2da:
          uStack_8c = CONCAT13(uVar5,(undefined3)uStack_8c);
        }
        else {
          if ((int)(uStack_78 << 0x14) < 0) {
            uVar5 = 0x53;
            goto LAB_0c07d2da;
          }
          if ((int)(uStack_78 << 0x19) < 0) {
            uVar5 = 0x78;
            goto LAB_0c07d2da;
          }
        }
        if ((int)(uStack_78 << 0x1a) < 0) {
          uStack_88 = CONCAT31((int3)((uint)uRam2c5eaed1 >> 8),0x72);
        }
        if ((int)(uStack_78 << 0x1b) < 0) {
          uStack_88._0_2_ = CONCAT11(0x77,(undefined1)uStack_88);
        }
        if ((uStack_78 & 0x408) == 0x408) {
          uVar5 = 0x73;
LAB_0c07d2fa:
          uStack_88._0_3_ = CONCAT12(uVar5,(undefined2)uStack_88);
        }
        else {
          if ((int)(uStack_78 << 0x15) < 0) {
            uVar5 = 0x53;
            goto LAB_0c07d2fa;
          }
          if ((int)(uStack_78 << 0x1c) < 0) {
            uVar5 = 0x78;
            goto LAB_0c07d2fa;
          }
        }
        if ((int)(uStack_78 << 0x1d) < 0) {
          uStack_88 = CONCAT13(0x72,(undefined3)uStack_88);
        }
        if ((int)(uStack_78 << 0x1e) < 0) {
          uStack_84 = CONCAT11((char)((ushort)uRam2c5eaed5 >> 8),0x77);
        }
        if ((int)(uStack_78 << 0x1f) < 0) {
          uStack_84 = CONCAT11(0x78,(undefined1)uStack_84);
        }
        (**(code **)(param_1 + 0x18))(param_1,0x2c6584fa,&uStack_8c);
      }
      if ((param_4 & 1) != 0) {
        pcVar7 = *(code **)(param_1 + 0x18);
        if (((param_4 & 0x10) == 0) || (iStack_64 < (int)(uint)(uStack_68 < 0x400))) {
          (*pcVar7)(param_1,0x2c5e7fcf,uStack_68,iStack_64);
        }
        else {
          if (iStack_64 < (int)(uint)(uStack_68 < 0x40000000)) {
            if (iStack_64 < (int)(uint)(uStack_68 < 0x100000)) {
              uVar9 = func_0x0c486028((float)(longlong)(int)uStack_68 * 0.0009765625);
              uVar1 = 0x2c5e7fc7;
            }
            else {
              uVar9 = func_0x0c486028((float)(longlong)(int)uStack_68 * 9.536743e-07);
              uVar1 = 0x2c5e7fbf;
            }
          }
          else {
            fVar4 = (float)func_0x0c486908(uStack_68);
            uVar9 = func_0x0c486028(fVar4 * 9.313226e-10);
            uVar1 = 0x2c5e7fb7;
          }
          (*pcVar7)(param_1,uVar1,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
        }
      }
      goto LAB_0c07d370;
    }
    pcVar7 = *(code **)(param_1 + 0x14);
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar1 = *puVar3;
    uVar6 = 0x2c5e8544;
LAB_0c07d26c:
    (*pcVar7)(param_1,0x2c5ea2c5,0x2c712ac0,uVar6,uVar1);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


