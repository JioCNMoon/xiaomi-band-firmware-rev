// FUN_0c2a16c0 @ 0xc2a16c0  (thumb)

undefined4 FUN_0c2a16c0(int param_1,int param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  
  piVar2 = (int *)(*pcRam200d3008)(0x18,1);
  if (piVar2 == (int *)0x0) {
LAB_0c2a17a0:
    uVar5 = 0x1b;
  }
  else {
    if (*(int *)(param_1 + 0x4cc) != 0) {
      iVar3 = (*pcRam200d300c)();
      *(int *)(param_2 + 0x290) = iVar3;
      if (iVar3 == 0) {
        (*pcRam200d3014)(piVar2);
        goto LAB_0c2a17a0;
      }
    }
    if (*(int *)(param_1 + 0x4d0) != 0) {
      iVar3 = (*pcRam200d300c)();
      *(int *)(param_2 + 0x294) = iVar3;
      if (iVar3 == 0) {
        (*pcRam200d3014)(*(undefined4 *)(param_2 + 0x290));
        pcVar1 = pcRam200d3014;
        *(undefined4 *)(param_2 + 0x290) = 0;
        (*pcVar1)(piVar2);
        goto LAB_0c2a17a0;
      }
    }
    *(int **)(param_1 + 0x11c) = piVar2;
    iVar3 = *(int *)(param_1 + 0xc2c) + 1;
    *piVar2 = iVar3;
    puVar4 = (undefined1 *)FUN_0ca4ea60(iVar3,0x2cbe9760);
    if ((puVar4 != (undefined1 *)0x0) ||
       (puVar4 = (undefined1 *)FUN_0ca4ea60(*(undefined4 *)(param_2 + 0x48),0x2cbe9760),
       puVar4 != (undefined1 *)0x0)) {
      *puVar4 = 0;
      iVar3 = FUN_0c2be3ec(puVar4[6]);
      if (iVar3 == 0x41) {
        *(byte *)(param_1 + 0xce1) = *(byte *)(param_1 + 0xce1) | 0x40;
      }
      else if (iVar3 == 0x44) {
        *(byte *)(param_1 + 0xce1) = *(byte *)(param_1 + 0xce1) | 0x80;
      }
      else {
        *(byte *)(param_1 + 0xce1) = *(byte *)(param_1 + 0xce1) & 0xbf;
      }
    }
    uVar5 = 0;
    piVar2[4] = 0;
    piVar2[5] = 0;
    *(undefined1 *)(piVar2 + 2) = 0;
    *(undefined4 *)(param_2 + 0x2c0) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x2c4) = 0xffffffff;
    *(undefined1 *)(param_2 + 0x2e0) = *(undefined1 *)(param_1 + 0x659);
    *(undefined1 *)(param_2 + 0x2e1) = *(undefined1 *)(param_1 + 0x48a);
  }
  return uVar5;
}


