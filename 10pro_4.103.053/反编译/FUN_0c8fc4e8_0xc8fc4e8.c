// FUN_0c8fc4e8 @ 0xc8fc4e8  (thumb)

void FUN_0c8fc4e8(int *param_1,int *param_2)

{
  short sVar1;
  char cVar2;
  int iVar3;
  undefined1 auStack_274 [20];
  undefined4 uStack_260;
  undefined4 uStack_254;
  undefined1 auStack_248 [16];
  undefined4 uStack_238;
  int iStack_234;
  undefined1 uStack_228;
  int iStack_224;
  int iStack_220;
  undefined4 uStack_1f4;
  undefined1 auStack_130 [16];
  int iStack_120;
  undefined4 uStack_11c;
  undefined1 uStack_110;
  undefined4 uStack_dc;
  
  if (((((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_1[1] == 0)) ||
      ((param_2 == (int *)0x0 || (*param_2 == 0)))) || (param_2[1] == 0)) {
    FUN_0ca4ef40(3,0,0x2ccd5dc0,0x2ccd5d7c,0x2ce05084);
    return;
  }
  cVar2 = func_0x0c596100(param_2[1],0,0x27);
  func_0x0c596e18(auStack_274,0,0x2c);
  func_0x0c596e18(auStack_130,0,0x118);
  func_0x0c596e18(auStack_248,0,0x118);
  FUN_0c870834(auStack_130);
  FUN_0c870834(auStack_248);
  uStack_dc = FUN_0c870bf4();
  uStack_1f4 = FUN_0c870bf4();
  iVar3 = *param_1;
  sVar1 = *(short *)(iVar3 + 0x16);
  if (sVar1 == 0x10) {
    if (((*(char *)(iVar3 + 0x24) == '\x02') && (*(int *)(iVar3 + 0x1c) != 0x7fffffff)) &&
       (*(int *)(iVar3 + 0x20) != 0x7fffffff)) {
      FUN_0c8fbebc(*(undefined4 *)(iVar3 + 0x1c),*(undefined4 *)(iVar3 + 0x20),auStack_274,
                   auStack_130,auStack_248);
      goto LAB_0c8fc5a6;
    }
    if (*(ushort *)(iVar3 + 0x14) < 2) {
      iStack_224 = *(int *)(iVar3 + 0x1c);
      iStack_220 = *(int *)(iVar3 + 0x20);
      if ((iStack_224 == 0x7fffffff) || (iStack_220 == 0x7fffffff)) {
        iStack_224 = 0xa8;
        iStack_220 = 0xf0;
      }
      FUN_0c9042c0(10,0,auStack_274,auStack_130,auStack_248,0);
      goto LAB_0c8fc5a6;
    }
  }
  else {
    if (sVar1 == 1) {
      iStack_224 = *(int *)(iVar3 + 0x1c);
      iStack_220 = *(int *)(iVar3 + 0x20);
      FUN_0c8fbff8(auStack_130,auStack_248);
      if ((iStack_224 == 0x7fffffff) || (iStack_220 == 0x7fffffff)) {
        iStack_224 = 0xa8;
        iStack_220 = 0xf0;
      }
      FUN_0c9042c0(3,0,auStack_274,auStack_130,auStack_248,0);
      goto LAB_0c8fc5a6;
    }
    if ((*(int *)(iVar3 + 0x1c) != 0x7fffffff) && (*(int *)(iVar3 + 0x20) != 0x7fffffff)) {
      iStack_224 = *(int *)(iVar3 + 0x1c);
      iStack_220 = *(int *)(iVar3 + 0x20);
      FUN_0c9042c0(3,0,auStack_274,auStack_130,auStack_248,0);
      goto LAB_0c8fc5a6;
    }
    if (*(short *)(*param_2 + 0x16) != sVar1) {
      iStack_120 = FUN_0c8fcb48();
      if (cVar2 == '\x01') {
        uStack_11c = 0;
        uStack_238 = 0;
        uStack_110 = 3;
        uStack_260 = 0xc872145;
        iStack_234 = FUN_0c8fcb48();
        iStack_234 = -iStack_234;
      }
      else {
        uStack_11c = 0;
        uStack_238 = 0;
        uStack_110 = 3;
        uStack_260 = 0xc872145;
        iStack_120 = -iStack_120;
        iStack_234 = FUN_0c8fcb48();
      }
      uStack_254 = 0xc8721f1;
      uStack_228 = 3;
      goto LAB_0c8fc5a6;
    }
  }
  FUN_0c9042c0(1,0,auStack_274,auStack_130,auStack_248,0);
LAB_0c8fc5a6:
  FUN_0c8fbf7c(auStack_274,param_1,param_2,auStack_130,auStack_248);
  FUN_0c870c58(uStack_dc);
  FUN_0c870c58(uStack_1f4);
  return;
}


