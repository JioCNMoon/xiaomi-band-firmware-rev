// FUN_0c917206 @ 0xc917206  (thumb)

void FUN_0c917206(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined8 uStack_50;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [28];
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uVar4 = param_2 - 1;
  uVar1 = 0x73e1cb56;
  if ((param_2 & uVar4) == 0) {
    uVar1 = uVar4 & 0x73e1cb56;
    iVar2 = uVar1 << 2;
  }
  else if (param_2 < 0x73e1cb57) {
    uVar1 = 0x73e1cb56 - param_2 * (0x73e1cb56 / param_2);
    iVar2 = uVar1 * 4;
  }
  else {
    iVar2 = -0x3078d2a8;
  }
  piVar3 = *(int **)(*(int *)(param_1 + 0x50) + iVar2);
  if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
    if ((param_2 & uVar4) == 0) {
      do {
        if (piVar3[1] == 0x73e1cb56) {
          if (piVar3[2] == 0x2000 && piVar3[3] == 0) goto LAB_0c91726c;
        }
        else if (uVar1 != (uVar4 & piVar3[1])) {
          return;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
    else {
      do {
        uVar4 = piVar3[1];
        if (uVar4 == 0x73e1cb56) {
          if (piVar3[2] == 0x2000 && piVar3[3] == 0) {
LAB_0c91726c:
            func_0x0ca00c08(auStack_40,0,0x28);
            uStack_24 = func_0x0ca00fd0(*(undefined4 *)(param_1 + 0x25c));
            uStack_20 = func_0x0ca00fd0(*(undefined4 *)(param_1 + 0x260));
            uStack_50 = 0x2000;
            uStack_44 = 0;
            puStack_48 = auStack_40;
            (*(code *)piVar3[6])(param_1,&uStack_50);
            return;
          }
        }
        else {
          if (param_2 <= uVar4) {
            uVar4 = uVar4 - param_2 * (uVar4 / param_2);
          }
          if (uVar1 != uVar4) {
            return;
          }
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  return;
}


