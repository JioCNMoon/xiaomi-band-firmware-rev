// FUN_0c71a3fc @ 0xc71a3fc  (thumb)

void FUN_0c71a3fc(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined1 auStack_40 [32];
  
  iVar3 = FUN_0c717e94();
  if (iVar3 == 0) {
    iVar3 = FUN_0c714708(0x2cc240a4);
    if (iVar3 == 0) {
      return;
    }
    uVar10 = 0x2cc241e8;
  }
  else {
    iVar9 = *(int *)(iVar3 + 0x3c);
    puVar11 = (undefined4 *)(iVar3 + 0x3c);
    if (iVar9 != 0) {
      iVar4 = FUN_0c710e70(puVar11);
      uVar5 = FUN_0c714708(0x2cc240a4);
      if (3 < uVar5) {
        FUN_0c6427d0(0x2cc243b0,0x2cd9e768,iVar4);
      }
      if (iVar4 - 4U < 2) {
        uVar5 = FUN_0c714708(0x2cc240a4);
        if (4 < uVar5) {
          iVar7 = FUN_0c64288c();
          FUN_0c6427d0(0x2cc24430,0x2cc24418,iVar7 - iRam201390e4);
        }
        FUN_0c710f40(iVar9,15000);
        if (iVar4 == 4) {
          uVar5 = FUN_0c714708(0x2cc240a4);
          if (4 < uVar5) {
            FUN_0c6427f4(0x2cc2445c,iVar9 + 0x18,0x10);
          }
          uVar5 = FUN_0c714708(0x2cc240a4);
          if (4 < uVar5) {
            FUN_0c6427f4(0x2cc24470,iVar9 + 0x78,0x40);
          }
          uVar5 = FUN_0c714708(0x2cc240a4);
          if (4 < uVar5) {
            FUN_0c6427f4(0x2cc24488,iVar9 + 0xbc,0x20);
          }
          uVar5 = FUN_0c714708(0x2cc240a4);
          if (4 < uVar5) {
            FUN_0c6427f4(0x2cc244a0,param_2,0x20);
          }
          iVar4 = FUN_0c130b48(param_2,iVar9 + 0xbc,0x20);
          if (iVar4 == 0) {
            iRam201390e4 = FUN_0c64288c();
            FUN_0c642290(0,auStack_40,iVar9 + 0x38);
            uVar5 = FUN_0c714708(0x2cc240a4);
            if (4 < uVar5) {
              iVar4 = FUN_0c64288c();
              FUN_0c6427d0(0x2cc24430,0x2cc244d8,iVar4 - iRam201390e4);
            }
            iRam201390e4 = FUN_0c64288c();
            iVar4 = iVar9 + 0xdc;
            FUN_0c642330(0,auStack_40,iVar9 + 0x78,iVar4);
            uVar5 = FUN_0c714708(0x2cc240a4);
            if (4 < uVar5) {
              iVar7 = FUN_0c64288c();
              FUN_0c6427d0(0x2cc24430,0x2cc244e8,iVar7 - iRam201390e4);
            }
            uVar5 = FUN_0c714708(0x2cc240a4);
            if (4 < uVar5) {
              FUN_0c6427f4(0x2cc244f0,iVar4,0x20);
            }
            iRam201390e4 = FUN_0c64288c();
            uVar2 = func_0x0c4c85b0(0x2cc24508);
            FUN_0c642400(iVar4,0x20,0x2cd9e7ec,0xc,0x2cc24508,uVar2,iVar9 + 0x102,0x40);
            uVar5 = FUN_0c714708(0x2cc240a4);
            if (4 < uVar5) {
              iVar4 = FUN_0c64288c();
              FUN_0c6427d0(0x2cc24430,0x2cc20d64,iVar4 - iRam201390e4);
            }
            uVar5 = FUN_0c714708(0x2cc240a4);
            if (4 < uVar5) {
              FUN_0c6427f4(0x2cc24514,iVar9 + 0x102,0x10);
            }
            uVar5 = FUN_0c714708(0x2cc240a4);
            if (4 < uVar5) {
              FUN_0c6427f4(0x2cc24538,iVar9 + 0x112,0x10);
            }
            uVar5 = FUN_0c714708(0x2cc240a4);
            if (4 < uVar5) {
              FUN_0c6427f4(0x2cc2455c,iVar9 + 0x122,0x10);
            }
            uVar5 = FUN_0c714708(0x2cc240a4);
            if (4 < uVar5) {
              FUN_0c6427f4(0x2cc24580,iVar9 + 0x132,0x10);
            }
            iRam201390e4 = FUN_0c64288c();
            func_0x0c4c8db0(iVar3 + 0x5c,iVar9 + 0x28,0x10);
            func_0x0c4c8db0(iVar3 + 0x6c,iVar9 + 0x38,0x40);
            FUN_0c710dc8(puVar11,5);
            FUN_0c710edc(puVar11,0xe);
            return;
          }
          iVar4 = FUN_0c714708(0x2cc240a4);
          if (iVar4 != 0) {
            FUN_0c6427d0(0x2cc244a8);
          }
          auStack_40[0] = 7;
        }
        else {
          uVar5 = FUN_0c714708(0x2cc240a4);
          if (4 < uVar5) {
            FUN_0c6427f4(0x2cc245a0,iVar9 + 0x28,0x10);
          }
          uVar5 = FUN_0c714708(0x2cc240a4);
          if (4 < uVar5) {
            FUN_0c6427f4(0x2cc245b8,iVar9 + 0x38,0x40);
          }
          uVar5 = FUN_0c714708(0x2cc240a4);
          if (4 < uVar5) {
            FUN_0c6427f4(0x2cc244a0,param_2,0x20);
          }
          piVar6 = (int *)fac_assemble();
          if (piVar6 != (int *)0x0) {
            func_0x0c4c8db0(*piVar6 + 2,iVar9 + 0x38,0x40);
            func_0x0c4c8db0(piVar6[1] + 2,param_2,0x20);
            FUN_0c710448(param_1,0x12,0xe,piVar6);
            SYSTEM(piVar6);
            FUN_0c642828(*(undefined4 *)(iVar3 + 0x50));
            bVar1 = *(byte *)(iVar3 + 0x54);
            FUN_0c642850(*(undefined4 *)(iVar3 + 0x50));
            if ((bVar1 & 0xf0) == 0) {
              return;
            }
            puVar8 = (undefined4 *)(iVar3 + 0x40);
            if ((bVar1 & 0xf0) == 0x10) {
              puVar8 = puVar11;
            }
            puVar8 = (undefined4 *)*puVar8;
            FUN_0c642828(puVar8[1]);
            uVar10 = *puVar8;
            *puVar8 = 6;
            FUN_0c642850(puVar8[1]);
            if (puVar8[3] == 0) {
              uVar5 = FUN_0c714708(0x2cc20a2c);
              if (uVar5 < 3) {
                return;
              }
              uVar10 = 0x2cc20a98;
            }
            else {
              uVar5 = FUN_0c714708(0x2cc20a2c);
              if (uVar5 < 3) {
                return;
              }
              (*(code *)puVar8[3])(uVar10);
              (*(code *)puVar8[3])(6);
              uVar10 = 0x2cc20a70;
            }
            goto code_r0x0c6427d0;
          }
          iVar4 = FUN_0c714708(0x2cc240a4);
          if (iVar4 != 0) {
            FUN_0c6427d0(0x2cc245d0);
          }
          auStack_40[0] = 100;
        }
      }
      else {
        iVar7 = FUN_0c714708(0x2cc240a4);
        if (iVar7 != 0) {
          FUN_0c6427d0(0x2cc243d8,4,5,iVar4);
        }
        auStack_40[0] = 8;
      }
      FUN_0c710448(param_1,0x12,3,auStack_40);
      *(undefined1 *)(iVar3 + 0x5c) = 8;
      FUN_0c710edc(puVar11,4);
      FUN_0c710ea4(puVar11);
      FUN_0c710d6c(puVar11,0);
      if (*(int *)(iVar9 + 0xb8) != 0) {
        FUN_0c5f9cf0();
        *(undefined4 *)(iVar9 + 0xb8) = 0;
      }
      return;
    }
    iVar3 = FUN_0c714708(0x2cc240a4);
    if (iVar3 == 0) {
      return;
    }
    uVar10 = 0x2cc240d8;
  }
code_r0x0c6427d0:
  FUN_0c130cf8(6,uVar10);
  return;
}


