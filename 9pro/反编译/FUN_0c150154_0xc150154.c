// FUN_0c150154 @ 0xc150154  (thumb)

undefined8
FUN_0c150154(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,int param_5,
            int param_6)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar9 = FUN_0c14dcec(param_1,param_2,*(undefined4 *)(param_1 + 0x38),
                       *(undefined4 *)(param_1 + 0x3c),0xf);
  iVar5 = (int)((ulonglong)uVar9 >> 0x20);
  iVar2 = (int)uVar9;
  if (iVar5 != 6) {
    uVar10 = FUN_0c14da68(param_1,(param_5 + 1) * 8);
    puVar3 = (undefined4 *)uVar10;
    if (puVar3 == (undefined4 *)0x0) {
      FUN_0c14c0d0(param_1,(int)((ulonglong)uVar10 >> 0x20),iVar2,iVar5);
      uVar9 = 0x600000000;
    }
    else {
      *puVar3 = param_2;
      *(char *)(puVar3 + 1) = (char)param_3;
      *(char *)((int)puVar3 + 5) = (char)param_5;
      *(undefined2 *)((int)puVar3 + 6) = param_4;
      puVar4 = (undefined4 *)(param_6 + -8);
      puVar7 = puVar3;
      do {
        piVar8 = (int *)puVar4[2];
        uVar6 = puVar4[3];
        if (0xfffffff4 < uVar6) {
          *piVar8 = *piVar8 + 1;
        }
        puVar1 = puVar7 + 2;
        *puVar1 = piVar8;
        puVar7[3] = uVar6;
        puVar4 = puVar4 + 2;
        puVar7 = puVar1;
      } while (puVar1 != puVar3 + (param_5 + 1) * 2 + -2);
      if (iVar5 == -1) {
        *(undefined4 **)(iVar2 + 0x28) = puVar3;
      }
      FUN_0c14f052(param_1,puVar3 + (param_5 + 1) * 2 + -2,iVar2,iVar5,0x31,param_3);
    }
  }
  return uVar9;
}


