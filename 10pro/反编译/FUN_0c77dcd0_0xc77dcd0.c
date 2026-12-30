// FUN_0c77dcd0 @ 0xc77dcd0  (thumb)

void FUN_0c77dcd0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    puVar1 = *(undefined4 **)(param_1 + 0x68);
    goto joined_r0x0c77dd9e;
  }
  puVar1 = (undefined4 *)ctrl_data_init(8);
  *puVar1 = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x1c);
  *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(param_1 + 0x10);
  uVar4 = *(undefined4 *)(param_1 + 8);
  *(undefined1 *)((int)puVar1 + 7) = 1;
  *(byte *)((int)puVar1 + 6) = (byte)uVar4 & 0x1f | 0x20;
  FUN_0c763ff4();
  if (param_2 != 0) {
    puVar1 = *(undefined4 **)(param_1 + 0x68);
    if (puVar1 != (undefined4 *)0x0) {
      do {
        puVar2 = (undefined4 *)ctrl_data_init(8);
        uVar4 = puVar1[1];
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        FUN_0c763ff4();
        puVar1 = (undefined4 *)puVar1[-1];
joined_r0x0c77dd9e:
      } while (puVar1 != (undefined4 *)0x0);
      if (param_2 == 0) {
        FUN_0c77cba8(param_1);
        return;
      }
    }
    FUN_0c77e1dc(param_1,0);
    if (*(int *)(param_1 + 8) << 0x17 < 0) {
      iVar5 = *(int *)(param_1 + 0x18);
      if (iVar5 != 0) {
        while( true ) {
          iVar3 = FUN_0c72aee8(iVar5 + 8);
          *(int *)(iVar5 + 0x14) = iVar3;
          if (iVar3 == 0) break;
          if (*(int *)(iVar5 + 0x10) == iVar3) {
            *(undefined4 *)(iVar5 + 0x10) = 0;
          }
          status_init(iVar3 + -4);
        }
        if (*(int *)(iVar5 + 0x10) != 0) {
          status_init(*(int *)(iVar5 + 0x10) + -4);
        }
        status_init(*(undefined4 *)(iVar5 + 0x20));
        status_init(*(undefined4 *)(iVar5 + 0x24));
        status_init(iVar5);
        *(undefined4 *)(param_1 + 0x18) = 0;
      }
      FUN_0c72af0c(param_1 + 0x68);
      return;
    }
  }
  return;
}


