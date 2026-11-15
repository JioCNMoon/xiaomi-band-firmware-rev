//  @ 0xc1d97ec  (thumb)

void FUN_0c1d97ec(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_328 [256];
  undefined1 auStack_228 [516];
  
  iVar1 = func_0x0c434888(param_2);
  do {
    if (iVar1 == 0) {
LAB_0c1d981e:
      uVar2 = func_0x0c0e10b8();
      if (pcRam200bfbe0 != (code *)0x0) {
        func_0x0c06860c(auStack_328,0x100,param_5,&stack0x00000004);
        func_0x0c068350(auStack_228,0x200,0x2c683899,*(undefined4 *)(param_1 * 4 + 0x2c683f98),
                        uVar2 / 1000,uVar2 % 1000,uVar2 - uRam200bfc04,param_4,auStack_328,
                        param_2 + iVar1,param_3);
        (*pcRam200bfbe0)(auStack_228);
      }
      uRam200bfc04 = uVar2;
      return;
    }
    if ((*(char *)(param_2 + iVar1) == '/') || (*(char *)(param_2 + iVar1) == '\\')) {
      iVar1 = iVar1 + 1;
      goto LAB_0c1d981e;
    }
    iVar1 = iVar1 + -1;
  } while( true );
}


