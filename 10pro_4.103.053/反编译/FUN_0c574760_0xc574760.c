// FUN_0c574760 @ 0xc574760  (thumb)

int FUN_0c574760(int param_1,undefined4 param_2,int param_3,int param_4,char param_5,char param_6)

{
  short sVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puStack_24;
  undefined4 uStack_4;
  
  iVar4 = param_1;
  if (param_3 != 0) {
    iVar4 = FUN_0c570828(param_1,param_2,param_2,0);
    if (iVar4 == 0) {
      uStack_4 = 0x2cc32858;
      iVar4 = FUN_0ca4efc4();
      if (iVar4 != 0) {
        puStack_24 = &uStack_4;
        iVar4 = FUN_0c9fbb04(4,0,0x2cc32ae8,&puStack_24);
      }
      return iVar4;
    }
    FUN_0c5746a0(param_1,param_2,param_3,param_5);
    if (param_4 == 0) {
      uVar5 = *(undefined4 *)(param_1 + 0x68);
      *(ushort *)(param_1 + 0xcec) =
           (ushort)((*(ushort *)(param_1 + 0x66) & 0xff) << 8) | *(ushort *)(param_1 + 0x66) >> 8;
      sVar1 = sRam201041ae;
      *(undefined4 *)(param_1 + 0xce0) = uVar5;
      *(undefined1 *)(param_1 + 0xcee) = *(undefined1 *)(param_1 + 0x65);
      *(undefined4 *)(param_1 + 0xce4) = uVar5;
      *(undefined4 *)(param_1 + 0xce8) = uVar5;
      if (sVar1 == 0) {
        uVar2 = FUN_0c917d8c(*(undefined1 *)(param_1 + 0x67),0xb4);
        *(undefined1 *)(param_1 + 0xcef) = uVar2;
      }
      else {
        uVar2 = FUN_0c917d8c(*(undefined1 *)(param_1 + 0x67),(char)sVar1);
        *(undefined1 *)(param_1 + 0xcef) = uVar2;
      }
    }
    else {
      FUN_0c574630(param_1,param_3);
      if (param_5 == '\0') {
        *(undefined1 *)(param_1 + 0xf) = 1;
      }
      else {
        FUN_0c5737dc(param_1,2,1);
      }
      uVar5 = *(undefined4 *)(param_1 + 0x68);
      *(ushort *)(param_1 + 0xcec) =
           (ushort)((*(ushort *)(param_1 + 0x66) & 0xff) << 8) | *(ushort *)(param_1 + 0x66) >> 8;
      sVar1 = sRam201041ae;
      *(undefined4 *)(param_1 + 0xce0) = uVar5;
      *(undefined1 *)(param_1 + 0xcee) = *(undefined1 *)(param_1 + 0x65);
      *(undefined4 *)(param_1 + 0xce4) = uVar5;
      *(undefined4 *)(param_1 + 0xce8) = uVar5;
      if (sVar1 == 0) {
        uVar2 = FUN_0c917d8c(*(undefined1 *)(param_1 + 0x67),0xb4);
      }
      else {
        uVar2 = FUN_0c917d8c(*(undefined1 *)(param_1 + 0x67),(char)sVar1);
      }
      *(undefined1 *)(param_1 + 0xcef) = uVar2;
      if (*(char *)(param_1 + 0x3d) != '\0') {
        if (*(int *)(param_1 + 0xce0) == 0) {
          *(undefined4 *)(param_1 + 0xce0) = *(undefined4 *)(param_1 + 0x38);
        }
        *(undefined4 *)(param_1 + 0xcf0) = *(undefined4 *)(param_1 + 0x3e);
        *(undefined4 *)(param_1 + 0xcf4) = *(undefined4 *)(param_1 + 0x42);
        *(undefined2 *)(param_1 + 0xcf8) = *(undefined2 *)(param_1 + 0x46);
      }
    }
    iVar4 = *(int *)(param_1 + 0x10);
    if ((-1 < iVar4) &&
       ((param_5 != '\0' || ((param_6 != '\0' && (*(char *)(param_1 + 0xe) != '\0')))))) {
      iVar4 = FUN_0ca2a76c(iVar4,param_1 + 0xce0,uRam2ce06860);
      if (-1 < iVar4) {
        return iVar4;
      }
      piVar3 = (int *)FUN_0ca40254();
      return -*piVar3;
    }
  }
  return iVar4;
}


