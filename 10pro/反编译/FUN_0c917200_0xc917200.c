// FUN_0c917200 @ 0xc917200  (thumb)

void FUN_0c917200(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined8 uStack_50;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [28];
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uVar2 = *(uint *)(param_1 + 0x54);
  if (uVar2 == 0) {
    return;
  }
  uVar5 = uVar2 - 1;
  uVar1 = 0x73e1cb56;
  if ((uVar2 & uVar5) == 0) {
    uVar1 = uVar5 & 0x73e1cb56;
    iVar3 = uVar1 << 2;
  }
  else if (uVar2 < 0x73e1cb57) {
    uVar1 = 0x73e1cb56 - uVar2 * (0x73e1cb56 / uVar2);
    iVar3 = uVar1 * 4;
  }
  else {
    iVar3 = -0x3078d2a8;
  }
  piVar4 = *(int **)(*(int *)(param_1 + 0x50) + iVar3);
  if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
    if ((uVar2 & uVar5) == 0) {
      do {
        if (piVar4[1] == 0x73e1cb56) {
          if (piVar4[2] == 0x2000 && piVar4[3] == 0) goto LAB_0c91726c;
        }
        else if (uVar1 != (uVar5 & piVar4[1])) {
          return;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
    else {
      do {
        uVar5 = piVar4[1];
        if (uVar5 == 0x73e1cb56) {
          if (piVar4[2] == 0x2000 && piVar4[3] == 0) {
LAB_0c91726c:
            func_0x0ca00c08(auStack_40,0,0x28);
            uStack_24 = func_0x0ca00fd0(*(undefined4 *)(param_1 + 0x25c));
            uStack_20 = func_0x0ca00fd0(*(undefined4 *)(param_1 + 0x260));
            uStack_50 = 0x2000;
            uStack_44 = 0;
            puStack_48 = auStack_40;
            (*(code *)piVar4[6])(param_1,&uStack_50);
            return;
          }
        }
        else {
          if (uVar2 <= uVar5) {
            uVar5 = uVar5 - uVar2 * (uVar5 / uVar2);
          }
          if (uVar1 != uVar5) {
            return;
          }
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
  }
  return;
}


