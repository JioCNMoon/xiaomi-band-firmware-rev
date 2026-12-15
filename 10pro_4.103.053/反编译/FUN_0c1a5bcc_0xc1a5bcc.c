// FUN_0c1a5bcc @ 0xc1a5bcc  (thumb)

int FUN_0c1a5bcc(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_2 + 0x68);
  piVar3 = (int *)*puVar4;
  if ((int)((uint)*(ushort *)((int)puVar4 + 0x22) << 0x1e) < 0) {
LAB_0c1a5bfe:
    if (puVar4 == *(undefined4 **)(param_1 + 0x14)) {
      iVar1 = *(int *)(param_1 + 0xc);
    }
    else {
      iVar1 = *(int *)puVar4[3];
    }
    if ((iVar1 - (int)(piVar3 + 4) >> 4 < param_3) || (param_3 < 1)) {
      return 0;
    }
    iVar2 = 0x2cbbd014;
    if ((*(ushort *)((int)puVar4 + 0x22) & 2) == 0) {
      iVar2 = 0x2cbbd024;
    }
  }
  else {
    iVar1 = *(int *)(*piVar3 + 0xc);
    if (param_3 < 0) {
      if (*(char *)(iVar1 + 7) == '\0') {
        return 0;
      }
      iVar1 = puVar4[6];
      if (-iVar1 != param_3 && iVar1 <= -param_3) {
        return 0;
      }
      iVar2 = 0x2cbbd030;
      piVar3 = piVar3 + ((0xfffffff - param_3) - iVar1) * 4;
      goto LAB_0c1a5c2e;
    }
    iVar2 = FUN_0c1a8a04(iVar1,param_3,(puVar4[4] - *(int *)(iVar1 + 0x34) >> 2) + -1);
    if (iVar2 == 0) goto LAB_0c1a5bfe;
  }
  piVar3 = piVar3 + 4 + (param_3 + 0xfffffff) * 4;
LAB_0c1a5c2e:
  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined8 *)piVar3 = *(undefined8 *)(iVar1 + -0x10);
  *(undefined1 *)(piVar3 + 2) = *(undefined1 *)(iVar1 + -8);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x10;
  return iVar2;
}


