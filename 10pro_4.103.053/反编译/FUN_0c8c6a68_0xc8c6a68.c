// FUN_0c8c6a68 @ 0xc8c6a68  (thumb)

undefined4 FUN_0c8c6a68(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  byte bStack_19;
  
  iVar1 = *(int *)(param_2 + 0x68);
  if (iVar1 != 0) {
    uVar5 = *(uint *)(*(int *)(param_2 + 0x3c) + 0xc) & 0xffff;
    if (uVar5 != 0) {
      iVar6 = 0;
      do {
        FUN_0c8c19c4(*(undefined4 *)(iVar1 + iVar6));
        *(undefined4 *)(*(int *)(param_2 + 0x68) + iVar6) = 0;
        iVar6 = iVar6 + 8;
        iVar1 = *(int *)(param_2 + 0x68);
      } while (uVar5 * 8 - iVar6 != 0);
    }
    FUN_0c8fd1a8();
    *(undefined4 *)(param_2 + 0x68) = 0;
  }
  if (*(int *)(param_2 + 0x70) != 0) {
    FUN_0c8f7404();
    *(undefined4 *)(param_2 + 0x70) = 0;
  }
  if (*(int *)(param_2 + 0x74) != 0) {
    FUN_0c8f7404();
    *(undefined4 *)(param_2 + 0x74) = 0;
  }
  iVar1 = *(int *)(param_2 + 0x58);
  if (*(int *)(param_2 + 0x5c) == 0) {
    uVar3 = FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0);
    return uVar3;
  }
  puVar2 = *(undefined4 **)(*(int *)(param_2 + 0x5c) + 4);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccca92c,0x2cc66bd0,0x2cdfec50);
  }
  else {
    iVar6 = FUN_0c8cb63c(*puVar2,iVar1,&bStack_19);
    if (-1 < iVar6) {
      iVar6 = bStack_19 + 1;
      piVar7 = (int *)puVar2[iVar6 * 2];
      while( true ) {
        if (puVar2 + iVar6 * 2 == piVar7) {
          return 0;
        }
        if (iVar1 == piVar7[2]) break;
        piVar7 = (int *)*piVar7;
      }
      iVar1 = piVar7[3];
      piVar7[3] = iVar1 + -1;
      if (iVar1 + -1 != 0) {
        return 0;
      }
      piVar4 = (int *)piVar7[1];
      *(int **)(*piVar7 + 4) = piVar4;
      *piVar4 = *piVar7;
      *piVar7 = 0;
      piVar7[1] = 0;
      FUN_0c8cbbb0((uint)bStack_19,piVar7[4]);
      FUN_0ca57f88(piVar7);
      return 0;
    }
  }
  return 0xffffffff;
}


