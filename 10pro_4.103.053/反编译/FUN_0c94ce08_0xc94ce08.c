// FUN_0c94ce08 @ 0xc94ce08  (thumb)

int FUN_0c94ce08(int param_1,undefined4 param_2,short *param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  short *psVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  code *pcVar9;
  undefined4 uVar10;
  byte bVar11;
  undefined4 uVar12;
  
  switch(param_2) {
  case 0x3ffb:
    if (*(char *)(param_1 + 0x1a4) != '\x01') {
      FUN_0ca4ef40(6,0,0x2cce7be8,0x2ce0d19c,0x2cbd6e68);
      return 0;
    }
    func_0x0c596e18(param_1 + 0x6c,0,0x3c);
    iVar3 = FUN_0c94c124(param_1);
    if (iVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2cce7b50,0x2ce0d19c,0x2cbd6e68,iVar3);
    }
    else {
      pcVar9 = *(code **)(*(int *)(param_1 + 0x3c) + 8);
      if (pcVar9 == (code *)0x0) {
        FUN_0ca4ef40(3,0,0x2cce7b74,0x2ce0cf68,0x2cbd6e68);
        iVar3 = -0x19;
      }
      else {
        iVar3 = (*pcVar9)();
        if (-1 < iVar3) {
          iVar3 = FUN_0c94bba4(param_1);
          if (iVar3 < 0) {
            FUN_0ca4ef40(3,0,0x2cce7bc0,0x2ce0d19c,0x2cbd6e68,iVar3);
            return iVar3;
          }
          *(undefined1 *)(param_1 + 0x1a4) = 0;
          return 0;
        }
      }
      FUN_0ca4ef40(3,0,0x2cce7b9c,0x2ce0d19c,0x2cbd6e68,iVar3);
    }
    break;
  case 0x3ffc:
    if (*(char *)(param_1 + 0x1a4) != '\0') {
      FUN_0ca4ef40(6,0,0x2cce7b2c,0x2ce0d19c,0x2cbd6e68);
      return 0;
    }
    iVar3 = FUN_0c957e70(0x2cbd6c18);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cce7960,0x2ce0d19c,0x2cbd6e68);
    }
    else {
      iVar3 = FUN_0c9576e8(iVar3,0x2cd214f0);
      if (iVar3 != 0) {
        FUN_0c9574e0();
        *(undefined1 *)(param_1 + 0x1a4) = 1;
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2cbd7f34,0x2ce0d19c,0x2cbd6e68);
    }
    iVar3 = -0x13;
    break;
  default:
    pcVar9 = *(code **)(*(int *)(param_1 + 0x3c) + 0x38);
    if (pcVar9 == (code *)0x0) {
      FUN_0ca4ef40(3,0,0x2cce7c0c,0x2ce0d19c,0x2cbd6e68);
      iVar3 = -0x19;
    }
    else {
      iVar3 = (*pcVar9)(*(int *)(param_1 + 0x3c),param_2,param_3);
      if (iVar3 < 0) {
        FUN_0ca4ef40(3,0,0x2cce7c34,0x2ce0d19c,0x2cbd6e68,iVar3);
      }
    }
    break;
  case 0x3ffe:
    if (param_3 == (short *)0x0) {
      FUN_0ca4ef40(3,0,0x2cce79b4,0x2ce0d19c,0x2cbd6e68);
    }
    else {
      if ((int)(uint)**(ushort **)(param_1 + 0x40) <= (int)*param_3) {
        uVar2 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar2 = getBasePriority();
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        piVar7 = (int *)(param_1 + 0xa8);
        for (piVar5 = (int *)*piVar7; piVar7 != piVar5; piVar5 = (int *)*piVar5) {
          if ((int)*(short *)(piVar5 + -0x10) == (int)*param_3) {
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(uVar2 & 0xff);
            }
            FUN_0ca4ef40(3,0,0x2cce7a30,0x2ce0d19c,0x2cbd6e68);
            return -0x11;
          }
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar2 & 0xff);
        }
        psVar4 = (short *)FUN_0ca58054(0x48);
        if (psVar4 == (short *)0x0) {
          FUN_0ca4ef40(3,0,0x2cce7a58,0x2ce0d180,0x2cbd6e68,0x48);
          FUN_0ca4ef40(3,0,0x2cce7a8c,0x2ce0d19c,0x2cbd6e68,0xfffffff4);
          return -0xc;
        }
        *psVar4 = *param_3;
        uVar12 = *(undefined4 *)(param_3 + 2);
        *(undefined1 *)(psVar4 + 2) = 1;
        *(undefined4 *)(psVar4 + 4) = uVar12;
        *(char *)((int)psVar4 + 5) = (char)param_3[4];
        uVar12 = *(undefined4 *)((int)param_3 + 0xd);
        uVar6 = *(undefined4 *)((int)param_3 + 0x11);
        uVar10 = *(undefined4 *)((int)param_3 + 0x15);
        *(undefined4 *)(psVar4 + 6) = *(undefined4 *)((int)param_3 + 9);
        *(undefined4 *)(psVar4 + 8) = uVar12;
        *(undefined4 *)(psVar4 + 10) = uVar6;
        *(undefined4 *)(psVar4 + 0xc) = uVar10;
        uVar12 = *(undefined4 *)((int)param_3 + 0x1d);
        uVar6 = *(undefined4 *)((int)param_3 + 0x21);
        uVar10 = *(undefined4 *)((int)param_3 + 0x25);
        *(undefined4 *)(psVar4 + 0xe) = *(undefined4 *)((int)param_3 + 0x19);
        *(undefined4 *)(psVar4 + 0x10) = uVar12;
        *(undefined4 *)(psVar4 + 0x12) = uVar6;
        *(undefined4 *)(psVar4 + 0x14) = uVar10;
        bVar11 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar12 = getBasePriority();
          bVar11 = (byte)uVar12;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        uVar12 = *(undefined4 *)(param_1 + 0xac);
        *(int **)(psVar4 + 0x20) = piVar7;
        *(undefined4 *)(psVar4 + 0x22) = uVar12;
        **(undefined4 **)(param_1 + 0xac) = psVar4 + 0x20;
        *(short **)(param_1 + 0xac) = psVar4 + 0x20;
        bVar1 = (bool)isCurrentModePrivileged();
        if (!bVar1) {
          return 0;
        }
        setBasePriority((uint)bVar11);
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2cce79e4,0x2ce0d19c,0x2cbd6e68);
    }
    goto LAB_0c94d02a;
  case 0x3fff:
    if (param_3 == (short *)0x0) {
      FUN_0ca4ef40(3,0,0x2cce7ab8,0x2ce0d19c,0x2cbd6e68);
    }
    else {
      if ((int)(uint)**(ushort **)(param_1 + 0x40) <= (int)*param_3) {
        bVar11 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar12 = getBasePriority();
          bVar11 = (byte)uVar12;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        piVar7 = *(int **)(param_1 + 0xa8);
        do {
          if ((int *)(param_1 + 0xa8) == piVar7) {
LAB_0c94ce74:
            bVar1 = (bool)isCurrentModePrivileged();
            if (!bVar1) {
              return 0;
            }
            setBasePriority((uint)bVar11);
            return 0;
          }
          if ((int)*(short *)(piVar7 + -0x10) == (int)*param_3) {
            puVar8 = (undefined4 *)piVar7[1];
            *(undefined4 **)(*piVar7 + 4) = puVar8;
            *puVar8 = *piVar7;
            FUN_0ca57f88();
            goto LAB_0c94ce74;
          }
          piVar7 = (int *)*piVar7;
        } while( true );
      }
      FUN_0ca4ef40(3,0,0x2cce7adc,0x2ce0d19c,0x2cbd6e68);
    }
LAB_0c94d02a:
    iVar3 = -0x16;
  }
  return iVar3;
}


