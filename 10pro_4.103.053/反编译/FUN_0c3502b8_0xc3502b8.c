// FUN_0c3502b8 @ 0xc3502b8  (thumb)

int FUN_0c3502b8(int param_1,undefined4 *param_2,undefined4 param_3,uint param_4,undefined4 param_5,
                ushort param_6,undefined4 param_7)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_2fc [12];
  int iStack_2f0;
  int iStack_2ec;
  int iStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined2 uStack_29c;
  ushort uStack_29a;
  undefined1 auStack_298 [256];
  undefined1 auStack_198 [376];
  
  if ((param_1 != 0) && (iVar2 = FUN_0ca57fd4(0x10), iVar2 != 0)) {
    uStack_2b4 = param_2[1];
    uStack_2b0 = param_2[2];
    *(undefined4 *)(iVar2 + 4) = param_7;
    uStack_2b8 = *param_2;
    uStack_2ac = param_2[3];
    uStack_2bc = 0;
    uStack_2a8 = param_2[4];
    uStack_2a4 = param_2[5];
    uStack_2a0 = param_2[6];
    iStack_2c0 = iVar2;
    if ((param_4 < 0x101) && (param_6 < 0x101)) {
      if (param_4 != 0) {
        func_0x0c595e30(auStack_298,param_3,param_4);
      }
      uStack_29c = (undefined2)param_4;
      if (param_6 != 0) {
        func_0x0c595e30(auStack_198,param_5,param_6);
      }
      uStack_29a = param_6;
      cVar1 = FUN_0c34ba98(param_1,auStack_2fc,0x44);
      if (cVar1 == '\0') {
        if (iStack_2f0 != 0 || iStack_2ec != 0) {
          *(int *)(iVar2 + 8) = iStack_2f0;
          *(int *)(iVar2 + 0xc) = iStack_2ec;
          return iVar2;
        }
      }
    }
    FUN_0ca57f88(iVar2);
  }
  return 0;
}


