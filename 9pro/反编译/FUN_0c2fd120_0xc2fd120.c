// FUN_0c2fd120 @ 0xc2fd120  (thumb)

int FUN_0c2fd120(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(*param_1 + 4);
  FUN_0c068350(iVar4 + 0x58,0x6c,0x2c6f0812);
  uVar1 = *(undefined1 *)(*param_1 + 1);
  *(undefined2 *)(iVar4 + 0x22) = 0x101;
  *(undefined1 *)(iVar4 + 0x21) = uVar1;
  iVar5 = *(int *)(param_1[1] + 4);
  FUN_0c068350(iVar5 + 0x58,0x6c,0x2c6f0812,*param_1);
  uVar1 = *(undefined1 *)(param_1[1] + 1);
  *(undefined2 *)(iVar5 + 0x22) = 0x101;
  *(undefined1 *)(iVar5 + 0x21) = uVar1;
  if (*(char *)(*param_1 + 1) == '\x02') {
LAB_0c2fd1ce:
    iVar2 = 0;
  }
  else {
    iVar2 = iRam200d306c + 1;
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    *(int *)(iVar5 + 0xc4) = iRam200d306c;
    *(int *)(iVar4 + 0xc4) = iRam200d306c;
    iRam200d306c = iVar2;
    iVar2 = FUN_0c2f6c8e(iVar4);
    if (-1 < iVar2) {
      uVar3 = ((uint)*(byte *)(iVar4 + 0x1d) << 0x1c) >> 0x1f;
      iVar2 = FUN_0c2fd0b8(iVar4);
      if ((((-1 < iVar2) && (iVar2 = FUN_0c2fce42(iVar5,uVar3), -1 < iVar2)) &&
          (iVar2 = FUN_0c2fd0ec(iVar5,uVar3), -1 < iVar2)) &&
         (iVar2 = FUN_0c2fce0e(iVar4,uVar3), -1 < iVar2)) {
        *(undefined1 *)(iVar5 + 0x23) = 5;
        *(undefined1 *)(iVar4 + 0x23) = 5;
        goto LAB_0c2fd1ce;
      }
    }
    FUN_0c2f6cba(iVar4);
  }
  return iVar2;
}


