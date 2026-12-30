// FUN_0c9acdf8 @ 0xc9acdf8  (thumb)

void FUN_0c9acdf8(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  
  if (((sRam2013ede4 == 0) || (sRam2013ede6 == 0)) ||
     (piVar1 = (int *)FUN_0c9aa7cc(0x2013ede4,sRam2013ede6 + -1), piVar1 == (int *)0x0)) {
    FUN_0c130d20(6,0x2ccac6b8,0x2ccabec8,0x2cdbb1b4);
    return;
  }
  uVar3 = (uint)*(ushort *)((int)piVar1 + 0x16);
  uVar6 = (uint)*(ushort *)(piVar1 + 5);
  if (param_2 == 0) {
    FUN_0c130d20(6,0x2ccac6cc,0x2ccabec8,0x2cdbb1b4,uVar3,uVar6,0x2cb98320);
    piVar4 = piVar1;
    if ((char)piVar1[10] == '\x11') {
      do {
        piVar5 = piVar1;
        if ((code *)piVar4[0xd] != (code *)0x0) {
          (*(code *)piVar4[0xd])(piVar1,6,0);
          FUN_0c9e1fcc(4,*(undefined2 *)((int)piVar1 + 0x16),(short)piVar1[5]);
          goto LAB_0c9acea0;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
      FUN_0c9e1fcc(4,*(undefined2 *)((int)piVar1 + 0x16),(short)piVar1[5]);
LAB_0c9acea0:
      do {
        if ((code *)piVar5[0x17] != (code *)0x0) {
          (*(code *)piVar5[0x17])(piVar1);
          break;
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
      *(undefined1 *)(piVar1 + 10) = 0x12;
      return;
    }
  }
  else {
    uVar7 = 0x2cbaa910;
    FUN_0c130d20(6,0x2ccac6cc,0x2ccabec8,0x2cdbb1b4,uVar3,uVar6,0x2cbaa910);
    iVar2 = FUN_0c9b2f3c();
    if (iVar2 == 2) {
      FUN_0c9aa8e8(piVar1);
      return;
    }
    FUN_0c130d20(6,0x2ccac228,0x2ccabec8,0x2cdbb3f4,uVar3,uVar6,uVar7);
  }
  return;
}


