// FUN_0c1acc7c @ 0xc1acc7c  (thumb)

void FUN_0c1acc7c(int param_1,undefined4 param_2,uint *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  undefined1 auStack_30 [16];
  
  uVar2 = func_0x0c4c85b0(param_2);
  if (*(int *)(param_1 + 0x118) << 0x1a < 0) {
    puVar6 = (uint *)(param_1 + 0xf8);
    bVar1 = false;
    puVar7 = puVar6;
    do {
      while (uVar5 = *puVar7, (uVar5 & 0x1f) != 2) {
        puVar7 = (uint *)puVar7[3];
        if ((uVar5 & 0x1f) == 7) {
          bVar1 = true;
        }
        if (puVar7 == (uint *)0x0) goto LAB_0c1acd22;
      }
      iVar3 = FUN_0c1acbb0(puVar7,param_2,uVar2);
      if (iVar3 == 0) {
        return;
      }
      puVar7 = (uint *)puVar7[3];
    } while (puVar7 != (uint *)0x0);
LAB_0c1acd22:
    if (bVar1) {
      iVar3 = FUN_0c130bb0(param_2,0x3a);
      if (iVar3 == 0) {
        iVar3 = FUN_0c128aa8(2,param_2,auStack_30);
        if (iVar3 != 1) goto LAB_0c1accd2;
        uVar5 = 4;
      }
      else {
        iVar3 = FUN_0c128aa8(10,param_2,auStack_30);
        if (iVar3 != 1) goto LAB_0c1accd2;
        uVar5 = 0x10;
      }
      do {
        if ((((*puVar6 & 0x1f) == 7) && (puVar6[1] == uVar5)) &&
           (iVar3 = FUN_0c130b48(puVar6[2],auStack_30,uVar5), iVar3 == 0)) {
          return;
        }
        puVar6 = (uint *)puVar6[3];
      } while (puVar6 != (uint *)0x0);
    }
  }
  else {
    param_1 = param_1 + 0x70;
    do {
      while (((*(int *)(param_1 + 4) != 3 || (pcVar4 = *(char **)(param_1 + 8), *pcVar4 != 'U')) ||
             ((pcVar4[1] != '\x04' || (pcVar4[2] != '\x03'))))) {
        param_1 = *(int *)(param_1 + 0x18);
        if (param_1 == 0) goto LAB_0c1accd2;
      }
      iVar3 = FUN_0c1acbb0(param_1 + 0xc,param_2,uVar2);
      if (iVar3 == 0) {
        return;
      }
      param_1 = *(int *)(param_1 + 0x18);
    } while (param_1 != 0);
  }
LAB_0c1accd2:
  *param_3 = *param_3 | 4;
  return;
}


