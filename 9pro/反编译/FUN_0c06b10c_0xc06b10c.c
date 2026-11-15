//  @ 0xc06b10c  (thumb)

int FUN_0c06b10c(undefined4 param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *extraout_r1;
  undefined4 uVar7;
  undefined4 *extraout_r1_00;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  
  puVar8 = param_2;
  switch(param_1) {
  case 0xff01:
    return 0;
  case 0xff02:
    func_0x0c3113a0();
    return 0;
  case 0xff03:
    func_0x0c03aaac(3);
    FUN_0c06b0e8(3,0x2c5e43cd);
    FUN_0c06b0e8(0,0x2c5e4402,param_2);
    func_0x0c09ed50();
    func_0x0c45f3f0(0x2c7d0bdf);
    func_0x0c45f3f0(0x2c5e441e);
    func_0x0c45f6e4();
    if (cRam200977c5 == '\0') {
      func_0x0c47d384();
    }
    if (cRam200b5999 != '\0') {
      FUN_0c06b0e8(6,0x2c5e4424);
      iVar9 = FUN_0c05e120(6,0xdf,0x20);
      if (iVar9 < 0) {
        FUN_0c06b0e8(3,0x2c5e444b);
      }
      else {
        FUN_0c06b0e8(6,0x2c5e4491);
      }
    }
    if (cRam200977c5 == '\x02') {
      func_0x0c47d30c(0);
    }
    if (cRam200b599a != '\0') {
      FUN_0c06b0e8(6,0x2c5e44c6);
      iVar9 = FUN_0c05e698(6,0xdf,0x20);
      if (iVar9 < 0) {
        FUN_0c06b0e8(3,0x2c5e44f3);
      }
      else {
        FUN_0c06b0e8(6,0x2c5e4537);
      }
    }
    if (cRam200977c5 == '\x01') {
      func_0x0c47d2a8(0);
    }
    if (cRam200b599b != '\0') {
      FUN_0c06b0e8(6,0x2c5e456a);
      iVar9 = FUN_0c05eb9c(0x1c,0xf9,6);
      if (iVar9 < 0) {
        uVar4 = 0x2c5e4590;
      }
      else {
        iVar9 = FUN_0c05eb9c(0x1d,0xef,0x10);
        if (-1 < iVar9) {
          FUN_0c06b0e8(6,0x2c5e4618);
          goto code_r0x0c06b1fa;
        }
        uVar4 = 0x2c5e45d4;
      }
      FUN_0c06b0e8(3,uVar4);
    }
code_r0x0c06b1fa:
    func_0x0c4b2924(param_2);
    do {
      func_0x0c06e7ec(10);
    } while( true );
  case 0xff04:
    func_0x0c03aaac(1);
    func_0x0c072414(param_2);
    puVar8 = extraout_r1;
  case 0xff05:
    if (puVar8 != (undefined4 *)0x0) goto code_r0x0c06b252;
    uVar7 = 0x1b2;
    uVar4 = 0x2c5e464b;
    do {
      FUN_0c064b8a(uVar4,uVar7,0);
      puVar8 = extraout_r1_00;
code_r0x0c06b252:
      switch(*puVar8) {
      case 0:
        func_0x0c04a07c(param_2[1],puVar8[4]);
        return 0;
      case 1:
        func_0x0c04a158(param_2[1],(int)*(char *)(puVar8 + 2));
        return 0;
      case 2:
        func_0x0c04a22c(param_2[1],(int)*(char *)(puVar8 + 2));
        return 0;
      case 3:
        if (*(char *)(puVar8 + 2) < 4) {
          if ((uint)puVar8[1] < 2) {
            param_2[3] = *(undefined4 *)
                          (*(char *)(puVar8 + 2) * 0x78 + puVar8[1] * 0x1e0 + 0x200b2878);
            return 0;
          }
          uVar7 = 0xf2;
        }
        else {
          uVar7 = 0xf1;
        }
        uVar4 = 0x2c5d9d99;
        break;
      case 4:
        puVar8[2] = (int)*(char *)(puVar8[1] * 0x100 + 0x20096698);
        return 0;
      case 5:
        iVar9 = func_0x0c049e90(param_2[1],(int)*(char *)(puVar8 + 2));
        goto code_r0x0c06b2d4;
      case 6:
        uVar4 = func_0x0c04401c(puVar8[1]);
        param_2[2] = uVar4;
        return 0;
      default:
        goto code_r0x0c06b372;
      }
    } while( true );
  default:
    iVar9 = -0x19;
    goto LAB_0c06b31e;
  case 0xff07:
    if (param_2 != (undefined4 *)0x0) {
      iVar10 = param_2[1];
      uVar3 = *(ushort *)(param_2 + 2);
      uVar2 = *(undefined1 *)param_2;
      iVar9 = iVar10 * (uint)uVar3;
      uVar1 = *(undefined1 *)((int)param_2 + 10);
      iVar5 = func_0x0c0711f4(iVar9);
      if (iVar5 == 0) {
        FUN_0c06b0e8(3,0x2c5e4656,0x2c5e4974);
        iVar9 = -0xc;
      }
      else {
        func_0x0c4349c0(iVar5,0,iVar9);
        iVar9 = func_0x0c03f03c(uVar2,iVar5,iVar10,(uint)uVar3,uVar1);
        if (-1 < iVar9) {
          return iVar9;
        }
        FUN_0c06b0e8(3,0x2c5e4696,0x2c5e4974,iVar9);
        func_0x0c0707a4(iVar5);
      }
      goto LAB_0c06b31e;
    }
    break;
  case 0xff08:
    if (param_2 != (undefined4 *)0x0) {
      iVar9 = func_0x0c03f03c(*(undefined1 *)param_2,param_2[3],param_2[1],
                              *(undefined2 *)(param_2 + 2),0);
code_r0x0c06b2d4:
      if (-1 < iVar9) {
        return iVar9;
      }
      goto LAB_0c06b31e;
    }
  }
code_r0x0c06b372:
  iVar9 = -0x16;
LAB_0c06b31e:
  piVar6 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar6 = -iVar9;
  return -1;
}


