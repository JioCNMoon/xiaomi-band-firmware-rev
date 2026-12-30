// FUN_0c3bd7c8 @ 0xc3bd7c8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c3bd7c8(int param_1,int param_2,uint param_3,uint *param_4)

{
  undefined2 uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  float fVar5;
  uint uStack_40;
  uint uStack_3c;
  undefined1 uStack_38;
  char cStack_37;
  char cStack_36;
  undefined4 uStack_35;
  uint uStack_31;
  undefined1 uStack_2d;
  
  if (param_2 == 0x2cdc30b0) {
    return 0;
  }
  if (param_2 == 0x2ccdb8c0) {
    if ((param_3 & 0xfffffffd) != 0) {
      if (param_3 != 3) goto LAB_0c3bd7e0;
      if (*(char *)(param_1 + 0xc3) != '\0') goto LAB_0c3bd878;
      goto LAB_0c3bd8d0;
    }
    if (*(char *)(param_1 + 0xc3) != '\0') {
LAB_0c3bd878:
      if (((*(char *)(param_1 + 0xcc) != '\0') && ((byte)param_4[2] <= *(byte *)(param_1 + 0x4c)))
         && (*(byte *)(param_1 + 0x4d) <= (byte)param_4[2])) goto LAB_0c3bd8d0;
    }
    FUN_0c3bc6bc(param_1,param_4);
    cVar3 = *(char *)(param_1 + 0x11c);
  }
  else {
LAB_0c3bd7e0:
    if (param_2 == 0x2cd46444) {
      promise_callback_wrap_print(param_1,param_4);
    }
    else if (param_2 == 0x2cd46404) {
      FUN_0c3bc8e0(param_1,param_4);
      if (*(char *)(param_1 + 0xc0) != '\0') {
        return 0;
      }
    }
    else if (param_2 == 0x2cd463fc) {
      if (*(char *)(param_1 + 0xc2) == '\0') {
        *(byte *)(param_1 + 0x35) = *(byte *)((int)param_4 + 9);
        *(char *)(param_1 + 0x36) = *(char *)((int)param_4 + 10);
      }
      else {
        cStack_37 = (char)param_4[2];
        cStack_36 = *(char *)((int)param_4 + 10);
        uStack_40 = *param_4;
        uStack_2d = 0;
        uStack_35 = 0;
        uStack_31 = 0;
        uStack_38 = 7;
        uStack_3c = (uint)*(byte *)((int)param_4 + 9);
        FUN_0c2297a0(*(undefined4 *)(param_1 + 0xb0),&uStack_40,uRam2cd46480);
      }
    }
    else if (param_2 == 0x2cd112c4) {
      fVar5 = (float)param_4[0xb];
      if (fVar5 < _FUN_0c3bdad4 == (NAN(fVar5) || NAN(_FUN_0c3bdad4))) {
        FUN_0c67ddfc(fVar5);
        FUN_0c130d20(6,0x2cb7ab74,0x2cb79628);
      }
      if (*param_4 == 0 && param_4[1] == 0) {
        FUN_0c130d20(7,0x2cb7ab90,0x2cb79628);
      }
      else {
        *(uint *)(param_1 + 0x3c) = param_4[2];
        *(ushort *)(param_1 + 0x40) =
             (ushort)(0.0 < (float)param_4[5]) * (short)(int)(float)param_4[5];
        *(ushort *)(param_1 + 0x56) =
             (ushort)(0.0 < (float)param_4[6]) * (short)(int)(float)param_4[6];
        *(float *)(param_1 + 0x130) = *(float *)(param_1 + 0x130) + (float)param_4[0xb];
        *(float *)(param_1 + 0x134) = *(float *)(param_1 + 0x134) + (float)param_4[0xc];
        *(float *)(param_1 + 0x138) = *(float *)(param_1 + 0x138) + (float)param_4[10];
        *(uint *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + param_4[9];
        *(uint *)(param_1 + 0x78) = param_4[4];
      }
    }
    else if (param_2 == 0x2cd11344) {
      *(undefined1 *)(param_1 + 0x11c) = 1;
      uVar2 = FUN_0c131664(0);
      *(undefined1 *)(param_1 + 0x11c) = 0;
      *(uint *)(param_1 + 0x120) = (uVar2 / 0x3c) * 0x3c;
      if ((-1 < (int)((uint)(byte)param_4[3] << 0x1e)) && (*(char *)((int)param_4 + 0xd) != '\x03'))
      goto LAB_0c3bd8d8;
      FUN_0c130d20(6,0x2cb7ae88,0x2cb79628);
      FUN_0c3bd26c(param_1);
      func_0x0c4c8980(param_1 + 0x38,0,0x40);
      *(undefined1 *)(param_1 + 0x4d) = 0xff;
      *(undefined1 *)(param_1 + 0x51) = 0xff;
      *(undefined1 *)(param_1 + 0x65) = 0xff;
    }
    else {
      if (param_2 == 0x2ccdb8c8) {
        *(ushort *)(param_1 + 0xbc) = CONCAT11((char)param_4[2],(char)param_4[2]);
        return 0;
      }
      if (param_2 == 0x2cd112ec) {
        *(uint *)(param_1 + 0xb8) = (uint)(byte)param_4[2];
      }
      else {
        if (param_2 == 0x2cd464bc) {
          if ((char)param_4[2] == '\x04') {
            FUN_0c3bd4c8(param_1,param_4);
            return 0;
          }
          if ((char)param_4[2] != '\x02') {
            return 0;
          }
          uVar2 = FUN_0c131664(0);
          *(uint *)(param_1 + 0x120) = (uVar2 / 0x3c) * 0x3c;
          *(undefined1 *)(param_1 + 0x11c) = 0;
          uVar1 = *(undefined2 *)((int)param_4 + 10);
          uStack_40 = 0;
          uStack_3c = 0;
          uStack_38 = 0;
          cStack_37 = 0;
          cStack_36 = 0;
          uStack_35 = 0;
          uStack_31 = uStack_31 & 0xffffff00;
          FUN_0c141fe0(0,&uStack_40,uVar2 * -0x77777777);
          iVar4 = uStack_3c +
                  ((((uStack_3c << 5 | uStack_40 >> 0x1b) - uStack_3c) -
                   (uint)(uStack_40 * 0x20 < uStack_40)) * 0x200 | uStack_40 * 0x1f >> 0x17) +
                  (uint)CARRY4(uStack_40 * 0x3e00,uStack_40);
          uVar2 = CONCAT13((undefined1)uStack_35,CONCAT12(cStack_36,CONCAT11(cStack_37,uStack_38)))
                  / 1000;
          FUN_0c130d20(7,0x2cb7ade0,0x2cb79628,uVar1,uStack_40 * 1000000 + uVar2,
                       uStack_3c +
                       (((iVar4 * 0x40 | uStack_40 * 0x3e01 >> 0x1a) - iVar4) -
                       (uint)(uStack_40 * 0xf8040 < uStack_40 * 0x3e01)) +
                       (uint)CARRY4(uStack_40 * 999999,uStack_40) +
                       ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_40 * 1000000,uVar2),*param_4,
                       param_4[1]);
          FUN_0c3bced8(param_1,0);
          *(uint *)(param_1 + 0x124) = *(uint *)(param_1 + 0x124) | 4;
          FUN_0c3bcab8(param_1);
          if (*(int *)(param_1 + 0x124) - 1U < 2) {
            return 0;
          }
          *(undefined4 *)(param_1 + 0x124) = 0;
          return 0;
        }
        if (param_2 == 0x2cd11324) {
          FUN_0c3bc9ec(param_1,param_4);
        }
        else if (param_2 == 0x2cd4643c) {
          if ((char)*param_4 == '\x03') {
            *(undefined1 *)(param_1 + 0xbe) = 1;
          }
          else if ((char)*param_4 == '\x04') {
            *(undefined1 *)(param_1 + 0xbe) = 0;
          }
        }
        else if (param_2 == 0x2cd4644c) {
          FUN_0c3bcd14(param_1,param_4);
        }
        else {
          if ((param_2 == 0x2cdc30c0) && (iRam2010b308 != 0)) {
            if ((char)*param_4 != '\x01') {
              return 0;
            }
            (**(code **)(*piRam2010a134 + 4))();
            (**(code **)(*piRam2010a124 + 4))();
            return 0;
          }
          if (param_2 == 0x2cd4650c) {
            uVar1 = *(undefined2 *)((int)param_4 + 0x12);
            cVar3 = *(char *)((int)param_4 + 0x22) + '\x01';
            uVar2 = param_4[8];
            *(undefined2 *)(param_1 + 0x68) = uVar1;
            *(short *)(param_1 + 0x66) = (short)uVar2;
            *(char *)(param_1 + 0x6a) = cVar3;
            FUN_0c130d20(6,0x2cb7aa74,0x2cb79628,(short)uVar2,cVar3,uVar1);
          }
          else if (param_2 == 0x2cd463f4) {
            *(short *)(param_1 + 0x2c) = (short)param_4[2];
            uVar1 = *(undefined2 *)((int)param_4 + 10);
            *(undefined2 *)(param_1 + 0x2e) = uVar1;
            FUN_0c130d20(6,0x2cb7ab18,0x2cb79628,(short)param_4[2],uVar1);
            return 0;
          }
        }
      }
    }
LAB_0c3bd8d0:
    cVar3 = *(char *)(param_1 + 0x11c);
  }
  if ((cVar3 != '\0') && (*(char *)(param_1 + 0x11c) = cVar3 + -1, (char)(cVar3 + -1) != '\0')) {
    return 0;
  }
LAB_0c3bd8d8:
  event_test_wrap_invoke_event(param_1);
  return 0;
}


