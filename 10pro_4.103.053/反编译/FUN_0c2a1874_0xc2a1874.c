// FUN_0c2a1874 @ 0xc2a1874  (thumb)

undefined4 FUN_0c2a1874(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = param_2 + 0x240;
  if (param_3 != 0) {
    *(byte *)(param_2 + 0x2e2) = *(byte *)(param_2 + 0x2e2) & 0xfb;
  }
  if ((int)((uint)*(byte *)(param_2 + 0x2e2) << 0x1d) < 0) {
    iVar2 = FUN_0c2b76e0(param_1,iVar4,0x2cbe8de4,0x2cbe9768);
    if (iVar2 == 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x22;
      do {
        if (*(char *)(param_2 + 0x2de) == '\0') {
          iVar2 = *(int *)(param_2 + 0x298);
          goto joined_r0x0c2a193a;
        }
        iVar2 = FUN_0c2b74b8(param_1,iVar4,1);
      } while (iVar2 == 0);
    }
    else {
      uVar3 = FUN_0c2be5e8();
      FUN_0c29cd8c(param_1,0x2cbe9770,uVar3);
      *(byte *)(param_2 + 0x2e2) = *(byte *)(param_2 + 0x2e2) & 0xfb;
      FUN_0c2991a8(param_2,1);
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
    }
  }
  iVar2 = *(int *)(param_2 + 0x298);
joined_r0x0c2a193a:
  if (iVar2 != 0) {
    if (iVar2 == *(int *)(param_1 + 0xbe0)) {
      *(undefined4 *)(param_1 + 0xbe0) = 0;
      iVar2 = *(int *)(param_2 + 0x298);
    }
    (*pcRam200d3014)(iVar2);
    *(undefined4 *)(param_2 + 0x298) = 0;
  }
  FUN_0c2a04f8(iVar4);
  (*pcRam200d3014)(*(undefined4 *)(param_2 + 0x290));
  pcVar1 = pcRam200d3014;
  *(undefined4 *)(param_2 + 0x290) = 0;
  (*pcVar1)(*(undefined4 *)(param_2 + 0x294));
  pcVar1 = pcRam200d3014;
  *(undefined4 *)(param_2 + 0x294) = 0;
  (*pcVar1)(*(undefined4 *)(param_2 + 0x2a8));
  pcVar1 = pcRam200d3014;
  *(undefined4 *)(param_2 + 0x2a8) = 0;
  (*pcVar1)(*(undefined4 *)(param_2 + 0x2b8));
  *(undefined4 *)(param_2 + 0x2b8) = 0;
  FUN_0c2b7a64(iVar4);
  return 0;
}


