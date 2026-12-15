// FUN_0c214bbc @ 0xc214bbc  (thumb)

void FUN_0c214bbc(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if ((param_4 == -1) && (*(short *)(param_3 + 6) == 0xf)) {
    puVar6 = *(undefined4 **)(param_3 + 0x20);
    if (puVar6 != (undefined4 *)0x0) {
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
              FUN_0c2149a4(param_1);
            }
            uVar1 = (uint)*(byte *)((int)puVar6 + 5);
          }
          iVar3 = iVar3 + 1;
          puVar4 = puVar4 + 2;
        } while (iVar3 < (int)uVar1);
      }
                    /* WARNING: Could not recover jumptable at 0x0c214c20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 4))(param_1 + 0x10,puVar6);
      return;
    }
    return;
  }
  return;
}


