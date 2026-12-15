// FUN_0c2ad69c @ 0xc2ad69c  (thumb)

int FUN_0c2ad69c(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  int iStack_24;
  
  iVar1 = *(int *)(param_2 + 0xc);
  uVar4 = (uint)*(byte *)(iVar1 + 0x1c1);
  iStack_24 = 0;
  iVar3 = *(int *)(iVar1 + 0x50);
  if ((int)(uVar4 << 0x1e) < 0) {
    iVar6 = *(int *)(iVar1 + 0x68);
    if (*(int *)(param_2 + 0x10) == 1) {
LAB_0c2ad6d0:
      uVar7 = (uint)*(ushort *)(iVar1 + 0x30a);
    }
    else if ((int)(uVar4 << 0x1d) < 0) {
      uVar7 = *(uint *)(iVar1 + 0x304);
    }
    else {
      uVar7 = *(uint *)(iVar1 + 0x300);
    }
    bVar8 = iVar3 == iVar6;
    iVar3 = iVar6;
    if (bVar8) goto LAB_0c2ad79e;
    iVar1 = FUN_0ca4edf8(iVar6,0x3a);
    if (iVar1 != 0) goto LAB_0c2ad7a2;
LAB_0c2ad6e4:
    uVar2 = 0x2ccef414;
    uVar5 = 0x2ccef414;
  }
  else {
    if (*(int *)(param_2 + 0x10) == 1) {
      iVar6 = *(int *)(iVar1 + 0x5c);
      goto LAB_0c2ad6d0;
    }
    if (-1 < (int)(uVar4 << 0x1d)) {
      uVar7 = *(uint *)(iVar1 + 0x300);
      if ((int)(uVar4 << 0x1c) < 0) goto LAB_0c2ad7a2;
      goto LAB_0c2ad6e4;
    }
    uVar7 = *(uint *)(iVar1 + 0x304);
LAB_0c2ad79e:
    if (-1 < (int)(uVar4 << 0x1c)) goto LAB_0c2ad6e4;
LAB_0c2ad7a2:
    uVar2 = 0x2cbd8db4;
    uVar5 = 0x2cbefbd8;
  }
  iVar3 = FUN_0c2b2178(0x2cbeb3bc,uVar2,iVar3,uVar5,uVar7);
  if (iVar3 == 0) {
    iVar1 = 0x1b;
  }
  else {
    uVar2 = func_0x0c5975d8();
    iVar1 = FUN_0c2abda0(&iStack_24,0x2cbd0cc4,7,0,0,iVar3,uVar2,0,0);
    if ((((((iVar1 == 0) &&
           (iVar1 = FUN_0c2a8328(param_3,*(undefined4 *)(param_2 + 0xc),iStack_24,0,
                                 *(undefined4 *)(iStack_24 + 0x10),1), iVar1 == 0)) &&
          ((param_4 != 1 ||
           ((iVar1 = FUN_0c2a7e74(param_3,*(undefined4 *)(param_2 + 0xc),0x2cd512c4,4), iVar1 != 0
            || (iVar1 = FUN_0c29e680(iStack_24 + 0x18,0x2cd512c4,iVar3), iVar1 == 0)))))) &&
         (((*(int *)(param_3 + 0xca4) == 0 || (iVar1 = FUN_0c29e780(iStack_24 + 0x18), iVar1 == 0))
          && (((iVar1 = FUN_0c2a7e74(param_3,*(undefined4 *)(param_2 + 0xc),0x2cbea654,10),
               iVar1 != 0 || (*(int *)(param_3 + 0x534) == 0)) ||
              (iVar1 = FUN_0c29e680(iStack_24 + 0x18,0x2cbea654), iVar1 == 0)))))) &&
        (((param_4 != 1 ||
          (iVar1 = FUN_0c2a7e74(param_3,*(undefined4 *)(param_2 + 0xc),0x2cbeaa6c,0x10), iVar1 != 0)
          ) || (iVar1 = FUN_0c29e680(iStack_24 + 0x18,0x2cbeaa6c,0x2cbeb3c8), iVar1 == 0)))) &&
       (iVar1 = FUN_0c2a8e8c(param_3,1,iStack_24 + 0x18), iVar1 == 0)) goto LAB_0c2ad778;
  }
  if (iStack_24 != 0) {
    FUN_0c2abec0();
    iStack_24 = 0;
  }
LAB_0c2ad778:
  (*pcRam200d3014)(iVar3);
  *param_1 = iStack_24;
  return iVar1;
}


