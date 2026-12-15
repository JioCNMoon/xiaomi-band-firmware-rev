// FUN_0c8c420c @ 0xc8c420c  (thumb)

int FUN_0c8c420c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint unaff_r4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  
  iVar6 = *(int *)(param_2 + 0x88);
  uVar7 = *(undefined4 *)(param_2 + 0x80);
  if ((*(char *)(param_2 + 0x34) == '\0') || (*(char *)(param_2 + 0x34) == '\x01')) {
    iVar3 = *(int *)(param_2 + 0x94);
    bVar1 = *(byte *)(iVar3 + 0x18);
    uVar8 = *(uint *)(iVar3 + 0x20);
    param_1 = -((int)((uint)bVar1 << 0x1d) >> 0x1f);
    if (param_1 != 0) {
      param_1 = FUN_0c8b85fc(*(undefined4 *)(param_2 + 0x90),*(uint *)(iVar3 + 0x1c) & 0xffff,
                             param_2);
    }
    if ((int)((uint)bVar1 << 0x1c) < 0) {
      param_1 = FUN_0c8b85fc(*(undefined4 *)(param_2 + 0x90),uVar8 & 0xffff,param_2);
    }
  }
  if (*(int *)(param_2 + 0x38) != 0) {
    param_1 = func_0x0c595e08(*(undefined4 *)(*(int *)(param_2 + 0x3c) + 0x10));
  }
  if (*(int *)(param_2 + 0x40) != 0) {
    param_1 = func_0x0c595e08(*(undefined4 *)(*(int *)(param_2 + 0x44) + 0x10));
  }
  if (*(int *)(param_2 + 0x48) != 0) {
    param_1 = func_0x0c595e08(*(undefined4 *)(*(int *)(param_2 + 0x68) + 0x10));
  }
  if (*(undefined4 **)(param_2 + 0x3c) != (undefined4 *)0x0) {
    param_1 = FUN_0c8d2404(iVar6,uVar7,**(undefined4 **)(param_2 + 0x3c));
  }
  if (*(undefined4 **)(param_2 + 0x44) != (undefined4 *)0x0) {
    param_1 = FUN_0c8d2404(iVar6,uVar7,**(undefined4 **)(param_2 + 0x44));
  }
  if (*(int **)(param_2 + 0x68) == (int *)0x0) {
    return param_1;
  }
  iVar3 = **(int **)(param_2 + 0x68);
  if (iVar6 == 0) {
    iVar6 = FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0);
    return iVar6;
  }
  puVar2 = *(undefined4 **)(iVar6 + 4);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccca92c,0x2cc66bd0,0x2cdfec50);
  }
  else {
    iVar6 = FUN_0c8cb63c(*puVar2,iVar3,&stack0xffffffe7,param_4);
    if (-1 < iVar6) {
      iVar6 = (unaff_r4 >> 0x18) + 1;
      piVar5 = (int *)puVar2[iVar6 * 2];
      while( true ) {
        if (puVar2 + iVar6 * 2 == piVar5) {
          return 0;
        }
        if (iVar3 == piVar5[2]) break;
        piVar5 = (int *)*piVar5;
      }
      iVar6 = piVar5[3];
      piVar5[3] = iVar6 + -1;
      if (iVar6 + -1 != 0) {
        return 0;
      }
      piVar4 = (int *)piVar5[1];
      *(int **)(*piVar5 + 4) = piVar4;
      *piVar4 = *piVar5;
      *piVar5 = 0;
      piVar5[1] = 0;
      FUN_0c8cbbb0(unaff_r4 >> 0x18,piVar5[4]);
      FUN_0ca57f88(piVar5);
      return 0;
    }
  }
  return -1;
}


