// FUN_0c33e6b8 @ 0xc33e6b8  (thumb)

int FUN_0c33e6b8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  
  FUN_0c130d20(0,0x2cb68054);
  puVar2 = (undefined4 *)pm_notify(param_2);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0c130d20(0,0x2cb6a510,param_2);
  }
  else {
    iVar3 = FUN_0c0de0e8();
    if (iVar3 != 0) {
      puVar4 = (undefined1 *)screen_init(0x324);
      if (puVar4 == (undefined1 *)0x0) {
        return -0xc;
      }
      func_0x0c4c8980(puVar4,0,0x324);
      *puVar4 = 0x6b;
      *(undefined4 *)(puVar4 + 4) = 400000;
      *(int *)(puVar4 + 0x14) = iVar3;
      *(undefined4 **)(puVar4 + 8) = puVar2;
      *(undefined4 *)(puVar4 + 0x18) = uRam200cb8f4;
      uVar1 = uRam200cb8f8;
      *(undefined4 *)(puVar4 + 0xc) = 0x200cbbfc;
      uVar5 = uRam200cb8b0;
      *(undefined4 *)(puVar4 + 0x1c) = uVar1;
      *(undefined4 *)(puVar4 + 0x20) = uVar5;
      uVar1 = uRam200cb8fc;
      *(undefined4 *)(puVar4 + 0x10) = 0x200cbd7c;
      uVar5 = uRam200cb8ac;
      *(undefined4 *)(puVar4 + 800) = uVar1;
      *(undefined4 *)(puVar4 + 0x31c) = uVar5;
      func_0x0c4c8db0(puVar4 + 0x24,0x200cb900,0x2f8);
      FUN_0c130d20(0,0x2cb680a8);
      if (param_1 == 0) {
        FUN_0c124180(0x2cb67af4,0x3d6,0);
LAB_0c33e94e:
        FUN_0c130d20(3,0x2cb68118,0x2cd06714);
LAB_0c33e874:
        (**(code **)(*(int *)puVar2[0x10] + 4))
                  ((int *)puVar2[0x10],*(undefined1 *)(puVar2 + 0x2f),2,10);
        *puVar2 = &UNK_0c3fdde5;
        puVar2[2] = &UNK_0c3fe51d;
        puVar2[1] = &UNK_0c3fd795;
        puVar2[7] = &UNK_0c3fdcfd;
        puVar2[8] = &UNK_0c3fd8c9;
        puVar2[9] = &UNK_0c3fd915;
        puVar2[3] = &UNK_0c3fe179;
        puVar2[6] = &UNK_0c3fd7b9;
        puVar2[10] = puVar2[10] | 0x6006;
        iVar3 = FUN_0c0e2554(puVar2,param_1,5);
        if (iVar3 < 0) {
          FUN_0c130d20(3,0x2cb68140,0x2cd06770,iVar3);
          aod_alarm_cb(puVar2);
          goto LAB_0c33e7ec;
        }
        FUN_0c130d20(6,0x2cb68174,0x2cd06770);
        *(undefined1 *)(puVar2 + 0x114) = 0;
        FUN_0c14a59c(0,puVar2 + 0x12e,&UNK_0c3fdc31,puVar2,3000);
      }
      else {
        puVar2 = (undefined4 *)screen_init(0x590);
        if (puVar2 == (undefined4 *)0x0) {
          iVar3 = -0xc;
          goto LAB_0c33e7ec;
        }
        puVar2[0xf] = *(undefined4 *)(puVar4 + 8);
        puVar2[0x10] = *(undefined4 *)(puVar4 + 0x14);
        *(undefined1 *)(puVar2 + 0x11) = *puVar4;
        puVar2[0x12] = *(undefined4 *)(puVar4 + 4);
        uVar5 = *(undefined4 *)(puVar4 + 0x20);
        puVar2[0x10f] = uVar5;
        puVar2[0x10c] = uVar5;
        puVar2[0x10b] = *(undefined4 *)(puVar4 + 0x20);
        puVar2[0x162] = *(undefined4 *)(puVar4 + 0x31c);
        puVar2[0x3d] = *(undefined4 *)(puVar4 + 0x18);
        puVar2[0x3e] = *(undefined4 *)(puVar4 + 0x1c);
        puVar2[0x160] = *(undefined4 *)(puVar4 + 0xc);
        puVar2[0x161] = *(undefined4 *)(puVar4 + 0x10);
        uVar5 = *(undefined4 *)(puVar4 + 800);
        puVar2[0x2f] = 3;
        puVar2[0x3c] = uVar5;
        func_0x0c4c8db0(puVar2 + 0x3f,puVar4 + 0x24,0x2f8);
        puVar2[0x30] = 0x30313430;
        puVar2[0x31] = 0;
        *(undefined2 *)(puVar2 + 0x32) = 0;
        iVar3 = FUN_0c33d4e4(puVar2);
        if (iVar3 == 0) {
          iVar3 = (**(code **)(puVar2[0x15d] + 0xd4))(puVar2);
          if (-1 < iVar3) {
            (**(code **)(puVar2[0x15d] + 0x4c))(puVar2);
            (**(code **)(puVar2[0x15d] + 0xbc))(puVar2);
            (**(code **)(puVar2[0x15d] + 0xc))(puVar2);
          }
          (**(code **)(puVar2[0x15d] + 0x4c))(puVar2);
          iVar3 = (*(code *)**(undefined4 **)puVar2[0x10])
                            ((undefined4 *)puVar2[0x10],*(undefined1 *)(puVar2 + 0x2f),1);
          if (iVar3 < 0) {
            FUN_0c130d20(3,0x2cb680c8,0x2cd06714);
          }
          else {
            iVar3 = (**(code **)(*(int *)puVar2[0x10] + 0x14))
                              ((int *)puVar2[0x10],*(undefined1 *)(puVar2 + 0x2f),&UNK_0c3fda09,
                               puVar2);
            if (iVar3 == 0) {
              FUN_0c130d20(3,0x2cb680f4,0x2cd06714,0xfffffffb);
            }
            else {
              iVar3 = (**(code **)(*(int *)puVar2[0x10] + 4))
                                ((int *)puVar2[0x10],*(undefined1 *)(puVar2 + 0x2f),2,0);
              if (iVar3 < 0) goto LAB_0c33e94e;
            }
          }
          goto LAB_0c33e874;
        }
        aod_alarm_cb(puVar2);
        if (iVar3 < 0) goto LAB_0c33e7ec;
      }
      FUN_0c130d20(6,0x2cb68190,0x2cd06798);
      iVar3 = FUN_0c148c28(0x2cb681b4,200,0x800,&UNK_0c3fe589,0);
      if (iVar3 < 0) {
        FUN_0c130d20(3,0x2cb681c4,0x2cd06798);
      }
      goto LAB_0c33e7ec;
    }
    FUN_0c130d20(1,0x2cb68078,0xffffffed);
  }
  iVar3 = -0x13;
  puVar4 = (undefined1 *)0x0;
LAB_0c33e7ec:
  aod_alarm_cb(puVar4);
  return iVar3;
}


