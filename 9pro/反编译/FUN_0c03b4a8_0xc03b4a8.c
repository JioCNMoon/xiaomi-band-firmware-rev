// FUN_0c03b4a8 @ 0xc03b4a8  (thumb)

undefined4 FUN_0c03b4a8(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined8 uVar6;
  
  uVar6 = CONCAT44(param_2,param_1);
  if (param_1 == 0) {
    uVar6 = FUN_0c064b8a(0x2c5d8d41,0x8b,0,param_4,param_4);
  }
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  for (piVar5 = *(int **)((int)uVar6 + 0x2c); *param_3 = (int)piVar5, piVar5 != (int *)0x0;
      piVar5 = (int *)*piVar5) {
    if (piVar5[2] == iVar2) {
      return 0;
    }
  }
  iVar2 = FUN_0c03ab74(iVar2);
  if (iVar2 == 0) {
LAB_0c03b52e:
    uVar3 = 3;
  }
  else {
    if ((-1 < *(short *)(iVar2 + 0x1e)) && ((*(ushort *)(iVar2 + 0x1e) & 3) == 1)) {
      if (*(char *)(iVar2 + 0xbc) != '\0') goto LAB_0c03b52e;
      iVar1 = FUN_0c071140(0x28);
      *param_3 = iVar1;
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar2 + 0xc);
        iVar1 = *param_3;
        *(undefined4 *)(iVar1 + 0x10) = 0;
        *(undefined4 *)(iVar1 + 0x14) = 0;
        *(undefined2 *)(iVar1 + 0xc) = 0;
        *(undefined1 *)(iVar1 + 0xe) = 0;
        puVar4 = (undefined4 *)*param_3;
        iVar1 = *(int *)(iVar2 + 8);
        *(undefined4 **)(iVar2 + 0xb8) = puVar4;
        *puVar4 = 0;
        if (*(int **)(iVar1 + 0x30) == (int *)0x0) {
          *(int *)(iVar1 + 0x2c) = *param_3;
        }
        else {
          **(int **)(iVar1 + 0x30) = *param_3;
        }
        *(int *)(iVar1 + 0x30) = *param_3;
        return 0;
      }
    }
    uVar3 = 0x16;
  }
  return uVar3;
}


