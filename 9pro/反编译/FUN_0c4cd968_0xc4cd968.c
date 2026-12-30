// FUN_0c4cd968 @ 0xc4cd968  (thumb)

void FUN_0c4cd968(uint param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  uVar2 = FUN_0c4ca1c8(0x2c7b12e0);
  if (3 < uVar2) {
    draw_alipay_select_list(0x2c7b28f4,param_1);
  }
  piVar4 = piRam200aef68;
  if (param_2 == 1) {
    for (; piVar4 != (int *)0x200aef64; piVar4 = (int *)piVar4[1]) {
      if (*(ushort *)((int)piVar4 + 0xe) == param_1) goto LAB_0c4cda10;
    }
    piVar4 = (int *)FUN_0c0e0aaa(1,0x818);
    piVar1 = piRam200aef64;
    if (piVar4 != (int *)0x0) {
      *(short *)((int)piVar4 + 0xe) = (short)param_1;
      *piVar4 = (int)piVar1;
      piVar4[1] = 0x200aef64;
      piVar1 = piRam200aef64 + 1;
      piRam200aef64 = piVar4;
      *piVar1 = (int)piVar4;
LAB_0c4cda10:
      *(undefined2 *)(piVar4 + 4) = 0x102;
      FUN_0c4cc9c0(piVar4);
      FUN_0c4cee58(piVar4);
      FUN_0c4c69e8(piVar4);
      FUN_0c4cdbf8(piVar4);
      FUN_0c4cdd88(piVar4);
      FUN_0c4c8e74(piVar4);
      FUN_0c4cf9e8(piVar4);
      FUN_0c4d475c(piVar4);
      FUN_0c4d67fc(piVar4);
      FUN_0c4d9668(piVar4);
      FUN_0c4d5dec(piVar4);
      uVar2 = FUN_0c4ca1c8(0x2c7b12e0);
      if (2 < uVar2) {
        uVar3 = 0x2c7b2938;
code_r0x0c0ec318:
        FUN_0c06aeb8(6,uVar3);
        return;
      }
    }
  }
  else if (param_2 == 0) {
    for (; piVar4 != (int *)0x200aef64; piVar4 = (int *)piVar4[1]) {
      if (*(ushort *)((int)piVar4 + 0xe) == param_1) {
        FUN_0c4c8f08(piVar4);
        FUN_0c4c6a4c(piVar4);
        FUN_0c4cefc0(piVar4);
        FUN_0c4cdc0c(piVar4);
        FUN_0c4cdd9c(piVar4);
        parse_timeout_handler(piVar4);
        FUN_0c4d479c(piVar4);
        FUN_0c4d6830(piVar4);
        FUN_0c4d96a0(piVar4);
        FUN_0c4d5e80(piVar4);
        FUN_0c4cca34(piVar4);
        iVar5 = *piVar4;
        *(int *)piVar4[1] = iVar5;
        *(int *)(iVar5 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        FUN_0c0e0aa0(piVar4);
        uVar2 = FUN_0c4ca1c8(0x2c7b12e0);
        if (uVar2 < 3) {
          return;
        }
        uVar3 = 0x2c7b2968;
        goto code_r0x0c0ec318;
      }
    }
  }
  return;
}


