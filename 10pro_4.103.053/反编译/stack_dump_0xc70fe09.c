// stack_dump @ 0xc70fe09  (thumb)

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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void stack_dump(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int *piVar5;
  code *pcVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  piVar5 = _DAT_0c70ff04;
  uVar1 = _DAT_0c70ff00;
  func_0x0ca4ef40(6,0,_DAT_0c70ff0c,_DAT_0c70ff08,_DAT_0c70ff00);
  iVar7 = *piVar5;
  if (iVar7 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c70ff18,_DAT_0c70ff08,uVar1);
  }
  else {
    *(undefined1 *)(iVar7 + 0xc) = 0;
    if (*(int *)(iVar7 + 4) == 0) {
      func_0x0ca4ef40(4,0,_DAT_0c70ff24,_DAT_0c70ff08,uVar1);
    }
    else {
      if (*(uint *)(iVar7 + 0x14) != 0 ||
          *(uint *)(iVar7 + 0x14) < (uint)(5 < *(uint *)(iVar7 + 0x10))) {
        func_0x0c8edbd8();
        iVar7 = *piVar5;
        *(undefined4 *)(iVar7 + 0x10) = 5;
        *(undefined4 *)(iVar7 + 0x14) = 0;
      }
      if (*(char *)(iVar7 + 0x20) == '\x01') {
        func_0x0ca4ef40(6,0,_DAT_0c70ff1c,_DAT_0c70ff08,uVar1);
        iVar7 = *piVar5;
        pcVar6 = *(code **)(_DAT_0c70ff20 + (uint)*(byte *)(iVar7 + 0x20) * 0xc + 8);
        if (pcVar6 != (code *)0x0) {
          (*pcVar6)(0);
          iVar7 = *piVar5;
        }
        *(undefined1 *)(iVar7 + 0x20) = 0;
        pcVar4 = _DAT_0c8a882c;
        uVar1 = _DAT_0c8a87f8;
        uVar9 = 0x230000;
        uStack_30 = CONCAT44(uStack_30._4_4_,1);
        func_0x0ca4ef40(6,0,_DAT_0c8a8800,_DAT_0c8a87fc,_DAT_0c8a87f8,0x230000);
        uVar2 = _DAT_0c8a8804;
        if (*pcVar4 != '\0') {
          func_0x0ca4ef40(4,0,_DAT_0c8a881c,_DAT_0c8a87fc,uVar1,uVar9);
          return;
        }
        *pcVar4 = '\x01';
        piVar5 = (int *)func_0x0c597308(uVar2);
        uVar2 = _DAT_0c8a8804;
        if (piVar5 != (int *)0x0) {
          do {
            uVar3 = _DAT_0c8a8810;
            if (*piVar5 == 0x230000) {
              uStack_30 = CONCAT44(uStack_30._4_4_,piVar5[0x69]);
              iVar7 = *piVar5;
              func_0x0ca4ef40(6,0,_DAT_0c8a8808,_DAT_0c8a87fc,_DAT_0c8a8810,iVar7);
              if (piVar5[0x69] < 0) {
                func_0x0ca4ef40(6,0,_DAT_0c8a8824,_DAT_0c8a87fc,uVar3,iVar7);
              }
              else {
                func_0x0c8fb608();
                piVar5[0x69] = -1;
                *(byte *)(piVar5 + 0x6a) = *(byte *)(piVar5 + 0x6a) & 0xfd;
              }
              func_0x0c8a6c44(piVar5);
              *(undefined2 *)(piVar5 + 0x68) = 1;
              if ((int)((uint)*(byte *)((int)piVar5 + 0x3a) << 0x1e) < 0) {
                func_0x0c8a8044(piVar5);
              }
              else {
                func_0x0c8a8174(piVar5,1);
              }
              goto LAB_0c8a85d2;
            }
            piVar5 = (int *)func_0x0c597628(uVar2);
          } while (piVar5 != (int *)0x0);
        }
        func_0x0ca4ef40(6,0,_DAT_0c8a8820,_DAT_0c8a87fc,uVar1,uVar9);
LAB_0c8a85d2:
        piVar5 = (int *)func_0x0c597308(_DAT_0c8a880c);
        uVar2 = _DAT_0c8a880c;
        if (piVar5 != (int *)0x0) {
          do {
            uVar9 = _DAT_0c8a8810;
            if (*piVar5 == 0x230000) {
              uStack_30 = CONCAT44(uStack_30._4_4_,piVar5[0x69]);
              iVar7 = *piVar5;
              func_0x0ca4ef40(6,0,_DAT_0c8a8808,_DAT_0c8a87fc,_DAT_0c8a8810,iVar7);
              if (piVar5[0x69] < 0) {
                func_0x0ca4ef40(6,0,_DAT_0c8a8824,_DAT_0c8a87fc,uVar9,iVar7);
              }
              else {
                func_0x0c8fb608();
                piVar5[0x69] = -1;
                *(byte *)(piVar5 + 0x6a) = *(byte *)(piVar5 + 0x6a) & 0xfd;
              }
              func_0x0c8a6c44(piVar5);
              *(undefined2 *)(piVar5 + 0x68) = 1;
              func_0x0c8a7f20(piVar5);
              goto LAB_0c8a8646;
            }
            piVar5 = (int *)func_0x0c597628(uVar2);
          } while (piVar5 != (int *)0x0);
        }
        func_0x0ca4ef40(6,0,_DAT_0c8a8828,_DAT_0c8a87fc,uVar1);
LAB_0c8a8646:
        if ((code *)*_DAT_0c8a8814 != (code *)0x0) {
          (*(code *)*_DAT_0c8a8814)(2);
          *_DAT_0c8a8818 = 0;
        }
        *pcVar4 = '\0';
        return;
      }
      if (*(uint *)(iVar7 + 0x1c) != 0 ||
          *(uint *)(iVar7 + 0x1c) < (uint)(5 < *(uint *)(iVar7 + 0x18))) {
        func_0x0ca4ef40(6,0,_DAT_0c70ff14,_DAT_0c70ff08,uVar1);
        return;
      }
      uStack_30 = uRam0c70fef8;
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_24 = _DAT_0c70ff10;
      uStack_28 = 0;
      uVar8 = func_0x0c8ed49c(&uStack_30);
      *(undefined8 *)(iVar7 + 0x18) = uVar8;
    }
  }
  return;
}


