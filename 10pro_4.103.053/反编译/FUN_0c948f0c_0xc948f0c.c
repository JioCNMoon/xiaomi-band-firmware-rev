// FUN_0c948f0c @ 0xc948f0c  (thumb)

void FUN_0c948f0c(char *param_1)

{
  bool bVar1;
  short sVar2;
  byte bVar3;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined2 uStack_2c;
  undefined2 uStack_28;
  undefined4 uVar4;
  
  bVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
    bVar3 = (byte)uVar4;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  param_1[0xe3] = '\x01';
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  if (*param_1 == '\0') {
    uVar5 = (uint)(byte)param_1[0x80];
    if ((uVar5 & 6) == 6) {
      param_1[0x1c] = '\x01';
      iVar7 = 0;
      do {
        if ((int)(uVar5 << 0x1c) < 0) {
          sVar2 = 10;
          do {
            sVar2 = sVar2 + -1;
            FUN_0ca545cc(1000);
            if (sVar2 == 0) break;
          } while (param_1[0x1c] != -1);
        }
        uStack_28 = 0x48d0;
        FUN_0c947afc(param_1,&uStack_28,2);
        FUN_0c9fdf8c(200);
        sVar2 = FUN_0c947d4c(param_1,&uStack_28,&uStack_28,2);
        if (sVar2 == 0) {
          uVar5 = (uint)(byte)uStack_28;
          if (((uVar5 & 0x70) == 0x20) && ((uVar5 & 0xf) < 10)) {
            uVar6 = (uint)uStack_28._1_1_;
            *(uint *)(param_1 + 0x10) = uVar5;
            uStack_2c = 0xd1;
            if ((uint)(byte)param_1[0x101] == (uVar6 & 1)) {
              if ((uint)(byte)param_1[0x102] == (uVar6 << 0x1e) >> 0x1f) goto LAB_0c948ffa;
            }
            else {
              FUN_0ca4ef40(0x1104,0,0x2cce58d0,0x2ce0cc50,uVar6);
              uStack_2c = CONCAT11('$' - param_1[0x101],(undefined1)uStack_2c);
              FUN_0c947afc(param_1,&uStack_2c,2);
              if ((uint)(byte)param_1[0x102] == (uVar6 << 0x1e) >> 0x1f) goto LAB_0c948ffa;
            }
            FUN_0ca4ef40(0x1104,0,0x2cce5900,0x2ce0cc50,uVar6);
            uStack_2c = CONCAT11('&' - param_1[0x102],(undefined1)uStack_2c);
            FUN_0c947afc(param_1,&uStack_2c,2);
            bVar3 = param_1[0x80];
            iVar7 = *(int *)(param_1 + 0x10);
            goto joined_r0x0c949084;
          }
          FUN_0ca4ef40(0x1104,0,0x2cce5934,0x2ce0ccac,uVar5,iVar7);
          FUN_0c9fdf8c(2000);
        }
        else {
          FUN_0ca545cc(1000);
        }
        iVar7 = iVar7 + 1;
        if (iVar7 == 5) goto LAB_0c9490ce;
        uVar5 = (uint)(byte)param_1[0x80];
        param_1[0x1c] = '\x01';
      } while( true );
    }
  }
  else {
    FUN_0ca4ef40(0x1103,0,0x2cce5898,0x2ce0ccac,*param_1);
  }
LAB_0c94900a:
  if ((param_1[0xe2] != '\0') && ((param_1[0x230] == '\0' || (param_1[0x231] != '\0')))) {
    FUN_0ca6c144(1,param_1 + 0xe8,0xc948f0d,param_1,50000,0);
  }
  bVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
    bVar3 = (byte)uVar4;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  param_1[0xe3] = '\0';
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return;
LAB_0c9490ce:
  FUN_0c9ef2d8(0x1103,0,0x393981d6,0x2ce0cc80,0x2cce5960,0,(byte)uStack_28);
  (**(code **)(*(int *)(param_1 + 0xb0) + 0x24))(*(int *)(param_1 + 0xb0),0);
  FUN_0ca545cc(2000);
  (**(code **)(*(int *)(param_1 + 0xb0) + 0x24))(*(int *)(param_1 + 0xb0),1);
  FUN_0ca545cc(2000);
  iVar7 = *(int *)(param_1 + 0xb0);
  (**(code **)(iVar7 + 0x1c))(iVar7,0);
  FUN_0ca545cc(10000);
  (**(code **)(iVar7 + 0x1c))(iVar7,1);
  FUN_0ca545cc(40000);
  FUN_0c94b9c0(*(int *)(*(int *)(param_1 + 0xb0) + 4) + 4);
  param_1[0x10] = '\0';
  param_1[0x11] = '\0';
  param_1[0x12] = '\0';
  param_1[0x13] = '\0';
  param_1[0x14] = '\0';
  param_1[0x15] = '\0';
  param_1[0x16] = '\0';
  param_1[0x17] = '\0';
  FUN_0c947b94(param_1);
  FUN_0ca4ef40(0x1104,0,0x2cce5968,0x2ce0ccac);
LAB_0c948ffa:
  bVar3 = param_1[0x80];
  iVar7 = *(int *)(param_1 + 0x10);
joined_r0x0c949084:
  if (((bVar3 & 0x30) == 0x30) && (iVar7 != 0xa0)) {
    iVar7 = FUN_0c948aa0(param_1,((uint)bVar3 << 0x1a) >> 0x1e);
    if (iVar7 != 0) {
      FUN_0ca4ef40(0x1103,0,0x2cce5994,0x2ce0ccac);
    }
    iVar7 = *(int *)(param_1 + 0x10);
  }
  *(int *)(param_1 + 0x14) = iVar7;
  goto LAB_0c94900a;
}


