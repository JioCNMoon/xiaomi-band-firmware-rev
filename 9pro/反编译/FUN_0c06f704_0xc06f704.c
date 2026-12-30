// FUN_0c06f704 @ 0xc06f704  (thumb)

void FUN_0c06f704(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = *(uint *)(param_1 + 4) & 0xfffffffc;
  if ((*(uint *)(param_1 + 4) & 1) == 0) goto LAB_0c06f722;
  if (uVar4 < 8) {
    uVar1 = 0x2f;
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            param_1 = FUN_0c064b8a(0x2c5e5a50,uVar1);
LAB_0c06f722:
            if (0xf < uVar4) break;
            uVar1 = 0x35;
          }
          iVar5 = *(int *)(*(int *)(param_1 + 0xc) + 8);
          if (iVar5 == param_1) break;
          uVar1 = 0x36;
        }
        if ((*(uint *)(*(int *)(param_1 + 0xc) + 4) & 0xfffffffc) <= uVar4) break;
        uVar1 = 0x37;
      }
      iVar2 = *(int *)(iVar5 + 8);
      if (iVar2 == 0) break;
      if (*(int *)(iVar2 + 0xc) == iVar5) {
        uVar3 = *(uint *)(iVar2 + 4) & 0xfffffffc;
        if (uVar3 == 0) {
          return;
        }
        if (uVar4 <= uVar3) {
          return;
        }
        uVar1 = 0x3a;
      }
      else {
        uVar1 = 0x38;
      }
    }
  }
  return;
}


