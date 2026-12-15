// FUN_0c1da53c @ 0xc1da53c  (thumb)

void FUN_0c1da53c(int param_1,undefined4 param_2)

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
  
  uVar2 = uRam200fe074;
  if (param_1 != 0) {
    FUN_0ca4ef40(3,0,0x2cbcbf98,0x2cbcb8a4);
    return;
  }
  iVar3 = FUN_0cab2c14();
  if (iVar3 == 0) {
    iVar3 = FUN_0caaf2b4(0x2cd09430);
    if (iVar3 == 0) {
      return;
    }
    uVar10 = 0x2cd09574;
  }
  else {
    iVar9 = *(int *)(iVar3 + 0x3c);
    puVar11 = (undefined4 *)(iVar3 + 0x3c);
    if (iVar9 != 0) {
      iVar4 = FUN_0caab688(puVar11);
      uVar5 = FUN_0caaf2b4(0x2cd09430);
      if (3 < uVar5) {
        FUN_0c1e805c(0x2cd0973c,0x2ce46bb8,iVar4);
      }
      if (iVar4 - 4U < 2) {
        uVar5 = FUN_0caaf2b4(0x2cd09430);
        if (4 < uVar5) {
          iVar7 = FUN_0c1e8138();
          FUN_0c1e805c(0x2cd097bc,0x2cd097a4,iVar7 - iRam2013b078);
        }
        FUN_0caab76c(iVar9,15000);
        if (iVar4 == 4) {
          uVar5 = FUN_0caaf2b4(0x2cd09430);
          if (4 < uVar5) {
            FUN_0c1e8080(0x2cd097e8,iVar9 + 0x18,0x10);
          }
          uVar5 = FUN_0caaf2b4(0x2cd09430);
          if (4 < uVar5) {
            FUN_0c1e8080(0x2cd097fc,iVar9 + 0x78,0x40);
          }
          uVar5 = FUN_0caaf2b4(0x2cd09430);
          if (4 < uVar5) {
            FUN_0c1e8080(0x2cd09814,iVar9 + 0xbc,0x20);
          }
          uVar5 = FUN_0caaf2b4(0x2cd09430);
          if (4 < uVar5) {
            FUN_0c1e8080(0x2cd0982c,param_2,0x20);
          }
          iVar4 = FUN_0ca4ed90(param_2,iVar9 + 0xbc,0x20);
          if (iVar4 == 0) {
            iRam2013b078 = FUN_0c1e8138();
            FUN_0c1e79f8(0,auStack_40,iVar9 + 0x38);
            uVar5 = FUN_0caaf2b4(0x2cd09430);
            if (4 < uVar5) {
              iVar4 = FUN_0c1e8138();
              FUN_0c1e805c(0x2cd097bc,0x2cd09864,iVar4 - iRam2013b078);
            }
            iRam2013b078 = FUN_0c1e8138();
            iVar4 = iVar9 + 0xdc;
            FUN_0c1e7a98(0,auStack_40,iVar9 + 0x78,iVar4);
            uVar5 = FUN_0caaf2b4(0x2cd09430);
            if (4 < uVar5) {
              iVar7 = FUN_0c1e8138();
              FUN_0c1e805c(0x2cd097bc,0x2cd09874,iVar7 - iRam2013b078);
            }
            uVar5 = FUN_0caaf2b4(0x2cd09430);
            if (4 < uVar5) {
              FUN_0c1e8080(0x2cd0987c,iVar4,0x20);
            }
            iRam2013b078 = FUN_0c1e8138();
            uVar2 = func_0x0cbbb1f8(0x2cd09894);
            FUN_0c1e7b60(iVar4,0x20,0x2ce46c3c,0xc,0x2cd09894,uVar2,iVar9 + 0x102,0x40);
            uVar5 = FUN_0caaf2b4(0x2cd09430);
            if (4 < uVar5) {
              iVar4 = FUN_0c1e8138();
              FUN_0c1e805c(0x2cd097bc,0x2cc13fbc,iVar4 - iRam2013b078);
            }
            uVar5 = FUN_0caaf2b4(0x2cd09430);
            if (4 < uVar5) {
              FUN_0c1e8080(0x2cd098a0,iVar9 + 0x102,0x10);
            }
            uVar5 = FUN_0caaf2b4(0x2cd09430);
            if (4 < uVar5) {
              FUN_0c1e8080(0x2cd098c4,iVar9 + 0x112,0x10);
            }
            uVar5 = FUN_0caaf2b4(0x2cd09430);
            if (4 < uVar5) {
              FUN_0c1e8080(0x2cd098e8,iVar9 + 0x122,0x10);
            }
            uVar5 = FUN_0caaf2b4(0x2cd09430);
            if (4 < uVar5) {
              FUN_0c1e8080(0x2cd0990c,iVar9 + 0x132,0x10);
            }
            iRam2013b078 = FUN_0c1e8138();
            func_0x0cbbb388(iVar3 + 0x5c,iVar9 + 0x28,0x10);
            func_0x0cbbb388(iVar3 + 0x6c,iVar9 + 0x38,0x40);
            FUN_0caab5e0(puVar11,5);
            FUN_0caab6f4(puVar11,0xe);
            return;
          }
          iVar4 = FUN_0caaf2b4(0x2cd09430);
          if (iVar4 != 0) {
            FUN_0c1e805c(0x2cd09834);
          }
          auStack_40[0] = 7;
        }
        else {
          uVar5 = FUN_0caaf2b4(0x2cd09430);
          if (4 < uVar5) {
            FUN_0c1e8080(0x2cd0992c,iVar9 + 0x28,0x10);
          }
          uVar5 = FUN_0caaf2b4(0x2cd09430);
          if (4 < uVar5) {
            FUN_0c1e8080(0x2cd09944,iVar9 + 0x38,0x40);
          }
          uVar5 = FUN_0caaf2b4(0x2cd09430);
          if (4 < uVar5) {
            FUN_0c1e8080(0x2cd0982c,param_2,0x20);
          }
          piVar6 = (int *)FUN_0caab050();
          if (piVar6 != (int *)0x0) {
            func_0x0cbbb388(*piVar6 + 2,iVar9 + 0x38,0x40);
            func_0x0cbbb388(piVar6[1] + 2,param_2,0x20);
            FUN_0caaac50(uVar2,0x12,0xe,piVar6);
            FUN_0caab090(piVar6);
            FUN_0c1e80b8(*(undefined4 *)(iVar3 + 0x50));
            bVar1 = *(byte *)(iVar3 + 0x54);
            FUN_0c1e80ec(*(undefined4 *)(iVar3 + 0x50));
            if ((bVar1 & 0xf0) == 0) {
              return;
            }
            puVar8 = (undefined4 *)(iVar3 + 0x40);
            if ((bVar1 & 0xf0) == 0x10) {
              puVar8 = puVar11;
            }
            puVar8 = (undefined4 *)*puVar8;
            FUN_0c1e80b8(puVar8[1]);
            uVar10 = *puVar8;
            *puVar8 = 6;
            FUN_0c1e80ec(puVar8[1]);
            if (puVar8[3] == 0) {
              uVar5 = FUN_0caaf2b4(0x2cd05c38);
              if (uVar5 < 3) {
                return;
              }
              uVar10 = 0x2cd05ca4;
            }
            else {
              uVar5 = FUN_0caaf2b4(0x2cd05c38);
              if (uVar5 < 3) {
                return;
              }
              (*(code *)puVar8[3])(uVar10);
              (*(code *)puVar8[3])(6);
              uVar10 = 0x2cd05c7c;
            }
            goto code_r0x0c1e805c;
          }
          iVar4 = FUN_0caaf2b4(0x2cd09430);
          if (iVar4 != 0) {
            FUN_0c1e805c(0x2cd0995c);
          }
          auStack_40[0] = 100;
        }
      }
      else {
        iVar7 = FUN_0caaf2b4(0x2cd09430);
        if (iVar7 != 0) {
          FUN_0c1e805c(0x2cd09764,4,5,iVar4);
        }
        auStack_40[0] = 8;
      }
      FUN_0caaac50(uVar2,0x12,3,auStack_40);
      *(undefined1 *)(iVar3 + 0x5c) = 8;
      FUN_0caab6f4(puVar11,4);
      FUN_0caab6bc(puVar11);
      FUN_0caab584(puVar11,0);
      if (*(int *)(iVar9 + 0xb8) != 0) {
        FUN_0c914ef4();
        *(undefined4 *)(iVar9 + 0xb8) = 0;
      }
      return;
    }
    iVar3 = FUN_0caaf2b4(0x2cd09430);
    if (iVar3 == 0) {
      return;
    }
    uVar10 = 0x2cd09464;
  }
code_r0x0c1e805c:
  FUN_0ca4ef74(6,uVar10);
  return;
}


