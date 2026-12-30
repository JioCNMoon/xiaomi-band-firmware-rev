// FUN_0c95f158 @ 0xc95f158  (thumb)

void FUN_0c95f158(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  undefined1 auStack_2c [4];
  undefined8 uStack_28;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0ca01068(param_2);
  if (iVar1 == 0x1e) {
    uVar3 = *(uint *)(param_1 + 0x54);
    if (uVar3 != 0) {
      uVar5 = uVar3 - 1;
      uVar2 = 0xb153d416;
      if ((uVar3 & uVar5) == 0) {
        uVar2 = uVar5 & 0xb153d416;
        iVar1 = uVar2 << 2;
      }
      else if (uVar3 < 0xb153d417) {
        uVar2 = 0xb153d416 - uVar3 * (0xb153d416 / uVar3);
        iVar1 = uVar2 * 4;
      }
      else {
        iVar1 = -0x3ab0afa8;
      }
      piVar4 = *(int **)(*(int *)(param_1 + 0x50) + iVar1);
      if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
        if ((uVar3 & uVar5) == 0) {
          do {
            if (piVar4[1] == 0xb153d416) {
              if (piVar4[2] == 0x200 && piVar4[3] == 0) goto LAB_0c95f1d0;
            }
            else if (uVar2 != (uVar5 & piVar4[1])) {
              return;
            }
            piVar4 = (int *)*piVar4;
          } while (piVar4 != (int *)0x0);
        }
        else {
          do {
            uVar5 = piVar4[1];
            if (uVar5 == 0xb153d416) {
              if (piVar4[2] == 0x200 && piVar4[3] == 0) {
LAB_0c95f1d0:
                auStack_2c[0] = func_0x0ca000a8(*(undefined4 *)(param_1 + 0x25c),1);
                uStack_1c = 0;
                puStack_20 = auStack_2c;
                uStack_28 = 0x200;
                (*(code *)piVar4[6])(param_1,&uStack_28);
                return;
              }
            }
            else {
              if (uVar3 <= uVar5) {
                uVar5 = uVar5 - uVar3 * (uVar5 / uVar3);
              }
              if (uVar2 != uVar5) {
                return;
              }
            }
            piVar4 = (int *)*piVar4;
          } while (piVar4 != (int *)0x0);
        }
      }
    }
  }
  else {
    FUN_0c8c7964(param_1,param_2);
  }
  return;
}


