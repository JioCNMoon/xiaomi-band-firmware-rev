// FUN_0c7298fc @ 0xc7298fc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a659a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c7298fc(int param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_18 = 0x2cdd7e98;
  FUN_0ca4ef40(6,0,0x2cc8203c,0x2cc805e4);
  func_0x0c595ea0(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x18));
  iVar2 = FUN_0c8fcb78();
  cVar1 = cRam20116d0c;
  if (iVar2 != 0) {
    FUN_0ca4ef40(4,0,0x2ccc3f0c,0x2ccc3704,_FUN_0c8a65b8,0x2cc819bc);
    return;
  }
  if (cRam20116d0c == '\0') {
    FUN_0ca4ef40(6,0,0x2ccc3f38,0x2ccc3704,_FUN_0c8a65b8,0x2cc819bc);
    uRam20116d10 = 0x2cc819bc;
    uRam20116d14 = 0x2ccc3f60;
    cRam20116d0e = cVar1;
    FUN_0c8a5820(1);
    uStack_1c = 2;
    uVar3 = FUN_0ca4fa14(0);
    FUN_0c8fa7bc(0xf,&uStack_1c,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,&uStack_1c,1);
    return;
  }
  return;
}


