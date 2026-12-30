// FUN_0c32f480 @ 0xc32f480  (thumb)

void FUN_0c32f480(ushort *param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  bool bVar5;
  longlong lVar6;
  undefined4 uStack_18;
  ushort uStack_14;
  undefined2 uStack_12;
  
  if (*(char *)((int)param_1 + 9) != '\x01') {
    return;
  }
  *(undefined1 *)((int)param_1 + 9) = 3;
  iVar1 = FUN_0c3272b0(*param_1);
  iVar4 = (int)(char)param_1[5];
  if (iVar4 < 0) {
    *(byte *)(param_1 + 4) = (byte)param_1[4] | 8;
  }
  else {
    iVar2 = FUN_0c335350(iVar1 + 0x20,2,0);
    bVar3 = (byte)iVar4;
    bVar5 = -1 < iVar2 << 0x1e;
    if (bVar5) {
      bVar3 = (byte)param_1[4];
    }
    if (bVar5) {
      bVar3 = bVar3 | 8;
    }
    if (bVar5) {
      *(byte *)(param_1 + 4) = bVar3;
    }
    if ((char)param_1[5] == '\x01') {
      if ((int)((uint)(byte)param_1[4] << 0x1d) < 0) {
        uStack_18 = 0;
        uStack_12 = 0x101;
        uStack_14 = *param_1;
        FUN_0c4266a0(&uStack_18,0x1f2);
      }
      goto LAB_0c32f4f0;
    }
  }
  *(byte *)(param_1 + 4) = (byte)param_1[4] | 1;
LAB_0c32f4f0:
  do {
    lVar6 = (ulonglong)*param_1 << 0x20;
    do {
      lVar6 = FUN_0c3271c0((int)lVar6,(int)((ulonglong)lVar6 >> 0x20));
      iVar4 = (int)lVar6;
      if (iVar4 == 0) {
        FUN_0c32a884(iVar1,param_1,200,0,0);
        FUN_0c32f43a(param_1);
        return;
      }
    } while (*(char *)(iVar4 + 9) != '\x11');
    FUN_0c32934c(iVar4,param_1,0);
  } while( true );
}


