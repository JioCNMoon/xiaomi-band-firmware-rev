// access_card_01 @ 0xc6f4531  (thumb)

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

void access_card_01(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  puVar7 = *(undefined4 **)(param_1 + 0xc);
  if ((puVar7 != (undefined4 *)0x0) && (iVar5 = *_DAT_0c6f4564, iVar5 != 0)) {
    (**(code **)(iVar5 + 0x3c))(iVar5,*(code **)(iVar5 + 0x3c),*puVar7,puVar7[1],puVar7[2]);
  }
  pcVar4 = _DAT_0c8a882c;
  uVar1 = _DAT_0c8a87f8;
  uVar9 = 0x140000;
  uVar10 = 1;
  func_0x0ca4ef40(6,0,_DAT_0c8a8800,_DAT_0c8a87fc,_DAT_0c8a87f8,0x140000,1);
  uVar2 = _DAT_0c8a8804;
  if (*pcVar4 != '\0') {
    func_0x0ca4ef40(4,0,_DAT_0c8a881c,_DAT_0c8a87fc,uVar1,uVar9,uVar10);
    return;
  }
  *pcVar4 = '\x01';
  piVar6 = (int *)func_0x0c597308(uVar2);
  uVar2 = _DAT_0c8a8804;
  if (piVar6 != (int *)0x0) {
    do {
      uVar3 = _DAT_0c8a8810;
      if (*piVar6 == 0x140000) {
        iVar5 = piVar6[0x69];
        iVar8 = *piVar6;
        func_0x0ca4ef40(6,0,_DAT_0c8a8808,_DAT_0c8a87fc,_DAT_0c8a8810,iVar8,iVar5);
        if (piVar6[0x69] < 0) {
          func_0x0ca4ef40(6,0,_DAT_0c8a8824,_DAT_0c8a87fc,uVar3,iVar8,iVar5);
        }
        else {
          func_0x0c8fb608();
          piVar6[0x69] = -1;
          *(byte *)(piVar6 + 0x6a) = *(byte *)(piVar6 + 0x6a) & 0xfd;
        }
        func_0x0c8a6c44(piVar6);
        *(undefined2 *)(piVar6 + 0x68) = 1;
        if ((int)((uint)*(byte *)((int)piVar6 + 0x3a) << 0x1e) < 0) {
          func_0x0c8a8044(piVar6);
        }
        else {
          func_0x0c8a8174(piVar6,1);
        }
        goto LAB_0c8a85d2;
      }
      piVar6 = (int *)func_0x0c597628(uVar2);
    } while (piVar6 != (int *)0x0);
  }
  func_0x0ca4ef40(6,0,_DAT_0c8a8820,_DAT_0c8a87fc,uVar1,uVar9,uVar10);
LAB_0c8a85d2:
  piVar6 = (int *)func_0x0c597308(_DAT_0c8a880c);
  uVar2 = _DAT_0c8a880c;
  if (piVar6 != (int *)0x0) {
    do {
      uVar9 = _DAT_0c8a8810;
      if (*piVar6 == 0x140000) {
        iVar8 = piVar6[0x69];
        iVar5 = *piVar6;
        func_0x0ca4ef40(6,0,_DAT_0c8a8808,_DAT_0c8a87fc,_DAT_0c8a8810,iVar5,iVar8);
        if (piVar6[0x69] < 0) {
          func_0x0ca4ef40(6,0,_DAT_0c8a8824,_DAT_0c8a87fc,uVar9,iVar5,iVar8);
        }
        else {
          func_0x0c8fb608();
          piVar6[0x69] = -1;
          *(byte *)(piVar6 + 0x6a) = *(byte *)(piVar6 + 0x6a) & 0xfd;
        }
        func_0x0c8a6c44(piVar6);
        *(undefined2 *)(piVar6 + 0x68) = 1;
        func_0x0c8a7f20(piVar6);
        goto LAB_0c8a8646;
      }
      piVar6 = (int *)func_0x0c597628(uVar2);
    } while (piVar6 != (int *)0x0);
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


