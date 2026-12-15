// FUN_0cb9125c @ 0xcb9125c  (thumb)

undefined4 FUN_0cb9125c(undefined4 *param_1,int param_2)

{
  ushort uVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if (param_1 == (undefined4 *)0x0) {
    return 2;
  }
  FUN_0cb5f1e4(0x2cd74668,param_1,*param_1,*(undefined1 *)(param_1 + 1));
  if (param_1[3] == 0) {
    *(char *)(param_1 + 1) = (char)*(undefined2 *)(param_2 + 8);
    if (*(ushort *)(param_2 + 8) < 3) {
      uVar4 = FUN_0cb8add0(param_2,0,0);
      param_1[3] = uVar4;
    }
    else {
      uVar4 = FUN_0cb89360(param_2);
      param_1[3] = uVar4;
    }
    FUN_0cb5f1e4(0x2cd746a8,uVar4,*param_1,*(undefined1 *)(param_1 + 1));
    if (param_1[3] == 0) goto LAB_0cb91340;
    FUN_0cb5fc38(0x2014f99c,param_1);
    uVar1 = *(ushort *)(param_2 + 8);
  }
  else {
    uVar1 = *(ushort *)(param_2 + 8);
  }
  uVar5 = (uint)uVar1;
  if ((-1 < (int)(uVar5 << 0x1f)) && (puRam2014f9a4 != param_1)) {
    if ((puRam2014f9a4 == (undefined4 *)0x0) || (-1 < (int)(puRam2014f9a4[2] << 0x1f))) {
      FUN_0cb5f1e4(0x2cd746e8,param_1,*param_1);
      uVar5 = (uint)*(ushort *)(param_2 + 8);
      puRam2014f9a4 = param_1;
    }
    else {
      FUN_0cb5f1e4(0x2cd7472c,param_1,*param_1);
      uVar5 = (uint)*(ushort *)(param_2 + 8);
    }
  }
  if (uVar5 < 3) {
    iVar3 = FUN_0cb8b3c0(param_2,0x1124,5,*(undefined1 *)(param_2 + 10),0);
    if (iVar3 == 0) {
LAB_0cb91340:
      FUN_0cbb19c0(*param_1);
      if ((param_1[2] & 3) == 0) {
        iVar3 = FUN_0cb5fbc8(0x2014f99c,param_1);
        if (iVar3 != 0) {
          FUN_0cb5fd00(0x2014f99c,param_1);
        }
        if (param_1[3] != 0) {
          if (*(byte *)(param_1 + 1) < 3) {
            FUN_0cb881ac();
          }
          else {
            FUN_0cb88b10(param_1[3],0);
          }
        }
        FUN_0cb5f1e4(0x2cd7450c,param_1,*param_1);
        if (param_1 == puRam2014f9a4) {
          puRam2014f9a4 = (undefined4 *)0x0;
        }
        FUN_0cbb5f4c(param_1 + -2);
      }
      return 2;
    }
    *(undefined4 **)(iVar3 + 0xc) = param_1;
  }
  param_1[2] = param_1[2] | 1;
  if (param_1[3] != 0) {
    pcVar2 = pcRam2014f910;
    if (-1 < (int)((uint)*(byte *)(param_1 + 1) << 0x1f)) {
      pcVar2 = pcRam2014f938;
    }
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(param_1[3],2 < *(byte *)(param_1 + 1),1);
    }
  }
  return 1;
}


