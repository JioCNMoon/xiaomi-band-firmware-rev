// FUN_0c9691ac @ 0xc9691ac  (thumb)

int FUN_0c9691ac(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 *unaff_r4;
  undefined4 *unaff_r6;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char acStack_29 [5];
  
  if (param_2 == 0) {
    FUN_0ca3dfe4(0x2cceda24,0xd85,0);
LAB_0c96945a:
    FUN_0c983d6c(0x2ce0e6a4,0x2ccedb40);
    iVar2 = -0x13;
LAB_0c96940e:
    if (unaff_r4[0x71] != 0) {
LAB_0c969414:
      FUN_0ca57f88();
    }
  }
  else {
    unaff_r4 = (undefined4 *)FUN_0ca58054(0x358);
    if (unaff_r4 == (undefined4 *)0x0) {
      return -0xc;
    }
    unaff_r6 = unaff_r4 + 0x78;
    func_0x0c596e18(unaff_r4,0,0x358);
    unaff_r4[0x38] = param_2;
    FUN_0ca42574(unaff_r6);
    piVar3 = (int *)unaff_r4[0x38];
    iVar2 = *piVar3;
    if (*(char *)(iVar2 + 8) != '\0') {
      unaff_r4[2] = 0x2ce0e640;
      *unaff_r4 = *(undefined4 *)(*(int *)(*piVar3 + 4) + 4);
      unaff_r4[1] = *(undefined4 *)(*(int *)(*piVar3 + 4) + 8);
      unaff_r4[0x10] = *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x20);
      *(undefined1 *)((int)unaff_r4 + 0x4e) = *(undefined1 *)(*(int *)(*piVar3 + 4) + 0x28);
      *(undefined1 *)((int)unaff_r4 + 0x4f) = *(undefined1 *)(*(int *)(*piVar3 + 4) + 0x29);
      uVar1 = *(undefined4 *)(*piVar3 + 4);
      *(undefined1 *)(unaff_r4 + 0x1b) = 0;
      unaff_r4[0x1a] = uVar1;
      iVar2 = *piVar3;
      if (1 < *(byte *)(iVar2 + 8)) {
        unaff_r4[0x1e] = 0x2ce0e640;
        unaff_r4[0x1c] = *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x30);
        unaff_r4[0x1d] = *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x34);
        unaff_r4[0x2c] = *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x4c);
        *(undefined1 *)((int)unaff_r4 + 0xbe) = *(undefined1 *)(*(int *)(*piVar3 + 4) + 0x54);
        *(undefined1 *)((int)unaff_r4 + 0xbf) = *(undefined1 *)(*(int *)(*piVar3 + 4) + 0x55);
        unaff_r4[0x36] = *(int *)(*piVar3 + 4) + 0x2c;
        *(undefined1 *)(unaff_r4 + 0x37) = 1;
        iVar2 = *piVar3;
      }
    }
    if (*(undefined4 **)(iVar2 + 0xc) == (undefined4 *)0x0) {
      uVar1 = unaff_r4[0x15];
      uVar7 = unaff_r4[0x16];
      uVar5 = unaff_r4[0x17];
    }
    else {
      uVar1 = **(undefined4 **)(iVar2 + 0xc);
      unaff_r4[0x15] = uVar1;
      uVar7 = *(undefined4 *)(*(int *)(*piVar3 + 0xc) + 4);
      unaff_r4[0x16] = uVar7;
      uVar5 = *(undefined4 *)(*(int *)(*piVar3 + 0xc) + 8);
      unaff_r4[0x17] = uVar5;
      iVar2 = *piVar3;
    }
    if (*(undefined4 **)(iVar2 + 0x10) != (undefined4 *)0x0) {
      unaff_r4[0x31] = **(undefined4 **)(iVar2 + 0x10);
      unaff_r4[0x32] = *(undefined4 *)(*(int *)(*piVar3 + 0x10) + 4);
      unaff_r4[0x33] = *(undefined4 *)(*(int *)(*piVar3 + 0x10) + 8);
    }
    uVar8 = FUN_0ca9d35c(uVar1);
    uVar9 = FUN_0ca9d35c(uVar5);
    uVar10 = FUN_0ca9d35c(uVar7);
    FUN_0c983d1c(0x2ce0e6a4,0x2cced848,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar10,uVar9);
    uVar8 = FUN_0ca9d35c(unaff_r4[0x31]);
    uVar9 = FUN_0ca9d35c(unaff_r4[0x33]);
    uVar10 = FUN_0ca9d35c(unaff_r4[0x32]);
    FUN_0c983d1c(0x2ce0e6a4,0x2cced864,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar10,uVar9);
    iVar2 = FUN_0ca58054(0x901);
    unaff_r4[0x71] = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_0ca58054(*(int *)(unaff_r4[0x1a] + 8) << 5);
      unaff_r4[0xd2] = iVar2;
      if (iVar2 != 0) {
        iVar2 = FUN_0ca58054(*(int *)(unaff_r4[0x36] + 8) << 5);
        unaff_r4[0xd4] = iVar2;
        if (iVar2 == 0) {
          iVar2 = -0xc;
        }
        else {
          unaff_r4[0xd3] = unaff_r4[0xd2];
          unaff_r4[0x39] = 0xc966a39;
          puVar6 = unaff_r4 + 0x39;
          unaff_r4[0xd5] = iVar2;
          unaff_r4[0x3a] = 0xc966989;
          unaff_r4[0x3b] = 0xc966819;
          unaff_r4[0x3c] = unaff_r4;
          iVar2 = FUN_0c9696f8(puVar6,acStack_29);
          if (iVar2 < 0) {
            FUN_0c983d6c(0x2ce0e6a4,0x2ccedb28,iVar2);
          }
          else {
            if (acStack_29[0] != '`') goto LAB_0c96945a;
            FUN_0c969734(puVar6);
            iVar2 = FUN_0c9694f4(puVar6);
            if (((-1 < iVar2) && (iVar2 = FUN_0c969e68(puVar6), -1 < iVar2)) &&
               (iVar2 = FUN_0c969ec8(puVar6,0), -1 < iVar2)) {
              if ((code *)**(undefined4 **)(param_2 + 8) == (code *)0x0) {
                FUN_0c983d6c(0x2ce0e6a4,0x2cced8b0);
              }
              else {
                uVar1 = (*(code *)**(undefined4 **)(param_2 + 8))
                                  (*(undefined4 *)(unaff_r4[0x38] + 4),0xc966c29,unaff_r4);
                iVar2 = FUN_0c9f6534(unaff_r4,param_1);
                if (-1 < iVar2) {
                  iVar2 = FUN_0c9f6534(unaff_r4 + 0x1c,param_1);
                  if (-1 < iVar2) {
                    FUN_0c983d1c(0x2ce0e6a4,0x2cc3bd40,1);
                    return iVar2;
                  }
                  FUN_0c9f660c(unaff_r4,param_1);
                }
                FUN_0c983d6c(0x2ce0e6a4,0x2cced8c4,iVar2);
                pcVar4 = *(code **)(*(int *)(param_2 + 8) + 4);
                if (pcVar4 != (code *)0x0) {
                  (*pcVar4)(*(undefined4 *)(unaff_r4[0x38] + 4),uVar1);
                }
              }
            }
          }
        }
        goto LAB_0c96940e;
      }
      iVar2 = -0xc;
      if (unaff_r4[0x71] == 0) goto LAB_0c969422;
      goto LAB_0c969414;
    }
    iVar2 = -0xc;
  }
  if (unaff_r4[0xd2] != 0) {
    FUN_0ca57f88();
  }
LAB_0c969422:
  if (unaff_r4[0xd4] != 0) {
    FUN_0ca57f88();
  }
  FUN_0ca67c64(unaff_r6);
  FUN_0ca57f88(unaff_r4);
  return iVar2;
}


