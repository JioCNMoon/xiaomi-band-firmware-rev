// FUN_0ca9b64c @ 0xca9b64c  (thumb)

void FUN_0ca9b64c(int param_1,undefined4 param_2,uint *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  undefined1 auStack_30 [16];
  
  uVar2 = func_0x0cbbb1f8(param_2);
  if (*(int *)(param_1 + 0x118) << 0x1a < 0) {
    puVar4 = (uint *)(param_1 + 0xf8);
    bVar1 = false;
    puVar6 = puVar4;
    do {
      if ((*puVar6 & 0x1f) == 2) {
        iVar3 = FUN_0ca9b588(puVar6,param_2,uVar2);
        if (iVar3 == 0) {
          return;
        }
      }
      else if ((*puVar6 & 0x1f) == 7) {
        bVar1 = true;
      }
      puVar6 = (uint *)puVar6[3];
    } while (puVar6 != (uint *)0x0);
    if (bVar1) {
      iVar3 = FUN_0ca4edf8(param_2,0x3a);
      if (iVar3 == 0) {
        iVar3 = FUN_0ca4402c(2,param_2,auStack_30);
        if (iVar3 != 1) goto LAB_0ca9b6c4;
        uVar5 = 4;
      }
      else {
        iVar3 = FUN_0ca4402c(10,param_2,auStack_30);
        if (iVar3 != 1) goto LAB_0ca9b6c4;
        uVar5 = 0x10;
      }
      do {
        if ((((*puVar4 & 0x1f) == 7) && (puVar4[1] == uVar5)) &&
           (iVar3 = FUN_0ca4ed90(puVar4[2],auStack_30,uVar5), iVar3 == 0)) {
          return;
        }
        puVar4 = (uint *)puVar4[3];
      } while (puVar4 != (uint *)0x0);
    }
  }
  else {
    param_1 = param_1 + 0x70;
    do {
      if (((*(int *)(param_1 + 4) == 3) &&
          (iVar3 = FUN_0ca4ed90(0x2cd02e70,*(undefined4 *)(param_1 + 8)), iVar3 == 0)) &&
         (iVar3 = FUN_0ca9b588(param_1 + 0xc,param_2,uVar2), iVar3 == 0)) {
        return;
      }
      param_1 = *(int *)(param_1 + 0x18);
    } while (param_1 != 0);
  }
LAB_0ca9b6c4:
  *param_3 = *param_3 | 4;
  return;
}


