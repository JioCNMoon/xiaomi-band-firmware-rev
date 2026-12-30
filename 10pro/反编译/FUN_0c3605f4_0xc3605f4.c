// FUN_0c3605f4 @ 0xc3605f4  (thumb)

int FUN_0c3605f4(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *unaff_r4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 uStack_3d;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  if (param_2 == 0) {
    FUN_0c124180(0x2cb704c0,0xc11,0);
    iVar2 = 0;
LAB_0c36075a:
    FUN_0c130d20(3,0x2cb70594,iVar2);
LAB_0c3606de:
    FUN_0c130d20(1,0x2cb70e28);
  }
  else {
    unaff_r4 = (undefined4 *)screen_init(0x68);
    if (unaff_r4 == (undefined4 *)0x0) {
      FUN_0c130d20(3,0x2cb70d24,0x2cd1120c);
      return -0xc;
    }
    iVar2 = screen_init(0x4d0);
    unaff_r4[0x17] = iVar2;
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cb70d50,0x2cd1120c);
    }
    else {
      func_0x0c4c8980(iVar2,0,0x4d0);
      *(undefined1 *)(unaff_r4[0x17] + 0x48c) = 1;
      iVar2 = unaff_r4[0x17];
      uVar3 = screen_init(0x20);
      *(undefined4 *)(iVar2 + 4) = uVar3;
      if (*(int *)(unaff_r4[0x17] + 4) == 0) {
        FUN_0c130d20(3,0x2cb70d88,0x2cd1120c);
      }
      else {
        func_0x0c4c8980(*(int *)(unaff_r4[0x17] + 4),0,0x20);
        *(undefined4 *)(unaff_r4[0x17] + 4) = 0x2cd11278;
        puVar8 = (undefined4 *)unaff_r4[0x17];
        uVar3 = screen_init(4);
        *puVar8 = uVar3;
        if (*(undefined4 **)unaff_r4[0x17] != (undefined4 *)0x0) {
          **(undefined4 **)unaff_r4[0x17] = 0;
          *unaff_r4 = 5;
          unaff_r4[0xb] = param_2;
          unaff_r4[3] = 0x2cd11248;
          *(undefined1 *)(unaff_r4 + 2) = 0;
          puRam20109174 = unaff_r4;
          iVar2 = (**(code **)(*(int *)(unaff_r4[0x17] + 4) + 0x10))(unaff_r4,0x80,0x65);
          if (iVar2 < 0) {
            FUN_0c130d20(1,0x2cb70944);
            FUN_0c130d20(1,0x2cb7096c);
            return iVar2;
          }
          FUN_0c135d0c(15000);
          iVar7 = unaff_r4[0x17];
          iVar2 = (**(code **)(*(int *)(iVar7 + 4) + 8))(unaff_r4,0x3e,&uStack_3c);
          if (iVar2 < 0) goto LAB_0c36075a;
          FUN_0c130d20(6,0x2cb70df8,uStack_3c & 0xff);
          *(char *)(iVar7 + 0x48d) = (char)uStack_3c;
          if (((char)uStack_3c != -0x1b) ||
             ((((cRam200cc54c != -0x1b && (cRam200cc54d != -0x1b)) && (cRam200cc54e != -0x1b)) &&
              (((cRam200cc54f != -0x1b && (cRam200cc550 != -0x1b)) &&
               ((cRam200cc551 != -0x1b && (cRam200cc552 != -0x1b)))))))) {
            iVar2 = -1;
            goto LAB_0c3606de;
          }
          FUN_0c130d20(6,0x2cb70e0c);
          uStack_3c = uRam2cd11298;
          uStack_38 = uRam2cd1129c;
          uStack_34 = uRam2cd112a0;
          uStack_30 = uRam2cd112a4;
          uStack_2c = uRam2cd112a8;
          uStack_28 = uRam2cd112ac;
          uStack_24 = (short)uRam2cd112b0;
          puVar5 = &uStack_3c;
          do {
            puVar6 = (uint *)((int)puVar5 + 1);
            uVar1 = *puVar5;
            iVar2 = (**(code **)(*(int *)(unaff_r4[0x17] + 4) + 8))(unaff_r4,(char)uVar1,&uStack_3d)
            ;
            if (iVar2 < 0) {
              FUN_0c130d20(3,0x2cb70594,iVar2);
              break;
            }
            FUN_0c130d20(6,0x2cb70af0,(char)uVar1,uStack_3d);
            puVar5 = puVar6;
          } while (puVar6 != (uint *)&stack0xffffffde);
          iVar2 = FUN_0c0e9c78(unaff_r4,param_1);
          if (-1 < iVar2) {
            return iVar2;
          }
          FUN_0c130d20(3,0x2cb70e48);
          goto LAB_0c3606e6;
        }
        FUN_0c130d20(3,0x2cb70dc4,0x2cd1120c);
      }
    }
    iVar2 = -1;
  }
LAB_0c3606e6:
  piVar4 = (int *)unaff_r4[0x17];
  if (*piVar4 != 0) {
    aod_alarm_cb();
    piVar4 = (int *)unaff_r4[0x17];
    if (piVar4 == (int *)0x0) goto LAB_0c3606f4;
  }
  aod_alarm_cb(piVar4);
LAB_0c3606f4:
  aod_alarm_cb(unaff_r4);
  return iVar2;
}


