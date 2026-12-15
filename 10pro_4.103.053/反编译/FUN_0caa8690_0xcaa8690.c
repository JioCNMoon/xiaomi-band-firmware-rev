// FUN_0caa8690 @ 0xcaa8690  (thumb)

undefined4 FUN_0caa8690(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint auStack_1c [2];
  
  iVar1 = FUN_0caa7e5c(param_1,auStack_1c,0);
  if (iVar1 != 0) {
    if (auStack_1c[0] < 0xffffffff) {
      if ((*(byte *)(param_2 + 2) & 0xc0) == 0x80) {
        if (*(uint *)(param_1 + 8) < auStack_1c[0]) {
          iVar1 = *(int *)(param_1 + 0xc);
          if (iVar1 == 0) {
            iVar1 = 0x2cd0588c;
          }
          *(int *)(param_1 + 0xc) = iVar1;
        }
        else {
          puVar3 = (undefined4 *)FUN_0c914ee4(*param_3);
          if (puVar3 != (undefined4 *)0x0) {
            *param_3 = puVar3;
            goto LAB_0caa86bc;
          }
          iVar1 = *(int *)(param_1 + 0xc);
          if (iVar1 == 0) {
            iVar1 = 0x2cd058d8;
          }
          *(int *)(param_1 + 0xc) = iVar1;
        }
      }
      else {
        puVar3 = param_3;
        if (auStack_1c[0] + 1 <= (uint)*(ushort *)(param_2 + 7)) {
LAB_0caa86bc:
          uVar2 = FUN_0caa858c(param_1,puVar3,auStack_1c[0]);
          *(undefined1 *)((int)puVar3 + auStack_1c[0]) = 0;
          return uVar2;
        }
        iVar1 = *(int *)(param_1 + 0xc);
        if (iVar1 == 0) {
          iVar1 = 0x2cd0591c;
        }
        *(int *)(param_1 + 0xc) = iVar1;
      }
    }
    else {
      iVar1 = *(int *)(param_1 + 0xc);
      if (iVar1 == 0) {
        iVar1 = 0x2cd0590c;
      }
      *(int *)(param_1 + 0xc) = iVar1;
    }
  }
  return 0;
}


