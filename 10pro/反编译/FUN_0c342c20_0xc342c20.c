// FUN_0c342c20 @ 0xc342c20  (thumb)

int FUN_0c342c20(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  
  FUN_0c130d20(6,0x2cb6a4cc,0x2cd07e24,0x5a6,0x2cb696b8);
  puVar2 = (undefined4 *)pm_notify(param_2);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb6a4f8,0x2cd07e24,0x5ac,param_2);
  }
  else {
    iVar3 = FUN_0c0de0e8();
    if (iVar3 != 0) {
      puVar4 = (undefined1 *)screen_init(0x324);
      if (puVar4 == (undefined1 *)0x0) {
        return -0xc;
      }
      func_0x0c4c8980(puVar4,0,0x324);
      *puVar4 = 0x76;
      *(undefined4 *)(puVar4 + 4) = 400000;
      *(int *)(puVar4 + 0x14) = iVar3;
      *(undefined4 **)(puVar4 + 8) = puVar2;
      *(undefined4 *)(puVar4 + 0x18) = uRam200cbf28;
      uVar1 = uRam200cbf2c;
      *(undefined4 *)(puVar4 + 0xc) = 0x200cc230;
      uVar5 = uRam200cbee4;
      puVar6 = puVar4 + 0x24;
      *(undefined4 *)(puVar4 + 0x1c) = uVar1;
      *(undefined4 *)(puVar4 + 0x20) = uVar5;
      uVar1 = uRam200cbf30;
      *(undefined4 *)(puVar4 + 0x10) = 0x200cc3b0;
      uVar5 = uRam200cbee0;
      *(undefined4 *)(puVar4 + 800) = uVar1;
      *(undefined4 *)(puVar4 + 0x31c) = uVar5;
      func_0x0c4c8db0(puVar6,0x200cbf34,0x2f8);
      if (param_1 == 0) {
        FUN_0c124180(0x2cb6946c,0x519,0);
LAB_0c342ed8:
        FUN_0c130d20(6,0x2cb698ac,puVar6);
LAB_0c342dda:
        (**(code **)(*(int *)puVar2[0x10] + 4))
                  ((int *)puVar2[0x10],*(undefined1 *)(puVar2 + 0x2f),2,10);
        *puVar2 = &UNK_0c4012f5;
        puVar2[2] = &UNK_0c40291d;
        puVar2[1] = &UNK_0c40173d;
        puVar2[7] = &UNK_0c40121d;
        puVar2[8] = &UNK_0c4010fd;
        puVar2[9] = &UNK_0c4014d9;
        puVar2[3] = &UNK_0c4017e9;
        puVar2[6] = &UNK_0c400f3d;
        puVar2[10] = puVar2[10] | 0x6006;
        iVar3 = FUN_0c0e2554(puVar2,param_1,5);
        if (iVar3 < 0) {
          FUN_0c130d20(3,0x2cb6a66c,0x2cd07e00,0x558,iVar3);
          aod_alarm_cb(puVar2);
LAB_0c342e8e:
          FUN_0c130d20(3,0x2cb6a6ac,0x2cd07e24,0x5d2,iVar3);
          goto LAB_0c342e66;
        }
        *(undefined1 *)(puVar2 + 0x118) = 0;
        FUN_0c14a59c(0,puVar2 + 0x132,&UNK_0c401e51,puVar2,3000,0);
      }
      else {
        puVar2 = (undefined4 *)screen_init(0x6b0);
        if (puVar2 == (undefined4 *)0x0) {
          FUN_0c130d20(3,0x2cb6a57c,0x2cd07e00,0x51e);
          iVar3 = -0xc;
          goto LAB_0c342e8e;
        }
        puVar2[0xf] = *(undefined4 *)(puVar4 + 8);
        puVar2[0x10] = *(undefined4 *)(puVar4 + 0x14);
        *(undefined1 *)(puVar2 + 0x11) = *puVar4;
        puVar2[0x12] = *(undefined4 *)(puVar4 + 4);
        uVar5 = *(undefined4 *)(puVar4 + 0x20);
        puVar2[0x111] = uVar5;
        puVar2[0x10e] = uVar5;
        puVar2[0x10d] = *(undefined4 *)(puVar4 + 0x20);
        puVar2[0x16f] = *(undefined4 *)(puVar4 + 0x31c);
        puVar2[0x3d] = *(undefined4 *)(puVar4 + 0x18);
        puVar2[0x3e] = *(undefined4 *)(puVar4 + 0x1c);
        puVar2[0x16d] = *(undefined4 *)(puVar4 + 0xc);
        puVar2[0x16e] = *(undefined4 *)(puVar4 + 0x10);
        uVar5 = *(undefined4 *)(puVar4 + 800);
        puVar2[0x2f] = 3;
        puVar2[0x3c] = uVar5;
        puVar2[0x2e] = 0x14802;
        func_0x0c4c8db0(puVar2 + 0x3f,puVar6,0x2f8);
        puVar2[0x30] = 0x30313430;
        puVar2[0x31] = 0;
        *(undefined2 *)(puVar2 + 0x32) = 0;
        iVar3 = FUN_0c340e98(puVar2);
        if (iVar3 == 0) {
          (**(code **)(puVar2[0x16b] + 0x4c))(puVar2);
          (**(code **)(puVar2[0x16b] + 0xa8))(puVar2);
          (**(code **)(puVar2[0x16b] + 0xc))(puVar2);
          (**(code **)(puVar2[0x16b] + 0x4c))(puVar2);
          iVar3 = (*(code *)**(undefined4 **)puVar2[0x10])
                            ((undefined4 *)puVar2[0x10],*(undefined1 *)(puVar2 + 0x2f),1);
          if (iVar3 < 0) {
            FUN_0c130d20(3,0x2cb6a5d0,0x2cd07d98,0x41c,iVar3);
          }
          else {
            iVar3 = (**(code **)(*(int *)puVar2[0x10] + 0x14))
                              ((int *)puVar2[0x10],*(undefined1 *)(puVar2 + 0x2f),&UNK_0c401789,
                               puVar2);
            if (iVar3 == 0) {
              FUN_0c130d20(3,0x2cb6a608,0x2cd07d98,0x424,0xfffffffb);
            }
            else {
              iVar3 = (**(code **)(*(int *)puVar2[0x10] + 4))
                                ((int *)puVar2[0x10],*(undefined1 *)(puVar2 + 0x2f),2,0);
              if (iVar3 < 0) {
                FUN_0c130d20(3,0x2cb6a638,0x2cd07d98,0x42b,iVar3);
              }
            }
          }
          puVar6 = (undefined1 *)((int)puVar2 + 0x5e1);
          FUN_0c12a83c(puVar6,0x2cb68224,0x2cd07d5c);
          if (*(char *)(puVar2 + 0x178) != '\0') goto LAB_0c342ed8;
          goto LAB_0c342dda;
        }
        FUN_0c130d20(3,0x2cb6a5a4,0x2cd07e00,0x539);
        aod_alarm_cb(puVar2);
        if (iVar3 < 0) goto LAB_0c342e8e;
      }
      FUN_0c130d20(6,0x2cb6a6dc,0x2cd07e24,0x5d6);
      iVar3 = FUN_0c148c28(0x2cb6a700,200,0x800,&UNK_0c402aad,0);
      if (iVar3 < 0) {
        FUN_0c130d20(3,0x2cb6a70c,0x2cd07e24,0x5d9);
      }
      goto LAB_0c342e66;
    }
    FUN_0c130d20(0,0x2cb6a530,0x2cd07e24,0x5b7,0xffffffed);
  }
  iVar3 = -0x13;
  puVar4 = (undefined1 *)0x0;
LAB_0c342e66:
  aod_alarm_cb(puVar4);
  return iVar3;
}


