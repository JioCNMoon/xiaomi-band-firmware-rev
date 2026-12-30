// FUN_0c75e4c8 @ 0xc75e4c8  (thumb)

void FUN_0c75e4c8(short *param_1)

{
  short sVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  undefined4 uStack_20;
  short sStack_1c;
  undefined2 uStack_1a;
  
  *(undefined1 *)((int)param_1 + 9) = 3;
  sVar1 = *param_1;
  for (iVar5 = *(int *)*puRam2013c3bc; (iVar5 != 0 && (*(short *)(iVar5 + 0x28) != sVar1));
      iVar5 = *(int *)(iVar5 + -4)) {
  }
  if ((char)param_1[5] < '\0') {
    bVar2 = *(byte *)(param_1 + 4) | 8;
  }
  else {
    iVar3 = FUN_0c779b4c(iVar5 + 0x20,2,0);
    uVar4 = (uint)*(byte *)(param_1 + 4);
    bVar6 = -1 < iVar3 << 0x1e;
    if (bVar6) {
      uVar4 = uVar4 | 8;
    }
    bVar2 = (byte)uVar4;
    if (bVar6) {
      *(byte *)(param_1 + 4) = bVar2;
    }
    sVar1 = *param_1;
    if ((char)param_1[5] == '\x01') {
      if ((int)(uVar4 << 0x1d) < 0) {
        uStack_20 = 0;
        uStack_1a = 0x101;
        sStack_1c = sVar1;
        FUN_0c763c88(&uStack_20,0x205);
        sVar1 = *param_1;
      }
      goto LAB_0c75e502;
    }
  }
  *(byte *)(param_1 + 4) = bVar2 | 1;
LAB_0c75e502:
  do {
    iVar3 = 0;
    while( true ) {
      iVar3 = FUN_0c7600c8(iVar3,sVar1);
      if (iVar3 == 0) {
        FUN_0c75fb0c(iVar5,param_1,200,0,0);
        FUN_0c76146c(param_1);
        return;
      }
      if (*(char *)(iVar3 + 9) == '\x11') break;
      sVar1 = *param_1;
    }
    FUN_0c7601c8(iVar3,param_1,0);
    sVar1 = *param_1;
  } while( true );
}


