// FUN_0c349440 @ 0xc349440  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c349440(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  ushort uVar5;
  undefined4 *unaff_r4;
  short sVar6;
  uint uVar7;
  undefined4 unaff_r6;
  undefined4 *unaff_r8;
  int iVar8;
  undefined1 uStack_31;
  undefined2 uStack_30;
  byte bStack_24;
  
  if (param_2 == 0) {
    FUN_0c124180(0x2cb6c8f0,0x133f,0);
    iVar8 = 0;
LAB_0c349766:
    FUN_0c0e9cfc(unaff_r4,unaff_r6);
    FUN_0c0e9cfc(unaff_r8,unaff_r6);
  }
  else {
    FUN_0c130d20(6,0x2cb6d13c);
    unaff_r4 = (undefined4 *)screen_init(0x1870);
    if (unaff_r4 == (undefined4 *)0x0) {
      return -0xc;
    }
    unaff_r4[0x54] = param_2;
    uVar2 = *(undefined4 *)(param_2 + 0x10);
    unaff_r4[1] = 0x78;
    unaff_r4[0x1d] = 0x78;
    unaff_r4[0x39] = 0x78;
    unaff_r4[0x14] = 40000;
    unaff_r4[0x30] = 40000;
    unaff_r4[0x4c] = 40000;
    *unaff_r4 = 1;
    unaff_r4[0x71] = 7;
    unaff_r4[3] = 0x2cd0907c;
    unaff_r4[0x3b] = 0x2cd0901c;
    unaff_r4[0x6e] = uVar2;
    unaff_r4[0x1f] = 0x2cd0904c;
    unaff_r4[0x38] = 0x17;
    *(undefined1 *)(unaff_r4 + 2) = 0;
    *(undefined1 *)(unaff_r4 + 0x1e) = 0;
    *(undefined1 *)(unaff_r4 + 0x3a) = 0;
    unaff_r4[0x1c] = 4;
    FUN_0c135d0c(10000);
    FUN_0c346c9c(unaff_r4,0,&uStack_30);
    FUN_0c135d0c(10000);
    FUN_0c346c9c(unaff_r4,0,&uStack_30);
    cVar1 = (byte)uStack_30;
    FUN_0c130d20(6,0x2cb6cd3c,(byte)uStack_30);
    if (cVar1 != '&') {
      FUN_0c130d20(4,_FUN_0c3497c0,0x2cd08f94,0xffffffed);
      iVar8 = -0x13;
      goto LAB_0c349720;
    }
    uStack_30 = CONCAT11(uStack_30._1_1_,0xb6);
    sVar6 = 300;
    FUN_0c34694c(unaff_r4,0x7e,&uStack_30);
    do {
      FUN_0c135d0c(10000);
      FUN_0c346c9c(unaff_r4,0,&uStack_30);
      FUN_0c346c9c(unaff_r4,0,&uStack_30);
      sVar6 = sVar6 + -1;
      if ((byte)uStack_30 == '&') {
        if (sVar6 != 0) goto LAB_0c349548;
        break;
      }
    } while (sVar6 != 0);
    FUN_0c130d20(3,0x2cb6d180);
LAB_0c349548:
    uVar7 = 0;
    FUN_0c346c9c(unaff_r4,0x7c,&uStack_30);
    uStack_30 = uStack_30 & 0xfffc | 2;
    FUN_0c34694c(unaff_r4,0x7c,&uStack_30);
    FUN_0c135d0c(0x1c2);
    FUN_0c346c9c(unaff_r4,0x59,&uStack_30);
    uStack_30 = uStack_30 & 0xff00;
    FUN_0c34694c(unaff_r4,0x59,&uStack_30);
    iVar8 = 0x2cd090ac;
    do {
      uStack_30 = CONCAT11((char)(uVar7 >> 5),(byte)((uVar7 << 0x1b) >> 0x1c));
      FUN_0c346a3c(unaff_r4,0x5b,&uStack_30,2);
      FUN_0c346a3c(unaff_r4,0x5e,iVar8,0x2e);
      uVar7 = uVar7 + 0x2e & 0xffff;
      iVar8 = iVar8 + 0x2e;
    } while (uVar7 != 0x1ffc);
    uStack_30 = 0xff0e;
    FUN_0c346a3c(unaff_r4,0x5b,&uStack_30,2);
    FUN_0c346a3c(unaff_r4,0x5e,0x2cd0b0a8,2);
    uStack_30 = 0xff0f;
    FUN_0c346a3c(unaff_r4,0x5b,&uStack_30,2);
    FUN_0c346a3c(unaff_r4,0x5e,0x2cd0b0aa,2);
    FUN_0c346c9c(unaff_r4,0x59,&uStack_30);
    uStack_30 = CONCAT11(uStack_30._1_1_,1);
    FUN_0c34694c(unaff_r4,0x59,&uStack_30);
    FUN_0c135d0c(140000);
    FUN_0c346c9c(unaff_r4,0x21,&uStack_30);
    if (-1 < (int)((uint)(byte)uStack_30 << 0x1f)) {
      FUN_0c130d20(4,0x2cb6d1a4,0x2cd08f94,0xfffffff7);
      iVar8 = -9;
      goto LAB_0c349720;
    }
    uStack_31 = 0;
    FUN_0c34694c(unaff_r4,0x2f,&uStack_31);
    FUN_0c346ad8(unaff_r4,0x30,&uStack_30,0x10);
    uVar5 = bStack_24 & 0x7f;
    if ((int)((uint)bStack_24 << 0x19) < 0) {
      uVar5 = uVar5 - 0x80;
    }
    *(ushort *)(unaff_r4 + 0x72) = uVar5;
    FUN_0c346c9c(unaff_r4,0x7c,&uStack_30);
    uStack_30 = uStack_30 & 0xfffc | 3;
    FUN_0c34694c(unaff_r4,0x7c,&uStack_30);
    puVar3 = *(undefined4 **)((undefined1 *)unaff_r4[0x54] + 0x14);
    iVar8 = (**(code **)*puVar3)(puVar3,*(undefined1 *)unaff_r4[0x54],2);
    if (iVar8 < 0) goto LAB_0c349720;
    piVar4 = *(int **)((undefined1 *)unaff_r4[0x54] + 0x14);
    iVar8 = (**(code **)(*piVar4 + 0x14))
                      (piVar4,*(undefined1 *)unaff_r4[0x54],_FUN_0c3497b0,unaff_r4);
    if (iVar8 == 0) {
      FUN_0c130d20(6,0x2cb6d1c0,0xfffffffb);
      iVar8 = -5;
      goto LAB_0c349720;
    }
    piVar4 = *(int **)((undefined1 *)unaff_r4[0x54] + 0x14);
    iVar8 = (**(code **)(*piVar4 + 4))(piVar4,*(undefined1 *)unaff_r4[0x54],2,0);
    if ((-1 < iVar8) && (iVar8 = FUN_0c0e9c78(unaff_r4,param_1), -1 < iVar8)) {
      unaff_r8 = unaff_r4 + 0x1c;
      iVar8 = FUN_0c0e9c78(unaff_r8,param_1);
      if (-1 < iVar8) {
        iVar8 = FUN_0c0e9c78(unaff_r4 + 0x38);
        unaff_r6 = param_1;
        if (-1 < iVar8) {
          FUN_0c130d20(6,0x2cb6d1dc);
          return iVar8;
        }
        goto LAB_0c349766;
      }
      FUN_0c0e9cfc(unaff_r4,param_1);
    }
  }
  (**(code **)(**(int **)(unaff_r4[0x54] + 0x14) + 0x18))
            (*(int **)(unaff_r4[0x54] + 0x14),_FUN_0c3497b0);
LAB_0c349720:
  aod_alarm_cb(unaff_r4);
  return iVar8;
}


