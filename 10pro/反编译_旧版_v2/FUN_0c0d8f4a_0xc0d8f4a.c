// FUN_0c0d8f4a @ 0xc0d8f4a  (FUN_0c3a2658)

undefined4 FUN_0c0d8f4a(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  undefined8 in_d0;
  
  if (param_1 == param_2) {
    for (iVar4 = 0; iVar4 < param_1; iVar4 = iVar4 + 1) {
      iVar3 = 0;
      do {
        puVar2 = (undefined8 *)(*(int *)(param_3 + iVar4 * 4) + iVar3 * 8);
        if (iVar3 == iVar4) {
          *puVar2 = in_d0;
        }
        else {
          *(undefined4 *)puVar2 = 0;
          *(undefined4 *)((int)puVar2 + 4) = 0;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_2);
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffd;
  }
  return uVar1;
}


