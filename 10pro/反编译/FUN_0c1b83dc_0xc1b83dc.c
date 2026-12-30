// FUN_0c1b83dc @ 0xc1b83dc  (thumb)

void FUN_0c1b83dc(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if ((*(short *)(param_3 + 6) == 0xf) &&
     (puVar6 = *(undefined4 **)(param_3 + 0x20), puVar6 != (undefined4 *)0x0)) {
    uVar1 = (uint)*(byte *)((int)puVar6 + 5);
    if (uVar1 != 0) {
      iVar3 = 0;
      puVar4 = puVar6;
      do {
        piVar2 = (int *)puVar4[2];
        if (0xfffffff4 < (uint)puVar4[3]) {
          iVar5 = *piVar2 + -1;
          *piVar2 = iVar5;
          if (iVar5 < 1) {
            FUN_0c1b81e0(param_1);
          }
          uVar1 = (uint)*(byte *)((int)puVar6 + 5);
        }
        iVar3 = iVar3 + 1;
        puVar4 = puVar4 + 2;
      } while (iVar3 < (int)uVar1);
    }
    (**(code **)(param_1 + 4))(param_1 + 0x10,puVar6);
  }
  return;
}


