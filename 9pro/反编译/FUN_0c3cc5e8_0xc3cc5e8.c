// FUN_0c3cc5e8 @ 0xc3cc5e8  (thumb)

void FUN_0c3cc5e8(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_0c3c8910(param_1,param_1);
  iRam200b5d8c = iRam200b5d8c + -1;
  FUN_0c06b0e8(6,0x2c74f3fb,0x2c6eee02,0x2c7510a5,(int)((ulonglong)uVar8 >> 0x20),iRam200b5d8c);
  if (iRam200b5d8c == 0) {
    cVar5 = '\0';
    piVar2 = (int *)piRam200b5cb4[1];
    piVar7 = piRam200b5cb4;
    while (piVar4 = piVar2, piVar7 != (int *)0x200b5cb0) {
      iVar1 = piVar7[7];
      if ((char)iVar1 != '\0') {
        iVar6 = *piVar7;
        *(int *)piVar7[1] = iVar6;
        *(int *)(iVar6 + 4) = piVar7[1];
        *piVar7 = 0;
        piVar7[1] = 0;
        *(undefined1 *)((int)piVar7 + 0x1d) = 0;
        *piVar7 = (int)piRam200b5ca8;
        piVar7[1] = 0x200b5ca8;
        piRam200b5ca8[1] = (int)piVar7;
        piRam200b5ca8 = piVar7;
        cVar5 = (char)iVar1;
      }
      piVar2 = (int *)piVar4[1];
      piVar7 = piVar4;
    }
    if (cVar5 != '\0') {
      FUN_0c3cc5c8();
    }
    uVar3 = FUN_0c3c8910();
    FUN_0c3cb174((int)uVar8,uVar3,uRam200b5e39);
  }
  return;
}


