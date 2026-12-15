// FUN_0c6425d4 @ 0xc6425d4  (thumb)

void FUN_0c6425d4(int param_1,undefined4 *param_2,int *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  
  puVar1 = (uint *)(*(code *)**(undefined4 **)(param_1 + 0x74))();
  if (puVar1 == (uint *)0x0) {
    iVar5 = 0;
  }
  else {
    uVar2 = *puVar1;
    if (uVar2 == 0) {
      iVar5 = 0;
    }
    else {
      uVar3 = 0;
      puVar6 = puVar1;
      iVar5 = 0;
      while( true ) {
        while (iVar4 = iVar5 + 1, -1 < (int)((uint)(byte)puVar1[uVar3 * 4 + 2] << 0x1f)) {
          uVar3 = uVar3 + 1;
          *(char *)(iVar5 + 0x20106824) = (char)puVar6[1];
          uVar2 = *puVar1;
          puVar6 = puVar6 + 4;
          iVar5 = iVar4;
          if ((uVar2 <= uVar3) || (iVar4 == 0x17)) goto LAB_0c64262c;
        }
        uVar3 = uVar3 + 1;
        if (uVar2 <= uVar3) break;
        puVar6 = puVar6 + 4;
      }
    }
  }
LAB_0c64262c:
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x20106824;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = iVar5;
  }
  return;
}


