// FUN_0c3bd7dc @ 0xc3bd7dc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c3bd7dc(int param_1,int param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  byte bVar2;
  undefined2 uVar3;
  char cVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int unaff_r4;
  int unaff_r7;
  float fVar9;
  
  if (param_2 == param_4) {
    if ((param_3 & 0xfffffffd) != 0) {
      if (param_3 != 3) goto LAB_0c3bd7e0;
      if (*(char *)(param_1 + 0xc3) != '\0') goto LAB_0c3bd878;
      goto LAB_0c3bd8d0;
    }
    if (*(char *)(param_1 + 0xc3) != '\0') {
LAB_0c3bd878:
      if (((*(char *)(unaff_r4 + 0xcc) != '\0') &&
          (bVar2 = *(byte *)(*(int *)(unaff_r7 + 4) + 8), bVar2 <= *(byte *)(unaff_r4 + 0x4c))) &&
         (*(byte *)(unaff_r4 + 0x4d) <= bVar2)) goto LAB_0c3bd8d0;
    }
    FUN_0c3bc6bc();
    cVar4 = *(char *)(unaff_r4 + 0x11c);
  }
  else {
LAB_0c3bd7e0:
    if (param_2 == 0x2cd46444) {
      promise_callback_wrap_print();
    }
    else if (param_2 == 0x2cd46404) {
      FUN_0c3bc8e0();
      if (*(char *)(unaff_r4 + 0xc0) != '\0') {
        return 0;
      }
    }
    else if (param_2 == 0x2cd463fc) {
      bVar2 = *(byte *)(*(int *)(unaff_r7 + 4) + 9);
      if (*(char *)(unaff_r4 + 0xc2) == '\0') {
        iVar7 = *(int *)(unaff_r7 + 4);
        *(byte *)(unaff_r4 + 0x35) = bVar2;
        *(undefined1 *)(unaff_r4 + 0x36) = *(undefined1 *)(iVar7 + 10);
      }
      else {
        puVar5 = *(undefined4 **)(unaff_r7 + 4);
        *(uint *)(unaff_r7 + 0xc) = (uint)bVar2;
        uVar1 = *(undefined1 *)((int)puVar5 + 10);
        *(undefined1 *)(unaff_r7 + 0x11) = *(undefined1 *)(puVar5 + 2);
        uVar8 = *puVar5;
        *(undefined1 *)(unaff_r7 + 0x12) = uVar1;
        *(undefined4 *)(unaff_r7 + 8) = uVar8;
        uVar3 = uRam2cd46480;
        uVar8 = *(undefined4 *)(unaff_r4 + 0xb0);
        *(undefined1 *)(unaff_r7 + 0x1b) = 0;
        *(undefined4 *)(unaff_r7 + 0x13) = 0;
        *(undefined4 *)(unaff_r7 + 0x17) = 0;
        *(undefined1 *)(unaff_r7 + 0x10) = 7;
        FUN_0c2297a0(uVar8,unaff_r7 + 8,uVar3);
      }
    }
    else if (param_2 == 0x2cd112c4) {
      fVar9 = *(float *)(*(int *)(unaff_r7 + 4) + 0x2c);
      if (fVar9 < _FUN_0c3bdad4 == (NAN(fVar9) || NAN(_FUN_0c3bdad4))) {
        FUN_0c67ddfc(fVar9);
        FUN_0c130d20(6,0x2cb7ab74,0x2cb79628);
      }
      if (**(int **)(unaff_r7 + 4) == 0 && (*(int **)(unaff_r7 + 4))[1] == 0) {
        FUN_0c130d20(7,0x2cb7ab90,0x2cb79628);
      }
      else {
        iVar7 = *(int *)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r4 + 0x3c) = *(undefined4 *)(iVar7 + 8);
        *(ushort *)(unaff_r4 + 0x40) =
             (ushort)(0.0 < *(float *)(iVar7 + 0x14)) * (short)(int)*(float *)(iVar7 + 0x14);
        *(ushort *)(unaff_r4 + 0x56) =
             (ushort)(0.0 < *(float *)(iVar7 + 0x18)) * (short)(int)*(float *)(iVar7 + 0x18);
        *(float *)(unaff_r4 + 0x130) = *(float *)(unaff_r4 + 0x130) + *(float *)(iVar7 + 0x2c);
        *(float *)(unaff_r4 + 0x134) = *(float *)(unaff_r4 + 0x134) + *(float *)(iVar7 + 0x30);
        *(float *)(unaff_r4 + 0x138) = *(float *)(unaff_r4 + 0x138) + *(float *)(iVar7 + 0x28);
        *(int *)(unaff_r4 + 0x13c) = *(int *)(unaff_r4 + 0x13c) + *(int *)(iVar7 + 0x24);
        *(undefined4 *)(unaff_r4 + 0x78) = *(undefined4 *)(iVar7 + 0x10);
      }
    }
    else if (param_2 == 0x2cd11344) {
      *(undefined1 *)(unaff_r4 + 0x11c) = 1;
      uVar6 = FUN_0c131664(0);
      *(undefined1 *)(unaff_r4 + 0x11c) = 0;
      iVar7 = *(int *)(unaff_r7 + 4);
      *(uint *)(unaff_r4 + 0x120) = (uVar6 / 0x3c) * 0x3c;
      if ((-1 < (int)((uint)*(byte *)(iVar7 + 0xc) << 0x1e)) && (*(char *)(iVar7 + 0xd) != '\x03'))
      goto LAB_0c3bd8d8;
      FUN_0c130d20(6,0x2cb7ae88,0x2cb79628);
      FUN_0c3bd26c();
      func_0x0c4c8980(unaff_r4 + 0x38,0,0x40);
      *(undefined1 *)(unaff_r4 + 0x4d) = 0xff;
      *(undefined1 *)(unaff_r4 + 0x51) = 0xff;
      *(undefined1 *)(unaff_r4 + 0x65) = 0xff;
    }
    else {
      if (param_2 == 0x2ccdb8c8) {
        uVar1 = *(undefined1 *)(*(int *)(unaff_r7 + 4) + 8);
        *(ushort *)(unaff_r4 + 0xbc) = CONCAT11(uVar1,uVar1);
        return 0;
      }
      if (param_2 == 0x2cd112ec) {
        *(uint *)(unaff_r4 + 0xb8) = (uint)*(byte *)(*(int *)(unaff_r7 + 4) + 8);
      }
      else {
        if (param_2 == 0x2cd464bc) {
          cVar4 = *(char *)(*(int *)(unaff_r7 + 4) + 8);
          if (cVar4 == '\x04') {
            FUN_0c3bd4c8();
            return 0;
          }
          if (cVar4 != '\x02') {
            return 0;
          }
          uVar6 = FUN_0c131664(0);
          iVar7 = *(int *)(unaff_r7 + 4);
          *(uint *)(unaff_r4 + 0x120) = (uVar6 / 0x3c) * 0x3c;
          *(undefined1 *)(unaff_r4 + 0x11c) = 0;
          uVar3 = *(undefined2 *)(iVar7 + 10);
          *(undefined4 *)(unaff_r7 + 8) = 0;
          *(undefined4 *)(unaff_r7 + 0xc) = 0;
          *(undefined4 *)(unaff_r7 + 0x10) = 0;
          *(undefined4 *)(unaff_r7 + 0x14) = 0;
          FUN_0c141fe0(0,unaff_r7 + 8,uVar6 * -0x77777777);
          FUN_0c130d20(7,0x2cb7ade0,0x2cb79628,uVar3);
          FUN_0c3bced8();
          *(uint *)(unaff_r4 + 0x124) = *(uint *)(unaff_r4 + 0x124) | 4;
          FUN_0c3bcab8();
          if (*(int *)(unaff_r4 + 0x124) - 1U < 2) {
            return 0;
          }
          *(undefined4 *)(unaff_r4 + 0x124) = 0;
          return 0;
        }
        if (param_2 == 0x2cd11324) {
          FUN_0c3bc9ec();
        }
        else if (param_2 == 0x2cd4643c) {
          if (**(char **)(unaff_r7 + 4) == '\x03') {
            *(undefined1 *)(unaff_r4 + 0xbe) = 1;
          }
          else if (**(char **)(unaff_r7 + 4) == '\x04') {
            *(undefined1 *)(unaff_r4 + 0xbe) = 0;
          }
        }
        else if (param_2 == 0x2cd4644c) {
          FUN_0c3bcd14();
        }
        else {
          if ((param_2 == 0x2cdc30c0) && (iRam2010b308 != 0)) {
            if (**(char **)(unaff_r7 + 4) != '\x01') {
              return 0;
            }
            (**(code **)(*piRam2010a134 + 4))();
            (**(code **)(*piRam2010a124 + 4))();
            return 0;
          }
          if (param_2 == 0x2cd4650c) {
            iVar7 = *(int *)(unaff_r7 + 4);
            cVar4 = *(char *)(iVar7 + 0x22);
            uVar3 = *(undefined2 *)(iVar7 + 0x20);
            *(undefined2 *)(unaff_r4 + 0x68) = *(undefined2 *)(iVar7 + 0x12);
            *(undefined2 *)(unaff_r4 + 0x66) = uVar3;
            *(char *)(unaff_r4 + 0x6a) = cVar4 + '\x01';
            FUN_0c130d20(6,0x2cb7aa74,0x2cb79628);
          }
          else if (param_2 == 0x2cd463f4) {
            iVar7 = *(int *)(unaff_r7 + 4);
            *(undefined2 *)(unaff_r4 + 0x2c) = *(undefined2 *)(iVar7 + 8);
            *(undefined2 *)(unaff_r4 + 0x2e) = *(undefined2 *)(iVar7 + 10);
            FUN_0c130d20(6,0x2cb7ab18,0x2cb79628,*(undefined2 *)(iVar7 + 8));
            return 0;
          }
        }
      }
    }
LAB_0c3bd8d0:
    cVar4 = *(char *)(unaff_r4 + 0x11c);
  }
  if ((cVar4 != '\0') && (*(char *)(unaff_r4 + 0x11c) = cVar4 + -1, (char)(cVar4 + -1) != '\0')) {
    return 0;
  }
LAB_0c3bd8d8:
  event_test_wrap_invoke_event();
  return 0;
}


