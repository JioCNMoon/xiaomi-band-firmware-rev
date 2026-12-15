// FUN_0c6dc3c8 @ 0xc6dc3c8  (thumb)

void FUN_0c6dc3c8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  func_0x0c596e18(param_1,0,1000,param_4,param_4);
  FUN_0ca4ecfc(param_1,*(undefined4 *)(param_2 + 4),0x32);
  *(undefined1 *)(param_1 + 0x32) = *(undefined1 *)(param_2 + 0x1d);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x30);
  sVar2 = *(short *)(param_2 + 0x3c);
  *(short *)(param_1 + 0x2ec) = sVar2;
  if (sVar2 != 0) {
    iVar3 = 0;
    iVar5 = param_1 + 0x2ee;
    do {
      FUN_0ca4ecfc(iVar5,*(undefined4 *)(*(int *)(param_2 + 0x40) + iVar3 * 4),0x32);
      iVar3 = iVar3 + 1;
      iVar5 = iVar5 + 0x32;
      if ((int)(uint)*(ushort *)(param_2 + 0x3c) <= iVar3) break;
    } while (iVar3 != 5);
  }
  sVar2 = *(short *)(param_2 + 0x34);
  *(short *)(param_1 + 0x40) = sVar2;
  if (sVar2 != 0) {
    *(undefined1 *)(param_1 + 0x32) = 0;
  }
  if (*(short *)(param_2 + 0x34) != 0) {
    iVar3 = 0;
    param_1 = param_1 + 0x44;
    do {
      iVar5 = iVar3 * 0x2c;
      FUN_0ca4ecfc(param_1,*(undefined4 *)(*(int *)(param_2 + 0x38) + iVar5),0x32);
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(*(int *)(param_2 + 0x38) + iVar5 + 4);
      sVar2 = *(short *)(*(int *)(param_2 + 0x38) + iVar5 + 0xc);
      *(short *)(param_1 + 0x42) = sVar2;
      if (sVar2 != 0) {
        iVar4 = 0;
        iVar6 = param_1 + 0x44;
        do {
          FUN_0ca4ecfc(iVar6,*(undefined4 *)
                              (*(int *)(*(int *)(param_2 + 0x38) + iVar5 + 0x10) + iVar4 * 4),5);
          iVar4 = iVar4 + 1;
          iVar6 = iVar6 + 5;
          if ((int)(uint)*(ushort *)(param_1 + 0x42) <= iVar4) break;
        } while (iVar4 != 5);
      }
      cVar1 = *(char *)(*(int *)(param_2 + 0x38) + iVar5 + 0x14);
      *(char *)(param_1 + 0x5d) = cVar1;
      if (cVar1 != '\0') {
        iVar4 = *(int *)(*(int *)(param_2 + 0x38) + iVar5 + 0x18);
        if (iVar4 == -1) {
          iVar4 = 0;
        }
        *(int *)(param_1 + 0x60) = iVar4;
      }
      sVar2 = *(short *)(*(int *)(param_2 + 0x38) + iVar5 + 0x1c);
      *(short *)(param_1 + 100) = sVar2;
      if (sVar2 != 0) {
        iVar4 = 0;
        iVar6 = param_1 + 0x66;
        do {
          FUN_0ca4ecfc(iVar6,*(undefined4 *)
                              (*(int *)(*(int *)(param_2 + 0x38) + iVar5 + 0x20) + iVar4 * 4),5);
          iVar4 = iVar4 + 1;
          iVar6 = iVar6 + 5;
          if ((int)(uint)*(ushort *)(param_1 + 100) <= iVar4) break;
        } while (iVar4 != 5);
      }
      cVar1 = *(char *)(*(int *)(param_2 + 0x38) + iVar5 + 0x24);
      *(char *)(param_1 + 0x84) = cVar1;
      if (cVar1 != '\0') {
        iVar5 = *(int *)(*(int *)(param_2 + 0x38) + iVar5 + 0x28);
        if (iVar5 == -1) {
          iVar5 = 0;
        }
        *(int *)(param_1 + 0x80) = iVar5;
      }
      iVar3 = iVar3 + 1;
    } while ((iVar3 < (int)(uint)*(ushort *)(param_2 + 0x34)) &&
            (param_1 = param_1 + 0x88, iVar3 != 5));
  }
  return;
}


