// FUN_0c71018c @ 0xc71018c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a8664) */
/* WARNING: Removing unreachable block (ram,0x0c8a866c) */
/* WARNING: Removing unreachable block (ram,0x0c8a8674) */
/* WARNING: Removing unreachable block (ram,0x0c8a86c2) */
/* WARNING: Removing unreachable block (ram,0x0c8a87a0) */
/* WARNING: Removing unreachable block (ram,0x0c8a86e2) */
/* WARNING: Removing unreachable block (ram,0x0c8a86fa) */
/* WARNING: Removing unreachable block (ram,0x0c8a8766) */
/* WARNING: Removing unreachable block (ram,0x0c8a8770) */
/* WARNING: Removing unreachable block (ram,0x0c8a870e) */
/* WARNING: Removing unreachable block (ram,0x0c8a8716) */
/* WARNING: Removing unreachable block (ram,0x0c8a868c) */
/* WARNING: Removing unreachable block (ram,0x0c8a8690) */
/* WARNING: Removing unreachable block (ram,0x0c8a869c) */
/* WARNING: Removing unreachable block (ram,0x0c8a86a4) */
/* WARNING: Removing unreachable block (ram,0x0c8a8718) */
/* WARNING: Removing unreachable block (ram,0x0c8a87b2) */
/* WARNING: Removing unreachable block (ram,0x0c8a8738) */
/* WARNING: Removing unreachable block (ram,0x0c8a8750) */
/* WARNING: Removing unreachable block (ram,0x0c8a8764) */
/* WARNING: Removing unreachable block (ram,0x0c8a86bc) */
/* WARNING: Removing unreachable block (ram,0x0c8a86c0) */

void FUN_0c71018c(void)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c596998();
  if (iVar1 != 7) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc7aea4,0x2cc7b4b4,0x2cdd608c);
  iVar1 = iRam2010a2f8;
  if (iRam2010a2f8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7acd8,0x2cc7b4b4,0x2cdd608c);
  }
  else {
    piVar2 = (int *)(iRam2010a2f8 + 4);
    *(undefined1 *)(iRam2010a2f8 + 0xc) = 0;
    if (*piVar2 == 0) {
      FUN_0ca4ef40(4,0,0x2cc7aec8,0x2cc7b4b4,0x2cdd608c);
    }
    else {
      if (*(uint *)(iVar1 + 0x14) != 0 ||
          *(uint *)(iVar1 + 0x14) < (uint)(5 < *(uint *)(iVar1 + 0x10))) {
        FUN_0c8edbd8();
        iVar1 = iRam2010a2f8;
        *(undefined4 *)(iRam2010a2f8 + 0x10) = 5;
        *(undefined4 *)(iVar1 + 0x14) = 0;
      }
      if (*(char *)(iVar1 + 0x20) == '\x01') {
        FUN_0ca4ef40(6,0,0x2cc7aef4,0x2cc7b4b4,0x2cdd608c);
        pcVar3 = *(code **)((uint)*(byte *)(iRam2010a2f8 + 0x20) * 0xc + 0x2cdd6194);
        if (pcVar3 != (code *)0x0) {
          (*pcVar3)(0);
        }
        *(undefined1 *)(iRam2010a2f8 + 0x20) = 0;
        uVar5 = 0x230000;
        uStack_30 = CONCAT44(uStack_30._4_4_,1);
        FUN_0ca4ef40(6,0,0x2ccc4b18,0x2cc8ce00,0x2cdfb8c4,0x230000);
        if (cRam20116ec0 != '\0') {
          FUN_0ca4ef40(4,0,0x2ccc4774,0x2cc8ce00,0x2cdfb8c4,uVar5);
          return;
        }
        cRam20116ec0 = 1;
        piVar2 = (int *)func_0x0c597308(0x200eb280);
        while (piVar2 != (int *)0x0) {
          if (*piVar2 == 0x230000) {
            uStack_30._4_4_ = (undefined4)((ulonglong)uStack_30 >> 0x20);
            uStack_30 = CONCAT44(uStack_30._4_4_,piVar2[0x69]);
            iVar1 = *piVar2;
            FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,iVar1);
            if (piVar2[0x69] < 0) {
              FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,iVar1);
            }
            else {
              FUN_0c8fb608();
              piVar2[0x69] = -1;
              *(byte *)(piVar2 + 0x6a) = *(byte *)(piVar2 + 0x6a) & 0xfd;
            }
            FUN_0c8a6c44(piVar2);
            *(undefined2 *)(piVar2 + 0x68) = 1;
            if ((int)((uint)*(byte *)((int)piVar2 + 0x3a) << 0x1e) < 0) {
              FUN_0c8a8044(piVar2);
            }
            else {
              FUN_0c8a8174(piVar2,1);
            }
            goto LAB_0c8a85d2;
          }
          piVar2 = (int *)func_0x0c597628(0x200eb280);
        }
        FUN_0ca4ef40(6,0,0x2ccc4b44,0x2cc8ce00,0x2cdfb8c4,uVar5);
LAB_0c8a85d2:
        piVar2 = (int *)func_0x0c597308(0x200eb268);
        do {
          if (piVar2 == (int *)0x0) {
            FUN_0ca4ef40(6,0,0x2ccc4b6c,0x2cc8ce00,0x2cdfb8c4);
LAB_0c8a8646:
            if (pcRam20116ed0 != (code *)0x0) {
              (*pcRam20116ed0)(2);
              uRam20116f08 = 0;
            }
            cRam20116ec0 = 0;
            return;
          }
          if (*piVar2 == 0x230000) {
            uStack_30._4_4_ = (undefined4)((ulonglong)uStack_30 >> 0x20);
            uStack_30 = CONCAT44(uStack_30._4_4_,piVar2[0x69]);
            iVar1 = *piVar2;
            FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,iVar1);
            if (piVar2[0x69] < 0) {
              FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,iVar1);
            }
            else {
              FUN_0c8fb608();
              piVar2[0x69] = -1;
              *(byte *)(piVar2 + 0x6a) = *(byte *)(piVar2 + 0x6a) & 0xfd;
            }
            FUN_0c8a6c44(piVar2);
            *(undefined2 *)(piVar2 + 0x68) = 1;
            FUN_0c8a7f20(piVar2);
            goto LAB_0c8a8646;
          }
          piVar2 = (int *)func_0x0c597628(0x200eb268);
        } while( true );
      }
      if (*(uint *)(iVar1 + 0x1c) != 0 ||
          *(uint *)(iVar1 + 0x1c) < (uint)(5 < *(uint *)(iVar1 + 0x18))) {
        FUN_0ca4ef40(6,0,0x2cc7af20,0x2cc7b4b4,0x2cdd608c);
        return;
      }
      uStack_30 = 1;
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_24 = 0xc70f9cd;
      uStack_28 = 0;
      uVar4 = FUN_0c8ed49c(&uStack_30);
      *(undefined8 *)(iVar1 + 0x18) = uVar4;
    }
  }
  return;
}


